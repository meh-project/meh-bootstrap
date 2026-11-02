std::string SemanticAnalyzer::capabilityValueType(const std::string &name, const std::vector<std::string> &parameters) const {
	std::size_t start = 0;
	for (std::size_t i = 0; i <= name.size(); ++i) {
		const auto c = i < name.size() ? name[i] : '\0';
		if (c == '(') {
			while (i < name.size() && name[i] != ')') ++i;
			start = i + 1;
			continue;
		}
		if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') || c == '_' || c == '.') continue;
		if (i > start) {
			const auto component = name.substr(start, i - start);
			const bool prefix = c == ':' && (component == "list" || component == "map" || component == "set" || component == "chan" || component == "fn" || component == "tuple" || component == "weak" || component == "optional" || component == "take" || component == "borrow" || component == "shared" || component == "sync");
			if (!prefix && std::find(parameters.begin(), parameters.end(), component) == parameters.end() && capabilityNamed(component)) return component;
		}
		start = i + 1;
	}
	return {};
}

const InterfaceDecl *SemanticAnalyzer::capabilityNamed(const std::string &name) const {
	const auto dot = name.find('.');
	if (dot == std::string::npos) {
		const auto found = capabilities_.find(name);
		return found == capabilities_.end() ? nullptr : found->second;
	}
	const auto module = name.substr(0, dot);
	const auto found = capabilities_.find(name.substr(dot + 1));
	if (found == capabilities_.end() || found->second->module != module ||
		(module != currentModule_ && !isImportedModule(module))) return nullptr;
	return found->second;
}

void SemanticAnalyzer::checkCapabilityVisibility(const std::string &name, const InterfaceDecl &capability, const SourceLocation &location) {
	if (name.find('.') == std::string::npos && !moduleExportsFlat(capability.module)) {
		errorAt(location, "capability '" + name + "' requires qualification; use '" + capability.module + "." + name + "'");
	}
}

void SemanticAnalyzer::resolveCapabilities(Program &program) {
	const auto savedModule = currentModule_;
	for (auto &capability : program.interfaces) {
		if (!capability.isCapability) continue;
		currentModule_ = capability.module;
		if (isRuntimeIntrinsicTypeName(capability.name) || interfaceNamed(capability.name) || structNamed(capability.name) || enumTypes_.count(capability.name)) {
			errorAt(capability.location, "capability name '" + capability.name + "' conflicts with a type");
		}
		if (capability.members.empty()) errorAt(capability.location, "capability '" + capability.name + "' must contain at least one interface");
		std::unordered_set<std::string> seen;
		capability.requirements.clear();
		for (const auto &member : capability.members) {
			checkBareTypeRefs(member, capability.location);
			const auto type = typeFromName(member);
			if (type.kind != ValueType::Interface || !interfaceNamed(type.name)) {
				errorAt(capability.location, "capability member '" + member + "' must name an interface; capability composition is not supported");
				continue;
			}
			if (!seen.insert(type.name).second) errorAt(capability.location, "duplicate interface '" + member + "' in capability '" + capability.name + "'");
			capability.requirements.push_back(type.name);
		}
	}
	for (const auto &function : program.functions) {
		currentModule_ = function.module;
		const auto checkValueType = [&](const std::string &name) {
			const auto capability = capabilityValueType(name, function.typeParams);
			if (!capability.empty()) errorAt(function.location, "capability '" + capability + "' cannot be used as a value type");
		};
		for (const auto &parameter : function.parameters) checkValueType(parameter.type);
		for (const auto &result : function.returnTypes) checkValueType(result);
		for (const auto &constraint : function.typeConstraints) {
			if (constraint.empty() || constraint == "numeric" || constraint == "integer" || constraint == "signed" || constraint == "unsigned") continue;
			const auto *capability = capabilityNamed(constraint);
			if (!capability) errorAt(function.location, "unknown generic constraint '" + constraint + "'");
			else checkCapabilityVisibility(constraint, *capability, function.location);
		}
	}
	currentModule_ = savedModule;
}

bool SemanticAnalyzer::typeGuaranteesInterface(const Type &type, const std::string &interfaceName) const {
	if (type.kind != ValueType::Interface) return typeSatisfiesInterface(type, interfaceName);
	const auto *available = interfaceNamed(type.name);
	const auto *required = interfaceNamed(interfaceName);
	return available && required && interfaceMethodsConform(available->methods, *required,
		[this](const std::string &name) { return typeFromName(name); });
}

bool SemanticAnalyzer::validateCapabilityArguments(const Function &function, const std::vector<std::string> &arguments, const SourceLocation &location) {
	for (std::size_t i = 0; i < function.typeConstraints.size(); ++i) {
		const auto savedModule = currentModule_;
		currentModule_ = function.module;
		const auto *capability = capabilityNamed(function.typeConstraints[i]);
		currentModule_ = savedModule;
		if (!capability) continue; // Numeric constraints retain bootstrap semantics.
		const auto type = typeFromName(arguments[i]);
		for (const auto &required : capability->requirements) {
			if (!typeGuaranteesInterface(type, required)) {
				errorAt(location, "type argument '" + typeName(type) + "' does not satisfy capability '" + function.typeConstraints[i] + "': missing or incompatible required interface '" + required + "'");
				return false;
			}
		}
	}
	return true;
}

Type SemanticAnalyzer::analyseHas(const BinaryExpr &expression) {
	const auto left = analyseExpression(*expression.left);
	const auto *concrete = left.kind == ValueType::Struct ? structNamed(left.name) : nullptr;
	if (left.kind != ValueType::Nil && left.kind != ValueType::Interface && (!concrete || !concrete->isClass)) {
		errorAt(expression.location, "left side of 'has' must be a class reference, interface value or literal nil");
	}
	std::string name;
	if (const auto *bare = dynamic_cast<const NameExpr *>(expression.right.get())) name = bare->name;
	if (const auto *member = dynamic_cast<const MemberExpr *>(expression.right.get())) {
		if (const auto *module = dynamic_cast<const NameExpr *>(member->object.get())) name = module->name + "." + member->name;
	}
	expression.requirements.clear();
	if (const auto *capability = capabilityNamed(name)) {
		checkCapabilityVisibility(name, *capability, expression.location);
		expression.requirements = capability->requirements;
	} else {
		checkBareTypeRefs(name, expression.location);
		const auto right = typeFromName(name);
		if (name.empty() || right.kind != ValueType::Interface || !interfaceNamed(right.name)) {
			errorAt(expression.location, "right side of 'has' must name an interface or capability");
		} else expression.requirements.push_back(right.name);
	}
	return makeType(ValueType::Bool);
}
