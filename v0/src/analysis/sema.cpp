#include <cstring>

namespace {
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp001[] = "rawAlloc";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp002[] = "rawFree";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp003[] = "rawAddr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp004[] = "rawWrap";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp005[] = "rawCtz64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp006[] = "rawLoad8";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp007[] = "rawLoad32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp008[] = "rawLoad64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp009[] = "rawLoadU64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp010[] = "rawLoadPtr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp011[] = "rawStore8";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp012[] = "rawStore32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp013[] = "rawStore64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp014[] = "rawStorePtr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp015[] = "rawAtomicAdd32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp016[] = "rawAtomicAdd64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp017[] = "rawAtomicCAS32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp018[] = "rawCallFn";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp019[] = "<";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp020[] = "<=";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp021[] = ">";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp022[] = ">=";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp023[] = "==";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp024[] = "!=";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp025[] = "+";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp026[] = "-";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp027[] = "*";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp028[] = "/";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp029[] = "%";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp030[] = "&";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp031[] = "|";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp032[] = "^";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp033[] = "<<";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp034[] = ">>";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp035[] = "?";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp036[] = "...";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp037[] = "black";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp038[] = "red";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp039[] = "green";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp040[] = "yellow";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp041[] = "blue";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp042[] = "magenta";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp043[] = "cyan";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp044[] = "white";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp045[] = "grey";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp046[] = "gray";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp047[] = "brightblack";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp048[] = "brightred";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp049[] = "brightgreen";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp050[] = "brightyellow";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp051[] = "brightblue";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp052[] = "brightmagenta";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp053[] = "brightcyan";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp054[] = "brightwhite";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp055[] = "bgblack";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp056[] = "bgred";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp057[] = "bggreen";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp058[] = "bgyellow";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp059[] = "bgblue";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp060[] = "bgmagenta";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp061[] = "bgcyan";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp062[] = "bgwhite";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp063[] = "bgbrightblack";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp064[] = "bgbrightred";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp065[] = "bgbrightgreen";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp066[] = "bgbrightyellow";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp067[] = "bgbrightblue";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp068[] = "bgbrightmagenta";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp069[] = "bgbrightcyan";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp070[] = "bgbrightwhite";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp071[] = "bggrey";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp072[] = "bggray";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp073[] = "bold";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp074[] = "dim";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp075[] = "italic";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp076[] = "underline";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp077[] = "under";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp078[] = "blink";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp079[] = "fast";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp080[] = "inverse";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp081[] = "invert";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp082[] = "hidden";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp083[] = "conceal";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp084[] = "concealed";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp085[] = "strike";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp086[] = "strikethrough";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp087[] = "danger";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp088[] = "warning";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp089[] = "info";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp090[] = "success";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp091[] = "muted";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp092[] = "date";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp093[] = "tzdate";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp094[] = "time";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp095[] = "stamp";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp096[] = "year";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp097[] = "day";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp098[] = "month";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp099[] = "monthnum";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp100[] = "dow";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp101[] = "dayofweek";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp102[] = "hour";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp103[] = "min";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp104[] = "sec";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp105[] = "tzoffset";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp106[] = "tzsecs";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp107[] = "tzname";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp108[] = "logstamp";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp109[] = "unterminated '{' in format string";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp110[] = "unknown format verb '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp111[] = "' in '{:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp112[] = "}'";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp113[] = "@";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp114[] = "reset";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp115[] = "unknown format token '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp116[] = "'";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp117[] = "invalid type";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp118[] = "void";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp119[] = "bool";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp120[] = "int";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp121[] = "uint";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp122[] = "float";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp123[] = "string";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp124[] = "error";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp125[] = "struct";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp126[] = "interface";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp127[] = "nil";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp128[] = "list";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp129[] = "chan";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp130[] = "map";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp131[] = "set";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp132[] = "mutex";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp133[] = "waitgroup";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp134[] = "buffer";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp135[] = "struct ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp136[] = "fn:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp137[] = "fn (";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp138[] = ", ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp139[] = ")";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp140[] = " ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp141[] = "interface ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp142[] = "iface:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp143[] = "list:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp144[] = "set:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp145[] = "cannot extend unknown type '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp146[] = "structs are pure data containers and cannot be extended; only classes can be extended";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp147[] = "init";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp148[] = "deinit";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp149[] = "extend cannot add '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp150[] = "'; it belongs to the class body";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp151[] = "duplicate method '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp152[] = "' on class ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp154[] = "weak:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp155[] = "int8";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp156[] = "int16";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp157[] = "int32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp158[] = "rune";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp159[] = "int64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp160[] = "uint8";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp161[] = "byte";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp162[] = "uint16";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp163[] = "uint32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp164[] = "uint64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp165[] = "uintptr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp166[] = "float32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp167[] = "float64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp168[] = "chan:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp169[] = "map:";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp170[] = "runtime";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp171[] = "";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp172[] = "type '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp173[] = "' requires qualification: module '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp174[] = "' was imported with @inc; use '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp175[] = ".";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp176[] = ";";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp177[] = "list[";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp178[] = "]";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp179[] = "chan[";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp180[] = "map[";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp181[] = "set[";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp182[] = "<semantic>";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp183[] = "self";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp184[] = "unused variable '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp185[] = "main";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp186[] = "unused function '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp187[] = "imported module '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp188[] = "' is never used";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp189[] = "cannot infer a list element type from an empty literal; declare the type (e.g. list[int])";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp190[] = "list literal element ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp191[] = " is ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp192[] = ", expected ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp193[] = "cannot reference '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp194[] = "' unqualified: module '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp195[] = "__fnref_";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp196[] = "invoke";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp197[] = "__p";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp198[] = "__r";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp199[] = "cannot take a reference to the generic function '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp200[] = "'; wrap it in an anonymous function";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp201[] = "argv";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp202[] = "list:string";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp203[] = "unknown variable '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp204[] = "cannot call a value of type ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp205[] = "; a function value is required";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp206[] = "function value returns ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp207[] = " values; assign them together";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp208[] = "new(chan T, N) accepts at most a buffer capacity";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp209[] = "channel capacity must be an int, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp210[] = "new(list T) accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp211[] = "new(set T) accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp212[] = "set needs an element type, e.g. new(set int64)";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp213[] = "set element type ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp214[] = " is not hashable";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp215[] = "new(map K, V) accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp216[] = "map needs a key and value type, e.g. new(map string, int64)";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp217[] = "map key type ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp218[] = "map key must be ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp219[] = ", got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp220[] = "map value must be ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp221[] = "new(mutex) accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp222[] = "new(waitgroup) accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp223[] = "new(buffer) accepts at most a capacity";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp224[] = "new(buffer) capacity must be an int";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp225[] = "field literals are only valid on structs; '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp226[] = "' is not a struct";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp227[] = "field literals are not supported on class ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp228[] = "; create it with new ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp229[] = " and assign its fields";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp230[] = "struct literal requires field: value pairs";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp231[] = "duplicate field '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp232[] = "' in ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp233[] = " literal";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp234[] = " has no field '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp235[] = "field '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp236[] = "' requires ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp237[] = "new with a fallible init returns both the object and an error; assign them together";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp238[] = "enum ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp239[] = " has no entry '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp240[] = "module '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp241[] = "' has no constant '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp242[] = "cannot access member of non-struct type ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp243[] = "cannot access member of unknown type '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp244[] = " has no member '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp245[] = "list index must be numeric, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp246[] = "string index must be numeric, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp247[] = "cannot index ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp248[] = "slice bound must be numeric, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp249[] = "cannot slice ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp250[] = "os";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp251[] = "Progname";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp252[] = "os.Progname() accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp253[] = "' has no function '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp254[] = "cannot call '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp255[] = "' from module '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp256[] = "': lowercase functions are private to their module";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp257[] = "function '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp258[] = "' is not variadic; cannot spread its last argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp259[] = "' expects ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp260[] = " arguments with a spread, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp261[] = "' expects at least ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp262[] = " arguments, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp263[] = "wrong number of arguments to '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp264[] = "argument ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp265[] = " to '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp266[] = "build";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp267[] = "Time";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp268[] = "Version";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp269[] = "build.";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp270[] = "() accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp271[] = "str";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp272[] = "str() accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp273[] = "cannot call str() on ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp274[] = "append";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp275[] = "len";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp276[] = "cap";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp277[] = "append() accepts one value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp278[] = "cannot append ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp279[] = " to a list of ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp280[] = "delete";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp281[] = "delete() accepts one key";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp282[] = "cannot delete with ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp283[] = ", map keys are ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp284[] = "len() accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp285[] = "add";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp286[] = "contains";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp287[] = "contains() accepts one value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp288[] = "cannot test ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp289[] = " against a set of ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp290[] = "() accepts one value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp291[] = "cannot ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp292[] = " to a set of ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp293[] = "lock";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp294[] = "unlock";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp295[] = "trylock";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp296[] = "count";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp297[] = "count() accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp298[] = "join";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp299[] = "done";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp300[] = "add() accepts one argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp301[] = "append() accepts one byte list";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp302[] = "buffer.append() requires a []byte argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp303[] = "appendByte";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp304[] = "appendByte() accepts one value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp305[] = "buffer.appendByte() requires a numeric argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp306[] = "reset() accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp307[] = "freeze";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp308[] = "freeze() accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp309[] = "list:uint8";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp310[] = " has no method '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp311[] = "method '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp312[] = "wrong number of arguments to method '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp313[] = " to method '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp314[] = "' returns ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp315[] = "cannot call method on non-struct type ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp316[] = "operator ! requires bool, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp317[] = "operator ~ requires an integer operand, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp318[] = "unary minus requires a numeric operand, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp319[] = "operator ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp320[] = "and";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp321[] = "or";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp322[] = " requires bool operands, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp323[] = "bitwise operators require integer operands, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp324[] = " and ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp325[] = "modulo requires integer operands";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp326[] = "cannot mix signed and unsigned operands in '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp327[] = "cannot concatenate error values; use str() first";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp328[] = "cannot compare ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp329[] = "ordered comparisons require numeric operands";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp330[] = "arithmetic operators require numeric operands";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp331[] = "co requires a function call";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp332[] = "channel receive requires a channel, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp333[] = "untyped channels are not supported; declare the element type";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp334[] = "match expression requires at least one case";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp335[] = "type patterns require an interface subject, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp336[] = "type ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp337[] = " does not satisfy interface ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp338[] = "type pattern matches cannot mix value cases";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp339[] = "match case results must all be ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp340[] = "match case value ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp341[] = " cannot be compared with subject of type ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp342[] = "function value '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp343[] = "error() accepts one string argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp344[] = "error() requires a string argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp345[] = "print";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp346[] = "println";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp347[] = "eprint";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp348[] = "eprintln";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp349[] = "format";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp350[] = " requires a format string argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp351[] = "format() requires a string format";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp352[] = " with a non-string value accepts exactly one argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp353[] = " cannot format ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp354[] = " format has ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp355[] = " placeholders but ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp356[] = " values";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp357[] = "() accepts one argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp358[] = "() requires a string or number, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp359[] = "str() accepts a byte list or a byte list, start and count";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp360[] = "str() requires a list:uint8, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp361[] = "str() start must be numeric";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp362[] = "str() count must be numeric";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp363[] = "free";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp364[] = "free() accepts one struct, channel or map argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp365[] = "cannot free a weak reference";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp366[] = "free() requires a struct, channel, map, set, mutex, waitgroup or buffer argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp367[] = "cannot free a struct value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp600[] = "move() accepts one variable argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp601[] = "use of moved value '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp602[] = "share() requires a managed reference";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp368[] = "close";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp369[] = "close() accepts one channel argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp370[] = "close() requires a channel argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp371[] = "delete() accepts a map or set and a key";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp372[] = "delete() requires a map or set, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp373[] = "key must be ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp374[] = "exit";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp375[] = "exit() accepts one numeric code";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp376[] = "exit() requires a numeric code";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp377[] = "type";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp378[] = "type() accepts one argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp379[] = "append() accepts a list and a value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp380[] = "append() requires a list, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp381[] = "len() accepts one collection or string";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp382[] = "len() requires a list, map, set or string, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp383[] = "cap() accepts one list";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp384[] = "cap() requires a list, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp385[] = "unsupported expression";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp386[] = "rawAlloc() accepts a size argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp387[] = "rawAlloc() requires a numeric size";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp388[] = "rawFree() accepts one address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp389[] = "rawFree() requires a uint64 address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp390[] = "rawAddr() accepts one value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp391[] = "rawAddr() requires a pointer-like value, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp392[] = "rawWrap() accepts one address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp393[] = "rawWrap() must appear where its result type is known (a return value or a typed assignment)";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp394[] = "rawCtz64() accepts one value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp395[] = "rawCtz64() requires a numeric value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp396[] = "() accepts an address and an offset";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp397[] = "() requires a uint64 address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp398[] = "() requires a numeric offset";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp399[] = "() accepts an address, an offset and a value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp400[] = "() requires a numeric value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp401[] = "rawAtomicAdd32() accepts an address and a delta";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp402[] = "rawAtomicAdd32() requires a uint64 address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp403[] = "rawAtomicAdd32() requires a numeric delta";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp404[] = "rawAtomicAdd64() accepts an address and a delta";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp405[] = "rawAtomicAdd64() requires a uint64 address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp406[] = "rawAtomicAdd64() requires a numeric delta";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp407[] = "rawAtomicCAS32() accepts an address, an expected value and a replacement value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp408[] = "rawAtomicCAS32() requires a uint64 address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp409[] = "rawAtomicCAS32() requires numeric expected and replacement values";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp410[] = "rawCallFn() accepts a function address and an argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp411[] = "rawCallFn() requires a uint64 function address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp412[] = "rawCallFn() requires a uint64 argument address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp603[] = "rawAtomicLoad32() accepts one address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp604[] = "rawAtomicLoad32() requires a uint64 address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp605[] = "rawAtomicLoad32";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp606[] = "rawCpuRelax";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp607[] = "rawCpuRelax() accepts no arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp608[] = "rawAtomicLoad64() accepts one address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp609[] = "rawAtomicLoad64() requires a uint64 address";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp610[] = "rawAtomicLoad64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp620[] = "rawCRC32Byte";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp621[] = "rawCRC32Word";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp622[] = "() accepts a CRC, a value and a polynomial";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp623[] = "() requires numeric CRC, value and polynomial arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp611[] = "deinit";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp612[] = "deinit methods are called by the runtime and cannot be invoked directly";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp413[] = "bytes";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp414[] = "strbytes";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp415[] = "leakRegister";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp416[] = "leakUnregister";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp417[] = "strBounds";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp418[] = "backtrace";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp419[] = "abort";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp420[] = "rawStderr";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp421[] = "components";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp422[] = "list:int64";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp423[] = "minute";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp424[] = "weekday";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp425[] = "yearday";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp426[] = "inf";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp427[] = "nan";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp428[] = "SetLen";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp430[] = "Run";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp431[] = "RunMeasured";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp432[] = "Match";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp433[] = "strings";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp434[] = "Find";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp435[] = "FindAll";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp436[] = "RegexReplace";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp700[] = "regex";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp701[] = "FindIndex";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp702[] = "FindAllIndex";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp703[] = "FindSubmatch";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp704[] = "FindAllSubmatch";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp705[] = "FindSubmatchIndex";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp706[] = "FindAllSubmatchIndex";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp437[] = "unknown function '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp438[] = ":";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp439[] = "wrong number of type arguments to '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp440[] = "'; expected ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp441[] = "unknown type argument '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp442[] = "' to '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp443[] = "cannot infer the type parameter for argument ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp444[] = " of '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp445[] = "cannot infer type parameter '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp446[] = "' of '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp447[] = "'; use an explicit type argument";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp448[] = "$";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp449[] = "generic function '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp450[] = "' instantiates too deeply";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp451[] = "unknown type '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp452[] = "new ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp453[] = " requires arguments for its init method";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp454[] = " has no init method to accept arguments";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp455[] = " expects ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp456[] = " to new ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp457[] = " requires ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp458[] = "expression returns ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp459[] = " values, but ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp460[] = " names were given";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp461[] = "_";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp462[] = "cannot assign to constant '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp463[] = "cannot assign ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp464[] = " to ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp465[] = " variable '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp466[] = "cannot call method on unknown type";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp467[] = "weak references are only allowed on fields, not variables";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp468[] = "cannot redeclare '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp469[] = "': it is a module constant";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp470[] = "': it is a module global";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp471[] = " to global '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp472[] = "' of type ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp473[] = "a declaration without a value requires a type";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp474[] = "cannot initialise '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp475[] = "' as ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp476[] = " with ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp477[] = "' in the same scope";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp478[] = " with a non-fallible init returns a single value; assign it without an error";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp479[] = "multiple assignment from indexing requires a map";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp480[] = "multiple assignment requires a function call, new, or map index";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp481[] = "function returns ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp482[] = " were given";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp483[] = "return value ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp484[] = " must be ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp485[] = "if condition must be bool";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp486[] = "a collection for loop requires a variable declaration";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp487[] = "collection loop variables are typed by the collection elements";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp488[] = "a map for loop requires a key and value variable: for k,v=map";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp489[] = "a set for loop requires a variable declaration: for x=set";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp490[] = "a set for loop takes a single value variable: for x=set";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp491[] = "set has no element type";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp492[] = "for over a collection requires a list, channel, string or set, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp493[] = "an indexed collection loop requires a list or string: for i,v=list";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp494[] = "an indexed collection loop requires an index and a value variable: for i,v=list";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp495[] = "collection has no element type";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp496[] = "a range for loop has no condition or post clause";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp497[] = "a range for loop requires a variable declaration";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp498[] = "unknown loop variable '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp499[] = "range for loop variable must be numeric";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp500[] = "range end must fit the loop variable type ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp501[] = "for condition must be bool, numeric, or a struct";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp502[] = "break outside a loop";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp503[] = "continue outside a loop";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp504[] = "compound assignment requires a numeric variable";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp505[] = "compound assignment requires a numeric value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp506[] = "bitwise operators require integer operands";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp507[] = "a match cannot mix result and type patterns";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp508[] = "result pattern matches cannot mix value cases or defaults";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp509[] = "match requires at least one case";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp510[] = "defer each is only valid inside a loop";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp511[] = "channel send requires a channel, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp512[] = "cannot send ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp513[] = " on a channel of ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp516[] = " requires a coroutine id, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp517[] = "select requires at least one case";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp518[] = "select allows at most one default case";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp519[] = "select case requires a channel, got ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp520[] = "select send case is missing a value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp521[] = "cannot receive ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp522[] = " into ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp523[] = "result patterns require a call returning a value and an error";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp524[] = "() cannot be a result-match subject";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp525[] = "<function type>";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp526[] = "p";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp527[] = "cannot call a value of an unknown function type";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp528[] = "wrong number of arguments to function value; expected ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp529[] = " to function value requires ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp530[] = "self is not available inside an anonymous function; pass the object reference explicitly";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp531[] = "cannot capture the struct value '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp532[] = "' in an anonymous function; capture its fields or a class reference instead";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp533[] = "weak references are only allowed on fields, not parameters";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp534[] = "unknown parameter type '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp535[] = "' in anonymous function";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp536[] = "weak references are only allowed on fields, not return values";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp537[] = "unknown return type '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp538[] = "__closure";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp539[] = "__";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp540[] = "' in function '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp541[] = "unknown receiver type '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp542[] = "' in method '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp543[] = "' must return ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp544[] = "' on struct ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp545[] = "init must return nothing or a single error";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp546[] = "deinit takes no parameters";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp547[] = "deinit must return nothing";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp548[] = "duplicate interface '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp549[] = "interface '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp550[] = "' clashes with another type";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp551[] = "duplicate enum '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp552[] = "duplicate struct '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp553[] = "unknown field type '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp554[] = "' in struct ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp555[] = "union field '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp556[] = "' cannot be a managed type (";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp557[] = " recursively contains itself through ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp558[] = "duplicate function '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp559[] = "extern fn '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp560[] = "' cannot take a ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp561[] = " parameter";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp562[] = "' cannot return a list of ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp563[] = " (no per-element release)";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp564[] = "' cannot return ";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp565[] = "' in constant '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp566[] = "constant '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp567[] = "' requires a constant value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp568[] = "cannot initialise constant '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp569[] = "' cannot be a class instance";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp570[] = "' requires a value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp571[] = "' in global '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp572[] = "global '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp573[] = "cannot initialise global '";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp574[] = "' requires a type or a value";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp575[] = "'fn main' must not take parameters";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp576[] = "'fn main' must return int or nothing";
[[maybe_unused]] static constexpr char mehCppLiteralStage1SrcSemaCpp577[] = "top-level statements are not allowed when 'fn main' is defined";
}

#include "sema.h"
#include "astclone.h"
#include "conformance.h"
#include "runtime_types_generated.inc"

#include <algorithm>
#include <cctype>
#include <cfloat>
#include <functional>
#include <limits>

namespace meh {

// Imported functions need a stable qualified identity when modules export
// the same public name; local calls continue to use their source name.
static std::string functionKey(const std::string &module, const std::string &name) {
	return module.empty() || module == "main" ? name : module + "." + name;
}

std::string displayTypeName(const std::string &encoded);
std::string encodeFnType(const std::vector<std::string> &params, const std::vector<std::string> &results);
bool parseFnType(const std::string &name, std::vector<std::string> &params, std::vector<std::string> &results);

namespace {

// isRawPrimitive reports whether a call name is one of the raw-memory
// primitives, which analyseRawCall types and generateRawCall lowers inline.
bool isRawPrimitive(const std::string &name) {
	const auto lane = [&] {
		const auto width = name.ends_with("8") || name.ends_with("16") || name.ends_with("32") || name.ends_with("64");
		return width && (name.rfind("rawByteSwap", 0) == 0 || name.rfind("rawClz", 0) == 0 || name.rfind("rawCtz", 0) == 0 || name.rfind("rawPopCount", 0) == 0 || name.rfind("rawAdd", 0) == 0 || name.rfind("rawSub", 0) == 0 || name.rfind("rawMul", 0) == 0 || name.rfind("rawDiv", 0) == 0 || name.rfind("rawRem", 0) == 0 || name.rfind("rawShl", 0) == 0 || name.rfind("rawShr", 0) == 0 || name.rfind("rawMin", 0) == 0 || name.rfind("rawMax", 0) == 0);
	};
	return name == mehCppLiteralStage1SrcSemaCpp001 || name == mehCppLiteralStage1SrcSemaCpp002 || name == mehCppLiteralStage1SrcSemaCpp003 || name == mehCppLiteralStage1SrcSemaCpp004 || name == "rawLoad" || name == "rawStore" || name == mehCppLiteralStage1SrcSemaCpp005 || name == mehCppLiteralStage1SrcSemaCpp006 || name == "rawLoad16" || name == mehCppLiteralStage1SrcSemaCpp007 || name == mehCppLiteralStage1SrcSemaCpp008 || name == mehCppLiteralStage1SrcSemaCpp009 || name == mehCppLiteralStage1SrcSemaCpp010 || name == "rawStore16" || name == mehCppLiteralStage1SrcSemaCpp011 || name == mehCppLiteralStage1SrcSemaCpp012 || name == mehCppLiteralStage1SrcSemaCpp013 || name == mehCppLiteralStage1SrcSemaCpp014 || name == "rawLoadVolatile8" || name == "rawLoadVolatile16" || name == "rawLoadVolatile32" || name == "rawLoadVolatile64" || name == "rawStoreVolatile8" || name == "rawStoreVolatile16" || name == "rawStoreVolatile32" || name == "rawStoreVolatile64" || name == mehCppLiteralStage1SrcSemaCpp015 || name == mehCppLiteralStage1SrcSemaCpp016 || name == mehCppLiteralStage1SrcSemaCpp017 || name == mehCppLiteralStage1SrcSemaCpp018 || name == mehCppLiteralStage1SrcSemaCpp605 || name == mehCppLiteralStage1SrcSemaCpp606 || name == mehCppLiteralStage1SrcSemaCpp610 || name == mehCppLiteralStage1SrcSemaCpp620 || name == mehCppLiteralStage1SrcSemaCpp621 || name == "rawDmb" || name == "rawDsb" || name == "rawIsb" || lane();
}

// The operator symbol for a binary token, used in error messages.
std::string binaryOpSymbol(TokenKind op) {
	switch (op) {
	case TokenKind::Less: return mehCppLiteralStage1SrcSemaCpp019;
	case TokenKind::LessEqual: return mehCppLiteralStage1SrcSemaCpp020;
	case TokenKind::Greater: return mehCppLiteralStage1SrcSemaCpp021;
	case TokenKind::GreaterEqual: return mehCppLiteralStage1SrcSemaCpp022;
	case TokenKind::EqualEqual: return mehCppLiteralStage1SrcSemaCpp023;
	case TokenKind::NotEqual: return mehCppLiteralStage1SrcSemaCpp024;
	case TokenKind::Plus: return mehCppLiteralStage1SrcSemaCpp025;
	case TokenKind::Minus: return mehCppLiteralStage1SrcSemaCpp026;
	case TokenKind::Star: return mehCppLiteralStage1SrcSemaCpp027;
	case TokenKind::Slash: return mehCppLiteralStage1SrcSemaCpp028;
	case TokenKind::Percent: return mehCppLiteralStage1SrcSemaCpp029;
	case TokenKind::Amp: return mehCppLiteralStage1SrcSemaCpp030;
	case TokenKind::Pipe: return mehCppLiteralStage1SrcSemaCpp031;
	case TokenKind::Caret: return mehCppLiteralStage1SrcSemaCpp032;
	case TokenKind::LessLess: return mehCppLiteralStage1SrcSemaCpp033;
	case TokenKind::GreaterGreater: return mehCppLiteralStage1SrcSemaCpp034;
	default: return mehCppLiteralStage1SrcSemaCpp035;
	}
}

bool formatVerbKnown(char verb) {
	switch (verb) {
	case 'd': case 'x': case 'X': case 'o': case 'b': case 'c':
	case 's': case 'f': case 'e': case 'E': case 'g': case 'G': case 'a': case 'A':
	case 't': case 'u': case 'v':
		return true;
	default:
		return false;
	}
}

// isVariadicParam reports whether a parameter type name carries the "..."
// marker (e.g. "...int64"), meaning the parameter is variadic.
bool isVariadicParam(const std::string &name) {
	return name.rfind(mehCppLiteralStage1SrcSemaCpp036, 0) == 0;
}

// variadicElement strips the "..." marker from a variadic parameter type,
// returning the element type name.
std::string variadicElement(const std::string &name) {
	if (!isVariadicParam(name)) return name;
	return name.substr(3);
}

// sigVariadic reports whether the signature's last parameter is variadic.
bool sigVariadic(const std::vector<std::string> &paramNames) {
	if (paramNames.empty()) return false;
	return isVariadicParam(paramNames.back());
}

// sigFixedParamCount returns the number of fixed (non-variadic) parameters in
// a signature.
std::size_t sigFixedParamCount(const std::vector<std::string> &paramNames) {
	if (sigVariadic(paramNames)) return paramNames.size() - 1;
	return paramNames.size();
}

// The colour, style, alias and time tokens accepted by the runtime renderer.
// Kept in sync with meh_fmt_token_escape / meh_fmt_alias / meh_fmt_time_token
// in the runtime; the test suite covers the visible behaviour of both.
bool formatTokenKnown(const std::string &name) {
	if (name == "brightgrey" || name == "brightgray" || name == "bgbrightgrey" || name == "bgbrightgray") return true;
	static const char *const tokens[] = {
		mehCppLiteralStage1SrcSemaCpp037, mehCppLiteralStage1SrcSemaCpp038, mehCppLiteralStage1SrcSemaCpp039, mehCppLiteralStage1SrcSemaCpp040, mehCppLiteralStage1SrcSemaCpp041, mehCppLiteralStage1SrcSemaCpp042, mehCppLiteralStage1SrcSemaCpp043, mehCppLiteralStage1SrcSemaCpp044,
		mehCppLiteralStage1SrcSemaCpp045, mehCppLiteralStage1SrcSemaCpp046,
		mehCppLiteralStage1SrcSemaCpp047, mehCppLiteralStage1SrcSemaCpp048, mehCppLiteralStage1SrcSemaCpp049, mehCppLiteralStage1SrcSemaCpp050, mehCppLiteralStage1SrcSemaCpp051, mehCppLiteralStage1SrcSemaCpp052, mehCppLiteralStage1SrcSemaCpp053, mehCppLiteralStage1SrcSemaCpp054,
		mehCppLiteralStage1SrcSemaCpp055, mehCppLiteralStage1SrcSemaCpp056, mehCppLiteralStage1SrcSemaCpp057, mehCppLiteralStage1SrcSemaCpp058, mehCppLiteralStage1SrcSemaCpp059, mehCppLiteralStage1SrcSemaCpp060, mehCppLiteralStage1SrcSemaCpp061, mehCppLiteralStage1SrcSemaCpp062,
		mehCppLiteralStage1SrcSemaCpp063, mehCppLiteralStage1SrcSemaCpp064, mehCppLiteralStage1SrcSemaCpp065, mehCppLiteralStage1SrcSemaCpp066, mehCppLiteralStage1SrcSemaCpp067, mehCppLiteralStage1SrcSemaCpp068, mehCppLiteralStage1SrcSemaCpp069, mehCppLiteralStage1SrcSemaCpp070,
		mehCppLiteralStage1SrcSemaCpp071, mehCppLiteralStage1SrcSemaCpp072,
		mehCppLiteralStage1SrcSemaCpp073, mehCppLiteralStage1SrcSemaCpp074, mehCppLiteralStage1SrcSemaCpp075, mehCppLiteralStage1SrcSemaCpp076, mehCppLiteralStage1SrcSemaCpp077, mehCppLiteralStage1SrcSemaCpp078, mehCppLiteralStage1SrcSemaCpp079, mehCppLiteralStage1SrcSemaCpp080, mehCppLiteralStage1SrcSemaCpp081,
		mehCppLiteralStage1SrcSemaCpp082, mehCppLiteralStage1SrcSemaCpp083, mehCppLiteralStage1SrcSemaCpp084, mehCppLiteralStage1SrcSemaCpp085, mehCppLiteralStage1SrcSemaCpp086,
		mehCppLiteralStage1SrcSemaCpp087, mehCppLiteralStage1SrcSemaCpp088, mehCppLiteralStage1SrcSemaCpp089, mehCppLiteralStage1SrcSemaCpp090, mehCppLiteralStage1SrcSemaCpp091,
		mehCppLiteralStage1SrcSemaCpp092, mehCppLiteralStage1SrcSemaCpp093, mehCppLiteralStage1SrcSemaCpp094, mehCppLiteralStage1SrcSemaCpp095, mehCppLiteralStage1SrcSemaCpp096, mehCppLiteralStage1SrcSemaCpp097, mehCppLiteralStage1SrcSemaCpp098, mehCppLiteralStage1SrcSemaCpp099, mehCppLiteralStage1SrcSemaCpp100, mehCppLiteralStage1SrcSemaCpp101,
		mehCppLiteralStage1SrcSemaCpp102, mehCppLiteralStage1SrcSemaCpp103, mehCppLiteralStage1SrcSemaCpp104, mehCppLiteralStage1SrcSemaCpp105, mehCppLiteralStage1SrcSemaCpp106, mehCppLiteralStage1SrcSemaCpp107, mehCppLiteralStage1SrcSemaCpp108,
	};
	for (const char *const token : tokens) {
		if (name == token) return true;
	}
	return false;
}

bool indexedColourTokenKnown(const std::string &name, const std::string &modifier) {
	if (name != "fg" && name != "bg") return false;
	if (modifier.empty()) return false;
	int value = 0;
	for (const char character : modifier) {
		if (character < '0' || character > '9') return false;
		value = value * 10 + character - '0';
		if (value > 255) return false;
	}
	return true;
}

// Walks a literal {} format string, validating spec verbs and colour tokens,
// and returns the number of value placeholders, or -1 when the format is
// malformed (the reason is reported through `report`).
int validateFormatString(const std::string &value, const std::function<void(const std::string &)> &report) {
	int placeholders = 0;
	for (std::size_t index = 0; index < value.size(); ++index) {
		const char ch = value[index];
		if (ch == '{') {
			if (index + 1 < value.size() && value[index + 1] == '{') {
				++index;
				continue;
			}
			const auto close = value.find('}', index + 1);
			if (close == std::string::npos) {
				report(mehCppLiteralStage1SrcSemaCpp109);
				return -1;
			}
			const std::string content = value.substr(index + 1, close - index - 1);
			index = close;
			if (content.empty()) {
				++placeholders;
				continue;
			}
			if (content[0] == ':') {
				++placeholders;
				const std::string spec = content.substr(1);
				std::size_t position = 0;
				while (position < spec.size() && (spec[position] == '-' || spec[position] == '+' || spec[position] == ' ' || spec[position] == '0' || spec[position] == '#')) ++position;
				while (position < spec.size() && spec[position] >= '0' && spec[position] <= '9') ++position;
				if (position < spec.size() && spec[position] == '.') {
					++position;
					while (position < spec.size() && spec[position] >= '0' && spec[position] <= '9') ++position;
				}
				if (position >= spec.size()) continue;  // width/flags only: default rendering
				if (position + 1 != spec.size() || !formatVerbKnown(spec[position])) {
					report(mehCppLiteralStage1SrcSemaCpp110 + spec.substr(position) + mehCppLiteralStage1SrcSemaCpp111 + spec + mehCppLiteralStage1SrcSemaCpp112);
					return -1;
				}
				continue;
			}
			const auto colon = content.find(':');
			const std::string name = colon == std::string::npos ? content : content.substr(0, colon);
			const std::string modifier = colon == std::string::npos ? "" : content.substr(colon + 1);
			if (name == "fg" || name == "bg") {
				if (!indexedColourTokenKnown(name, modifier)) {
					report(mehCppLiteralStage1SrcSemaCpp115 + content + mehCppLiteralStage1SrcSemaCpp116);
					return -1;
				}
				continue;
			}
			if (name != mehCppLiteralStage1SrcSemaCpp113 && name != mehCppLiteralStage1SrcSemaCpp114 && !formatTokenKnown(name)) {
				report(mehCppLiteralStage1SrcSemaCpp115 + content + mehCppLiteralStage1SrcSemaCpp116);
				return -1;
			}
			continue;
		}
		if (ch == '}') {
			if (index + 1 < value.size() && value[index + 1] == '}') ++index;
		}
	}
	return placeholders;
}

} // namespace

Type makeType(ValueType kind) {
	Type type;
	type.kind = kind;
	return type;
}

const char *valueTypeName(ValueType kind) {
	switch (kind) {
	case ValueType::Invalid: return mehCppLiteralStage1SrcSemaCpp117;
	case ValueType::Void: return mehCppLiteralStage1SrcSemaCpp118;
	case ValueType::Bool: return mehCppLiteralStage1SrcSemaCpp119;
	case ValueType::Int: return mehCppLiteralStage1SrcSemaCpp120;
	case ValueType::UInt: return mehCppLiteralStage1SrcSemaCpp121;
	case ValueType::Float: return mehCppLiteralStage1SrcSemaCpp122;
	case ValueType::String: return mehCppLiteralStage1SrcSemaCpp123;
	case ValueType::Error: return mehCppLiteralStage1SrcSemaCpp124;
	case ValueType::Struct: return mehCppLiteralStage1SrcSemaCpp125;
	case ValueType::Interface: return mehCppLiteralStage1SrcSemaCpp126;
	case ValueType::Nil: return mehCppLiteralStage1SrcSemaCpp127;
	case ValueType::List: return mehCppLiteralStage1SrcSemaCpp128;
	case ValueType::Chan: return mehCppLiteralStage1SrcSemaCpp129;
	case ValueType::Map: return mehCppLiteralStage1SrcSemaCpp130;
	case ValueType::Set: return mehCppLiteralStage1SrcSemaCpp131;
	case ValueType::Mutex: return mehCppLiteralStage1SrcSemaCpp132;
	case ValueType::WaitGroup: return mehCppLiteralStage1SrcSemaCpp133;
	case ValueType::Buffer: return mehCppLiteralStage1SrcSemaCpp134;
	}
	return mehCppLiteralStage1SrcSemaCpp117;
}

std::string typeName(const Type &type) {
	if (type.kind == ValueType::Struct) return mehCppLiteralStage1SrcSemaCpp135 + type.name;
	if (type.kind == ValueType::Interface) {
		if (type.name.rfind(mehCppLiteralStage1SrcSemaCpp136, 0) == 0) {
			std::vector<std::string> params, results;
			parseFnType(type.name, params, results);
			std::string out = mehCppLiteralStage1SrcSemaCpp137;
			for (std::size_t index = 0; index < params.size(); ++index) {
				if (index > 0) out += mehCppLiteralStage1SrcSemaCpp138;
				out += displayTypeName(params[index]);
			}
			out += mehCppLiteralStage1SrcSemaCpp139;
			for (const auto &result : results) out += mehCppLiteralStage1SrcSemaCpp140 + displayTypeName(result);
			return out;
		}
		return mehCppLiteralStage1SrcSemaCpp141 + type.name;
	}
	if (type.kind == ValueType::List) return type.name;
	if (type.kind == ValueType::Map) return type.name;
	if (type.kind == ValueType::Set) return type.name;
	if (type.kind == ValueType::Int || type.kind == ValueType::UInt || type.kind == ValueType::Float) {
		return std::string(valueTypeName(type.kind)) + std::to_string(type.width);
	}
	return valueTypeName(type.kind);
}

std::string SemanticAnalyzer::typeSpelling(const Expr &expression) const {
	if (const auto *name = dynamic_cast<const NameExpr *>(&expression)) return name->name;
	if (const auto *member = dynamic_cast<const MemberExpr *>(&expression)) {
		const auto object = typeSpelling(*member->object);
		return object.empty() ? std::string{} : object + "." + member->name;
	}
	return {};
}

std::string typeKey(const Type &type) {
	if (type.kind == ValueType::Struct) return type.name;
	if (type.kind == ValueType::Interface) return type.name.rfind(mehCppLiteralStage1SrcSemaCpp136, 0) == 0 ? type.name : mehCppLiteralStage1SrcSemaCpp142 + type.name;
	return typeName(type);
}

Type listType(const Type &element) {
	return Type{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp143 + typeKey(element)};
}

Type setType(const Type &element) {
	return Type{ValueType::Set, 0, mehCppLiteralStage1SrcSemaCpp144 + typeKey(element)};
}

bool isNumeric(const Type &type) {
	return type.kind == ValueType::Int || type.kind == ValueType::UInt || type.kind == ValueType::Float;
}

std::optional<Type> numericResult(const Type &left, const Type &right) {
	if (left.kind == ValueType::Float || right.kind == ValueType::Float) {
		const auto width = std::max(left.kind == ValueType::Float ? left.width : 0u, right.kind == ValueType::Float ? right.width : 0u);
		return Type{ValueType::Float, width};
	}
	if (left.kind == ValueType::Int && right.kind == ValueType::Int) return Type{ValueType::Int, std::max(left.width, right.width)};
	if (left.kind == ValueType::UInt && right.kind == ValueType::UInt) return Type{ValueType::UInt, std::max(left.width, right.width)};
	return std::nullopt;
}

void mergeExtensions(Program &program, Diagnostics &diagnostics) {
	for (auto &extension : program.extensions) {
		StructDecl *target = nullptr;
		for (auto &declaration : program.structs) {
			if (declaration.name == extension.className) { target = &declaration; break; }
		}
		if (target == nullptr) {
			diagnostics.error(extension.location, mehCppLiteralStage1SrcSemaCpp145 + extension.className + mehCppLiteralStage1SrcSemaCpp116);
			continue;
		}
		if (!target->isClass) {
			diagnostics.error(extension.location, mehCppLiteralStage1SrcSemaCpp146);
			continue;
		}
		for (auto &method : extension.methods) {
			if (method.name == mehCppLiteralStage1SrcSemaCpp147 || method.name == mehCppLiteralStage1SrcSemaCpp148) {
				diagnostics.error(method.location, mehCppLiteralStage1SrcSemaCpp149 + method.name + mehCppLiteralStage1SrcSemaCpp150);
				continue;
			}
			bool duplicate = false;
			for (const auto &existing : target->methods) {
				if (existing.name == method.name) { duplicate = true; break; }
			}
			if (duplicate) {
				diagnostics.error(method.location, mehCppLiteralStage1SrcSemaCpp151 + method.name + mehCppLiteralStage1SrcSemaCpp152 + extension.className);
				continue;
			}
			target->methods.push_back(std::move(method));
		}
	}
}

Type enumUnderlyingType(const EnumDecl &declaration) {
	const auto range = enumRange(declaration);
	return Type{range.negative ? ValueType::Int : ValueType::UInt, range.width};
}

SemanticAnalyzer::SemanticAnalyzer(Diagnostics &diagnostics) : diagnostics_(diagnostics) {}

void SemanticAnalyzer::setStdlibRoot(std::filesystem::path root) {
	std::error_code error;
	stdlibRoot_ = std::filesystem::weakly_canonical(std::move(root), error);
	if (error) stdlibRoot_.clear();
}

bool SemanticAnalyzer::trustedRawSource(const SourceLocation &location) const {
	if (stdlibRoot_.empty() || location.file.empty()) return false;
	std::error_code error;
	const auto source = std::filesystem::weakly_canonical(location.file, error);
	if (error) return false;
	const auto relative = std::filesystem::relative(source, stdlibRoot_, error);
	if (error || relative.empty()) return false;
	return relative.begin()->string() != "..";
}

bool SemanticAnalyzer::arm64Target() const {
	return targetTriple_.find("arm64") != std::string::npos || targetTriple_.find("aarch64") != std::string::npos;
}

// A weak field reference is non-owning and is zeroed by the runtime when its
// target is deallocated, so reading one after the target dies yields nil rather
// than dangling.
bool isWeakType(const std::string &name) {
	return name.rfind(mehCppLiteralStage1SrcSemaCpp154, 0) == 0;
}

Type SemanticAnalyzer::typeFromName(const std::string &name) const {
	if (!capabilities_.empty() && !capabilityValueType(name).empty()) return makeType(ValueType::Invalid);
	if (name.empty()) return makeType(ValueType::Invalid);
	if (name.rfind("borrow(", 0) == 0) {
		const auto separator = name.find("):", 7);
		if (separator == std::string::npos) return makeType(ValueType::Invalid);
		auto type = typeFromName(name.substr(separator + 2));
		type.ownership = name.substr(0, separator + 2);
		return type;
	}
	// A variadic parameter type resolves to its concrete list type.
	if (name.rfind(mehCppLiteralStage1SrcSemaCpp036, 0) == 0) return typeFromName(mehCppLiteralStage1SrcSemaCpp143 + name.substr(3));
	if (name.rfind(mehCppLiteralStage1SrcSemaCpp154, 0) == 0) return typeFromName(name.substr(5));
	if (name.rfind(mehCppLiteralStage1SrcSemaCpp142, 0) == 0) return typeFromName(name.substr(6));
	for (const auto qualifier : {"take:", "borrow:", "shared:", "sync:"}) {
		if (name.rfind(qualifier, 0) == 0) {
			const auto offset = std::strlen(qualifier);
			auto type = typeFromName(name.substr(offset));
			type.ownership = qualifier;
			return type;
		}
	}
	if (name.rfind("optional:", 0) == 0) {
		auto type = typeFromName(name.substr(9));
		type.nullable = true;
		return type;
	}
	if (name.rfind(mehCppLiteralStage1SrcSemaCpp136, 0) == 0) {
		std::vector<std::string> params, results;
		if (!parseFnType(name, params, results)) return makeType(ValueType::Invalid);
		std::vector<std::string> canonicalParams;
		for (const auto &parameter : params) {
			// A variadic parameter keeps its "..." marker in the canonical fn
			// type so fn:...T> stays distinct from fn:list:T>.
			std::string effective = parameter;
			if (parameter.rfind(mehCppLiteralStage1SrcSemaCpp036, 0) == 0) effective = parameter.substr(3);
			const auto type = typeFromName(effective);
			if (type.kind == ValueType::Invalid) return makeType(ValueType::Invalid);
			canonicalParams.push_back(parameter.rfind(mehCppLiteralStage1SrcSemaCpp036, 0) == 0 ? mehCppLiteralStage1SrcSemaCpp036 + encodeType(type) : encodeType(type));
		}
		std::vector<std::string> canonicalResults;
		for (const auto &result : results) {
			const auto type = typeFromName(result);
			if (type.kind == ValueType::Invalid) return makeType(ValueType::Invalid);
			canonicalResults.push_back(encodeType(type));
		}
		const auto canonical = encodeFnType(canonicalParams, canonicalResults);
		ensureFnInterface(canonical);
		return Type{ValueType::Interface, 0, canonical};
	}
	if (name == "any") return Type{ValueType::Interface, 0, "any"};
	if (name == mehCppLiteralStage1SrcSemaCpp119) return makeType(ValueType::Bool);
	if (name == mehCppLiteralStage1SrcSemaCpp155) return Type{ValueType::Int, 8};
	if (name == mehCppLiteralStage1SrcSemaCpp156) return Type{ValueType::Int, 16};
	if (name == mehCppLiteralStage1SrcSemaCpp157 || name == mehCppLiteralStage1SrcSemaCpp158) return Type{ValueType::Int, 32};
	if (name == mehCppLiteralStage1SrcSemaCpp159 || name == mehCppLiteralStage1SrcSemaCpp120) return Type{ValueType::Int, 64};
	if (name == mehCppLiteralStage1SrcSemaCpp160 || name == mehCppLiteralStage1SrcSemaCpp161) return Type{ValueType::UInt, 8};
	if (name == mehCppLiteralStage1SrcSemaCpp162) return Type{ValueType::UInt, 16};
	if (name == mehCppLiteralStage1SrcSemaCpp163) return Type{ValueType::UInt, 32};
	if (name == mehCppLiteralStage1SrcSemaCpp164 || name == mehCppLiteralStage1SrcSemaCpp121 || name == mehCppLiteralStage1SrcSemaCpp165) return Type{ValueType::UInt, 64};
	if (name == mehCppLiteralStage1SrcSemaCpp166) return Type{ValueType::Float, 32};
	if (name == mehCppLiteralStage1SrcSemaCpp167 || name == mehCppLiteralStage1SrcSemaCpp122) return Type{ValueType::Float, 64};
	if (name == mehCppLiteralStage1SrcSemaCpp123) return makeType(ValueType::String);
	if (name == mehCppLiteralStage1SrcSemaCpp124) return makeType(ValueType::Error);
	if (name.rfind(mehCppLiteralStage1SrcSemaCpp168, 0) == 0) return Type{ValueType::Chan, 0, name};
	if (isRuntimeChanTypeName(name)) return makeType(ValueType::Chan);
	if (name.rfind(mehCppLiteralStage1SrcSemaCpp143, 0) == 0) return Type{ValueType::List, 0, name};
	if (name.rfind(mehCppLiteralStage1SrcSemaCpp169, 0) == 0) return Type{ValueType::Map, 0, name};
	if (name.rfind(mehCppLiteralStage1SrcSemaCpp144, 0) == 0) return Type{ValueType::Set, 0, name};
	if (isRuntimeMutexTypeName(name)) return makeType(ValueType::Mutex);
	if (isRuntimeWaitGroupTypeName(name)) return makeType(ValueType::WaitGroup);
	if (isRuntimeBufferTypeName(name)) return makeType(ValueType::Buffer);
	// A module-qualified type mod.Type resolves to the type's bare name, so
	// codegen and the method tables keep using the unqualified key.
	const auto dot = name.find('.');
	if (dot != std::string::npos) {
		const auto moduleName = name.substr(0, dot);
		const auto typeName = name.substr(dot + 1);
		if (isImportedModule(moduleName) && moduleName != currentModule_) {
			const auto structOwner = structModules_.find(typeName);
			if (structOwner != structModules_.end() && structOwner->second == moduleName) return Type{ValueType::Struct, 0, typeName};
			const auto interfaceOwner = interfaceModules_.find(typeName);
			if (interfaceOwner != interfaceModules_.end() && interfaceOwner->second == moduleName) return Type{ValueType::Interface, 0, typeName};
			const auto enumOwner = enumModules_.find(typeName);
			if (enumOwner != enumModules_.end() && enumOwner->second == moduleName) return enumTypes_.find(typeName)->second;
			return makeType(ValueType::Invalid);
		}
	}
	if (structNamed(name) != nullptr) return Type{ValueType::Struct, 0, name};
	if (interfaceNamed(name) != nullptr) return Type{ValueType::Interface, 0, name};
	const auto enumFound = enumTypes_.find(name);
	if (enumFound != enumTypes_.end()) return enumFound->second;
	return makeType(ValueType::Invalid);
}

Type SemanticAnalyzer::listElementType(const Type &list) const {
	constexpr const char *prefix = "list:";
	if (list.kind != ValueType::List || list.name.rfind(prefix, 0) != 0) return makeType(ValueType::Invalid);
	return typeFromName(list.name.substr(5));
}

Type SemanticAnalyzer::chanElementType(const Type &channel) const {
	constexpr const char *prefix = "chan:";
	if (channel.kind != ValueType::Chan || channel.name.rfind(prefix, 0) != 0) return makeType(ValueType::Invalid);
	return typeFromName(channel.name.substr(5));
}

Type SemanticAnalyzer::mapKeyType(const Type &map) const {
	constexpr const char *prefix = "map:";
	if (map.kind != ValueType::Map || map.name.rfind(prefix, 0) != 0) return makeType(ValueType::Invalid);
	const auto separator = map.name.find(':', 4);
	if (separator == std::string::npos) return makeType(ValueType::Invalid);
	return typeFromName(map.name.substr(4, separator - 4));
}

Type SemanticAnalyzer::mapValueType(const Type &map) const {
	constexpr const char *prefix = "map:";
	if (map.kind != ValueType::Map || map.name.rfind(prefix, 0) != 0) return makeType(ValueType::Invalid);
	const auto separator = map.name.find(':', 4);
	if (separator == std::string::npos) return makeType(ValueType::Invalid);
	return typeFromName(map.name.substr(separator + 1));
}

Type SemanticAnalyzer::setElementType(const Type &set) const {
	constexpr const char *prefix = "set:";
	if (set.kind != ValueType::Set || set.name.rfind(prefix, 0) != 0) return makeType(ValueType::Invalid);
	return typeFromName(set.name.substr(4));
}

const StructDecl *SemanticAnalyzer::structNamed(const std::string &name) const {
	const auto found = structs_.find(name);
	return found == structs_.end() ? nullptr : found->second;
}

bool SemanticAnalyzer::isImportedModule(const std::string &name) const {
	return importedModules_.count(name) != 0;
}

// moduleExportsFlat reports whether an unqualified reference to a symbol from
// the given module is allowed: the current module's own symbols are always
// flat, as is the always-loaded runtime prelude. @dot imports are flat; @inc
// imports are qualified (pkg.Name) only. A module reachable only through a
// path (@inc libs/maths) has no usable qualifier, so its exports stay flat.
bool SemanticAnalyzer::moduleExportsFlat(const std::string &moduleName) const {
	if (moduleName.empty() || moduleName == currentModule_ || moduleName == mehCppLiteralStage1SrcSemaCpp170) return true;
	if (dotImportedModules_.count(moduleName) != 0) return true;
	if (importedModules_.count(moduleName) == 0) return true;
	return false;
}

std::string SemanticAnalyzer::bareIncType(const std::string &name) const {
	std::string n = name;
	if (n.rfind("borrow(", 0) == 0) {
		const auto separator = n.find("):", 7);
		if (separator == std::string::npos) return mehCppLiteralStage1SrcSemaCpp171;
		return bareIncType(n.substr(separator + 2));
	}
	if (n.rfind(mehCppLiteralStage1SrcSemaCpp154, 0) == 0 || n.rfind(mehCppLiteralStage1SrcSemaCpp142, 0) == 0) return bareIncType(n.substr(n.find(':') + 1));
	if (n.rfind(mehCppLiteralStage1SrcSemaCpp136, 0) == 0) {
		const auto sep = n.find('>');
		if (sep == std::string::npos) return mehCppLiteralStage1SrcSemaCpp171;
		for (std::size_t start = 3; start < sep;) {
			const auto end = n.find(';', start);
			const auto piece = n.substr(start, (end == std::string::npos ? sep : end) - start);
			if (!piece.empty()) {
				const auto offender = bareIncType(piece);
				if (!offender.empty()) return offender;
			}
			if (end == std::string::npos) break;
			start = end + 1;
		}
		for (std::size_t start = sep + 1; start < n.size();) {
			const auto end = n.find(';', start);
			const auto piece = n.substr(start, (end == std::string::npos ? n.size() : end) - start);
			if (!piece.empty()) {
				const auto offender = bareIncType(piece);
				if (!offender.empty()) return offender;
			}
			if (end == std::string::npos) break;
			start = end + 1;
		}
		return mehCppLiteralStage1SrcSemaCpp171;
	}
	if (n.rfind(mehCppLiteralStage1SrcSemaCpp143, 0) == 0 || n.rfind(mehCppLiteralStage1SrcSemaCpp168, 0) == 0 || n.rfind(mehCppLiteralStage1SrcSemaCpp144, 0) == 0) return bareIncType(n.substr(n.find(':') + 1));
	if (n.rfind(mehCppLiteralStage1SrcSemaCpp169, 0) == 0) {
		const auto sep = n.find(':', 4);
		if (sep == std::string::npos) return mehCppLiteralStage1SrcSemaCpp171;
		const auto key = bareIncType(n.substr(4, sep - 4));
		if (!key.empty()) return key;
		return bareIncType(n.substr(sep + 1));
	}
	if (n.find('.') != std::string::npos) return mehCppLiteralStage1SrcSemaCpp171;
	if (structModules_.count(n) != 0 && !moduleExportsFlat(structModules_.at(n))) return n;
	if (interfaceModules_.count(n) != 0 && !moduleExportsFlat(interfaceModules_.at(n))) return n;
	if (enumModules_.count(n) != 0 && !moduleExportsFlat(enumModules_.at(n))) return n;
	return mehCppLiteralStage1SrcSemaCpp171;
}

bool SemanticAnalyzer::checkBareTypeRefs(const std::string &name, const SourceLocation &location) {
	const auto offender = bareIncType(name);
	if (offender.empty()) return false;
	const auto owner = [&]() -> std::string {
		if (structModules_.count(offender) != 0) return structModules_.at(offender);
		if (interfaceModules_.count(offender) != 0) return interfaceModules_.at(offender);
		return enumModules_.at(offender);
	}();
	errorAt(location, mehCppLiteralStage1SrcSemaCpp172 + offender + mehCppLiteralStage1SrcSemaCpp173 + owner + mehCppLiteralStage1SrcSemaCpp174 + owner + mehCppLiteralStage1SrcSemaCpp175 + offender + mehCppLiteralStage1SrcSemaCpp116);
	return true;
}

// isConstantExpression reports whether an expression is syntactically a
// compile-time constant: literals, list and struct literals with constant
// elements, arithmetic on constants, and references to other consts. Function
// calls are never constant.
bool SemanticAnalyzer::isConstantExpression(const Expr &expression) const {
	if (dynamic_cast<const IntegerExpr *>(&expression) != nullptr) return true;
	if (dynamic_cast<const FloatExpr *>(&expression) != nullptr) return true;
	if (dynamic_cast<const StringExpr *>(&expression) != nullptr) return true;
	if (dynamic_cast<const BooleanExpr *>(&expression) != nullptr) return true;
	if (const auto *name = dynamic_cast<const NameExpr *>(&expression)) return consts_.find(name->name) != consts_.end();
	if (const auto *member = dynamic_cast<const MemberExpr *>(&expression)) {
		// A qualified pkg.Const reference. Only the object being a module name
		// is checked here; the resolution (and ownership) check lives in
		// analyseExpression.
		const auto *moduleRef = dynamic_cast<const NameExpr *>(member->object.get());
		return moduleRef != nullptr && isImportedModule(moduleRef->name);
	}
	if (const auto *unary = dynamic_cast<const UnaryExpr *>(&expression)) return isConstantExpression(*unary->operand);
	if (const auto *binary = dynamic_cast<const BinaryExpr *>(&expression)) return isConstantExpression(*binary->left) && isConstantExpression(*binary->right);
	if (const auto *list = dynamic_cast<const ListExpr *>(&expression)) {
		for (const auto &element : list->elements) {
			if (!isConstantExpression(*element)) return false;
		}
		return true;
	}
	if (const auto *created = dynamic_cast<const NewExpr *>(&expression)) {
		for (const auto &argument : created->arguments) {
			if (!isConstantExpression(*argument)) return false;
		}
		for (const auto &literal : created->literals) {
			if (!isConstantExpression(*literal.second)) return false;
		}
		return true;
	}
	return false;
}

const InterfaceDecl *SemanticAnalyzer::interfaceNamed(const std::string &name) const {
	const auto found = interfaces_.find(name);
	return found == interfaces_.end() ? nullptr : found->second;
}

const Function *SemanticAnalyzer::interfaceMethod(const std::string &interfaceName, const std::string &methodName) const {
	const auto *declaration = interfaceNamed(interfaceName);
	if (declaration == nullptr) return nullptr;
	for (const auto &method : declaration->methods) {
		if (method.name == methodName) return &method;
	}
	return nullptr;
}

bool SemanticAnalyzer::typeSatisfiesInterface(const Type &type, const std::string &interfaceName) const {
	const auto *declaration = interfaceNamed(interfaceName);
	if (declaration == nullptr) return false;
	if (type.kind != ValueType::Struct) return false;
	const auto *concrete = structNamed(type.name);
	return concrete != nullptr && interfaceConforms(*concrete, *declaration,
		[this](const std::string &name) { return typeFromName(name); });
}

const Field *SemanticAnalyzer::fieldNamed(const StructDecl &declaration, const std::string &name) const {
	for (const auto &field : declaration.fields) {
		if (field.name == name) return &field;
	}
	return nullptr;
}

namespace {
bool fitsSigned(long long value, unsigned int width) {
	// Integer literals are never genuinely negative (minus is a unary op), so
	// the stored value is the raw bit pattern of a non-negative literal.
	const auto unsignedValue = static_cast<unsigned long long>(value);
	if (width >= 64) return unsignedValue <= static_cast<unsigned long long>(std::numeric_limits<long long>::max());
	return unsignedValue <= (1ULL << (width - 1)) - 1;
}

bool fitsUnsigned(long long value, unsigned int width) {
	const auto unsignedValue = static_cast<unsigned long long>(value);
	if (width >= 64) return true;
	return unsignedValue <= (1ULL << width) - 1;
}

bool fitsFloat32(double value) {
	return value >= -std::numeric_limits<float>::max() && value <= std::numeric_limits<float>::max();
}
} // namespace

// A function type is encoded as a single reversible string, `fn:` followed by
// semicolon-separated parameter types, a `>` and the semicolon-separated result
// types. Encoded types never contain ';' or '>' outside a nested fn(...) type,
// so a depth-counting scan splits them back apart.
std::string encodeFnType(const std::vector<std::string> &params, const std::vector<std::string> &results) {
	std::string out = mehCppLiteralStage1SrcSemaCpp136;
	for (std::size_t index = 0; index < params.size(); ++index) {
		if (index > 0) out += mehCppLiteralStage1SrcSemaCpp176;
		out += params[index];
	}
	out += mehCppLiteralStage1SrcSemaCpp021;
	for (std::size_t index = 0; index < results.size(); ++index) {
		if (index > 0) out += mehCppLiteralStage1SrcSemaCpp176;
		out += results[index];
	}
	return out;
}

bool parseFnType(const std::string &name, std::vector<std::string> &params, std::vector<std::string> &results) {
	if (name.rfind(mehCppLiteralStage1SrcSemaCpp136, 0) != 0) return false;
	std::string current;
	int depth = 0;
	bool inResults = false;
	std::vector<std::string> *target = &params;
	for (std::size_t index = 3; index < name.size(); ++index) {
		const char c = name[index];
		if (c == 'f' && name.compare(index, 3, mehCppLiteralStage1SrcSemaCpp136) == 0) {
			current += mehCppLiteralStage1SrcSemaCpp136;
			++depth;
			index += 2;
			continue;
		}
		if (c == '>') {
			if (depth > 0) {
				--depth;
				current += '>';
			} else {
				if (!current.empty()) params.push_back(current);
				inResults = true;
				target = &results;
				current.clear();
			}
			continue;
		}
		if (c == ';' && depth == 0) {
			target->push_back(current);
			current.clear();
			continue;
		}
		current += c;
	}
	if (!current.empty()) target->push_back(current);
	return inResults;
}

// Renders an encoded type name the way a user would write it: list[X], map[K,
// V], set[X], fn (...) ... and bare scalar/struct names.
std::string displayTypeName(const std::string &encoded) {
	if (encoded.rfind(mehCppLiteralStage1SrcSemaCpp143, 0) == 0) return mehCppLiteralStage1SrcSemaCpp177 + displayTypeName(encoded.substr(5)) + mehCppLiteralStage1SrcSemaCpp178;
	if (encoded.rfind(mehCppLiteralStage1SrcSemaCpp168, 0) == 0) return mehCppLiteralStage1SrcSemaCpp179 + displayTypeName(encoded.substr(5)) + mehCppLiteralStage1SrcSemaCpp178;
	if (encoded.rfind(mehCppLiteralStage1SrcSemaCpp169, 0) == 0) {
		const auto separator = encoded.find(':', 4);
		return mehCppLiteralStage1SrcSemaCpp180 + displayTypeName(encoded.substr(4, separator - 4)) + mehCppLiteralStage1SrcSemaCpp138 + displayTypeName(encoded.substr(separator + 1)) + mehCppLiteralStage1SrcSemaCpp178;
	}
	if (encoded.rfind(mehCppLiteralStage1SrcSemaCpp144, 0) == 0) return mehCppLiteralStage1SrcSemaCpp181 + displayTypeName(encoded.substr(4)) + mehCppLiteralStage1SrcSemaCpp178;
	if (encoded.rfind(mehCppLiteralStage1SrcSemaCpp142, 0) == 0) return displayTypeName(encoded.substr(6));
	if (encoded.rfind(mehCppLiteralStage1SrcSemaCpp136, 0) == 0) {
		std::vector<std::string> params, results;
		parseFnType(encoded, params, results);
		std::string out = mehCppLiteralStage1SrcSemaCpp137;
		for (std::size_t index = 0; index < params.size(); ++index) {
			if (index > 0) out += mehCppLiteralStage1SrcSemaCpp138;
			out += displayTypeName(params[index]);
		}
		out += mehCppLiteralStage1SrcSemaCpp139;
		for (const auto &result : results) out += mehCppLiteralStage1SrcSemaCpp140 + displayTypeName(result);
		return out;
	}
	return encoded;
}

bool SemanticAnalyzer::assignable(const Type &destination, const Type &source, const Expr *sourceExpression) const {
	if (destination.kind == ValueType::List && source.kind == ValueType::List) {
		const auto targetElement = typeFromName(destination.name.substr(5));
		const auto sourceElement = typeFromName(source.name.substr(5));
		if (const auto *literal = dynamic_cast<const ListExpr *>(sourceExpression)) {
			for (const auto &element : literal->elements) {
				// A list literal is inferred as a list of int64 before the
				// declaration supplies its destination type.  Check each integer
				// directly against that destination so packed byte/uint8 lists
				// cannot truncate silently.
				if (const auto *integer = dynamic_cast<const IntegerExpr *>(element.get())) {
					if ((targetElement.kind == ValueType::Int && !fitsSigned(integer->value, targetElement.width))
						|| (targetElement.kind == ValueType::UInt && !fitsUnsigned(integer->value, targetElement.width))) return false;
				}
				if (!assignable(targetElement, sourceElement, element.get())) return false;
			}
			// Literal storage must match the callee's element layout, especially
			// packed bytes, which also have a distinct allocation header.
			const_cast<ListExpr *>(literal)->elementType = encodeType(targetElement);
			return true;
		}
		return encodeType(targetElement) == encodeType(sourceElement);
	}
	if (destination.kind == source.kind) {
		if (destination.kind == ValueType::Struct) return destination.name == source.name;
		if (destination.kind == ValueType::Interface) return destination.name == source.name;
		if (!isNumeric(destination)) return true;
		if (destination.width == source.width) {
			// A same-width literal that exceeds the destination's range (a
			// uint64 literal into an int64 variable, or vice versa) must be
			// rejected rather than silently reinterpreted.
			if (const auto *literal = dynamic_cast<const IntegerExpr *>(sourceExpression)) {
				if (destination.kind == ValueType::Int) return fitsSigned(literal->value, destination.width);
				if (destination.kind == ValueType::UInt) return fitsUnsigned(literal->value, destination.width);
			}
			return true;
		}
	}
	if ((destination.kind == ValueType::String || destination.kind == ValueType::Error || destination.kind == ValueType::List) && source.kind == ValueType::Nil) return true;
	if (destination.kind == ValueType::Struct && source.kind == ValueType::Nil) {
		const auto declaration = structNamed(destination.name);
		return declaration != nullptr && declaration->isClass;
	}
	if (destination.kind == ValueType::Interface) {
		if (source.kind == ValueType::Nil) return true;
		if (destination.name == "any") return source.kind != ValueType::Void && source.kind != ValueType::Invalid;
		if (typeSatisfiesInterface(source, destination.name)) return true;
	}
	if (destination.kind == ValueType::Float) {
		if (source.kind == ValueType::Int || source.kind == ValueType::UInt) return true;
		if (source.kind == ValueType::Float && source.width <= destination.width) return true;
		if (source.kind == ValueType::Float && source.width > destination.width) {
			if (const auto *literal = dynamic_cast<const FloatExpr *>(sourceExpression)) return destination.width == 32 && fitsFloat32(literal->value);
		}
		return false;
	}
	if (destination.kind == ValueType::Int) {
		if (source.kind == ValueType::Int && source.width <= destination.width) return true;
		if (const auto *literal = dynamic_cast<const IntegerExpr *>(sourceExpression)) return fitsSigned(literal->value, destination.width);
		if (sourceExpression != nullptr && isConstantExpression(*sourceExpression)) {
			const auto value = constantIntegerValue(*sourceExpression);
			if (value.has_value()) return fitsSigned(value.value(), destination.width);
		}
		return false;
	}
	if (destination.kind == ValueType::UInt) {
		if (source.kind == ValueType::UInt && source.width <= destination.width) return true;
		if (const auto *literal = dynamic_cast<const IntegerExpr *>(sourceExpression)) return fitsUnsigned(literal->value, destination.width);
		if (sourceExpression != nullptr && isConstantExpression(*sourceExpression)) {
			const auto value = constantIntegerValue(*sourceExpression);
			if (value.has_value()) {
				// A 64-bit constant folds with int64 wrap-around; reinterpret
				// it as the destination's bit pattern (matches the runtime).
				if (destination.width == 64) return true;
				return fitsUnsigned(static_cast<long long>(static_cast<uint64_t>(value.value())), destination.width);
			}
		}
		return false;
	}
	return false;
}

// bareTypeName resolves a module-qualified type name mod.Type to the bare type
// name that keys the struct/interface/enum tables. Unqualified names (and
// qualifiers that do not name an imported module) pass through unchanged.
std::string SemanticAnalyzer::bareTypeName(const std::string &name) const {
	const auto dot = name.find('.');
	if (dot == std::string::npos) return name;
	const auto moduleName = name.substr(0, dot);
	const auto typeName = name.substr(dot + 1);
	if (!isImportedModule(moduleName) || moduleName == currentModule_) return name;
	if (structModules_.count(typeName) || interfaceModules_.count(typeName) || enumModules_.count(typeName)) return typeName;
	return name;
}

// constantIntegerValue folds a constant integer expression to its int64 value
// (mirroring the runtime's int64 arithmetic, including wrap-around), used to
// widen a compile-time constant into a typed const or return.
std::optional<long long> SemanticAnalyzer::constantIntegerValue(const Expr &expression) const {
	if (const auto *integer = dynamic_cast<const IntegerExpr *>(&expression)) return integer->value;
	if (const auto *name = dynamic_cast<const NameExpr *>(&expression)) {
		const auto constant = consts_.find(name->name);
		if (constant == consts_.end() || constant->second.declaration == nullptr || !constant->second.declaration->value) return std::nullopt;
		return constantIntegerValue(*constant->second.declaration->value);
	}
	if (const auto *member = dynamic_cast<const MemberExpr *>(&expression)) {
		if (const auto *moduleRef = dynamic_cast<const NameExpr *>(member->object.get()); moduleRef != nullptr && isImportedModule(moduleRef->name)) {
			const auto constant = consts_.find(member->name);
			if (constant == consts_.end() || constant->second.declaration == nullptr || !constant->second.declaration->value) return std::nullopt;
			return constantIntegerValue(*constant->second.declaration->value);
		}
		return std::nullopt;
	}
	if (const auto *unary = dynamic_cast<const UnaryExpr *>(&expression)) {
		const auto operand = constantIntegerValue(*unary->operand);
		if (!operand) return std::nullopt;
		switch (unary->op) {
		case TokenKind::Minus: return -operand.value();
		case TokenKind::Tilde: return ~operand.value();
		case TokenKind::Bang: return operand.value() == 0 ? 1 : 0;
		default: return std::nullopt;
		}
	}
	if (const auto *binary = dynamic_cast<const BinaryExpr *>(&expression)) {
		const auto left = constantIntegerValue(*binary->left);
		const auto right = constantIntegerValue(*binary->right);
		if (!left || !right) return std::nullopt;
		switch (binary->op) {
		case TokenKind::Plus: return left.value() + right.value();
		case TokenKind::Minus: return left.value() - right.value();
		case TokenKind::Star: return left.value() * right.value();
		case TokenKind::Slash: return right.value() == 0 ? std::nullopt : std::optional<long long>(left.value() / right.value());
		case TokenKind::Percent: return right.value() == 0 ? std::nullopt : std::optional<long long>(left.value() % right.value());
		case TokenKind::Amp: return left.value() & right.value();
		case TokenKind::Pipe: return left.value() | right.value();
		case TokenKind::Caret: return left.value() ^ right.value();
		case TokenKind::LessLess: return left.value() << right.value();
		case TokenKind::GreaterGreater: return left.value() >> right.value();
		default: return std::nullopt;
		}
	}
	return std::nullopt;
}

void SemanticAnalyzer::error(const std::string &message) {
	errorAt(SourceLocation{mehCppLiteralStage1SrcSemaCpp182, 0, 1, 1}, message);
}

void SemanticAnalyzer::errorAt(const SourceLocation &location, const std::string &message) {
	diagnostics_.error(location, message);
}

void SemanticAnalyzer::pushScope() {
	scopes_.emplace_back();
}

void SemanticAnalyzer::popScope() {
	if (scopes_.size() <= 1) return;
	if (currentOwnership_ == OwnershipMode::Manual) {
		for (const auto &[name, variable] : scopes_.back()) {
			if (variable.owned && !variable.moved) errorAt(variable.location, "owned value '" + name + "' is not destroyed in manual function");
			if (variable.coroutine && !variable.moved) errorAt(variable.location, "coroutine handle '" + name + "' is not completed in manual function");
		}
	}
	warnUnusedVariables(scopes_.back());
	scopes_.pop_back();
}

void SemanticAnalyzer::warnUnusedVariables(const std::unordered_map<std::string, Variable> &scope) {
	for (const auto &entry : scope) {
		const auto &name = entry.first;
		if (entry.second.used || name == mehCppLiteralStage1SrcSemaCpp183 || (!name.empty() && name[0] == '_')) continue;
		if (importedFiles_.count(entry.second.location.file) != 0) continue;
		diagnostics_.warning(entry.second.location, mehCppLiteralStage1SrcSemaCpp184 + name + mehCppLiteralStage1SrcSemaCpp116);
	}
}

void SemanticAnalyzer::reportUnused(const Program &program) {
	for (const auto &function : program.functions) {
		if (function.isExtern || !function.typeParams.empty() || function.name == mehCppLiteralStage1SrcSemaCpp185) continue;
		if (usedFunctions_.count(function.name) != 0) continue;
		if (importedFiles_.count(function.location.file) != 0) continue;
		diagnostics_.warning(function.location, mehCppLiteralStage1SrcSemaCpp186 + function.name + mehCppLiteralStage1SrcSemaCpp116);
	}
	for (const auto &import : program.importedModules) {
		if (import.symbols.empty()) continue;
		bool used = false;
		for (const auto &symbol : import.symbols) {
			if (usedFunctions_.count(symbol) != 0) { used = true; break; }
		}
		if (!used) diagnostics_.warning(import.location, mehCppLiteralStage1SrcSemaCpp187 + import.name + mehCppLiteralStage1SrcSemaCpp188);
	}
}

SemanticAnalyzer::Variable *SemanticAnalyzer::findVariable(const std::string &name) {
	for (auto scope = scopes_.rbegin(); scope != scopes_.rend(); ++scope) {
		const auto variable = scope->find(name);
		if (variable != scope->end()) return &variable->second;
	}
	return nullptr;
}

const SemanticAnalyzer::Variable *SemanticAnalyzer::findVariable(const std::string &name) const {
	for (auto scope = scopes_.rbegin(); scope != scopes_.rend(); ++scope) {
		const auto variable = scope->find(name);
		if (variable != scope->end()) return &variable->second;
	}
	return nullptr;
}

SemanticAnalyzer::Variable *SemanticAnalyzer::findInScope(const std::string &name) {
	if (scopes_.empty()) return nullptr;
	const auto variable = scopes_.back().find(name);
	return variable != scopes_.back().end() ? &variable->second : nullptr;
}

bool SemanticAnalyzer::declareVariable(const std::string &name, const Variable &value) {
	if (scopes_.empty()) scopes_.emplace_back();
	if (findInScope(name) != nullptr) return false;
	auto stored = value;
	stored.mutableValue = mutableType(stored.type);
	stored.ownership = affineType(stored.type) ? OwnershipKind::Affine : (stored.type.ownership == "take:" ? OwnershipKind::Taken : stored.type.ownership == "sync:" ? OwnershipKind::Synchronized : stored.type.ownership == "shared:" ? OwnershipKind::Shared : stored.type.ownership.rfind("borrow", 0) == 0 ? OwnershipKind::Borrowed : stored.owned ? OwnershipKind::Owned : OwnershipKind::Value);
	stored.region = stored.region.empty() ? (stored.pooled ? "pool" : "heap") : stored.region;
	scopes_.back()[name] = std::move(stored);
	return true;
}

void SemanticAnalyzer::resetVariables() {
	scopes_.assign(1, std::unordered_map<std::string, Variable>{});
	strongEdges_.clear();
}

void SemanticAnalyzer::mergeBranchScopes(const std::vector<std::unordered_map<std::string, Variable>> &before, const std::vector<std::unordered_map<std::string, Variable>> &thenScopes, const std::vector<std::unordered_map<std::string, Variable>> &elseScopes) {
	scopes_ = before;
	const auto count = std::min(before.size(), std::min(thenScopes.size(), elseScopes.size()));
	for (std::size_t index = 0; index < count; ++index) {
		for (const auto &[name, _] : before[index]) {
			const auto thenIt = thenScopes[index].find(name);
			const auto elseIt = elseScopes[index].find(name);
			if (thenIt == thenScopes[index].end() || elseIt == elseScopes[index].end()) continue;
			auto &merged = scopes_[index][name];
			const auto &thenVariable = thenIt->second;
			const auto &elseVariable = elseIt->second;
			merged.used = thenVariable.used || elseVariable.used;
			merged.initialised = thenVariable.initialised && elseVariable.initialised;
			merged.moved = thenVariable.moved && elseVariable.moved;
			merged.maybeMoved = thenVariable.maybeMoved || elseVariable.maybeMoved || thenVariable.moved != elseVariable.moved;
			merged.owned = thenVariable.owned || elseVariable.owned;
			merged.unique = thenVariable.unique && elseVariable.unique;
			if (thenVariable.region != elseVariable.region) merged.region = "unknown";
			merged.pooled = thenVariable.pooled || elseVariable.pooled;
			merged.coroutine = thenVariable.coroutine || elseVariable.coroutine;
			merged.coroutinePooled = thenVariable.coroutinePooled || elseVariable.coroutinePooled;
			merged.coroutineBorrowed = thenVariable.coroutineBorrowed || elseVariable.coroutineBorrowed;
			merged.coroutineMutable = thenVariable.coroutineMutable || elseVariable.coroutineMutable;
		}
	}
}

// mergeUsedFlags unions the diagnostic-only used flag from source into target.
// Unlike the flow-sensitive fields, a read in a branch that returns or breaks
// must still count as a use, so this runs for every branch and not only when
// both continue.
void SemanticAnalyzer::mergeUsedFlags(std::vector<std::unordered_map<std::string, Variable>> &target, const std::vector<std::unordered_map<std::string, Variable>> &source) {
	const auto count = std::min(target.size(), source.size());
	for (std::size_t index = 0; index < count; ++index) {
		for (auto &[name, variable] : target[index]) {
			const auto it = source[index].find(name);
			if (it != source[index].end() && it->second.used) variable.used = true;
		}
	}
}

Type SemanticAnalyzer::analyseExpression(const Expr &expression) {
	if (dynamic_cast<const IntegerExpr *>(&expression) != nullptr) return Type{ValueType::Int, 64};
	if (dynamic_cast<const FloatExpr *>(&expression) != nullptr) return Type{ValueType::Float, 64};
	if (dynamic_cast<const StringExpr *>(&expression) != nullptr) return makeType(ValueType::String);
	if (dynamic_cast<const BooleanExpr *>(&expression) != nullptr) return makeType(ValueType::Bool);
	if (dynamic_cast<const NilExpr *>(&expression) != nullptr) return makeType(ValueType::Nil);
	if (const auto *list = dynamic_cast<const ListExpr *>(&expression)) {
		if (list->elements.empty()) {
			errorAt(list->location, mehCppLiteralStage1SrcSemaCpp189);
			return makeType(ValueType::Invalid);
		}
		const auto element = analyseExpression(*list->elements[0]);
		for (std::size_t index = 1; index < list->elements.size(); ++index) {
			const auto next = analyseExpression(*list->elements[index]);
			if (!assignable(element, next, list->elements[index].get())) {
				errorAt(list->elements[index]->location, mehCppLiteralStage1SrcSemaCpp190 + std::to_string(index + 1) + mehCppLiteralStage1SrcSemaCpp191 + typeName(next) + mehCppLiteralStage1SrcSemaCpp192 + typeName(element));
			}
		}
		const auto listType = Type{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp143 + encodeType(element)};
		const_cast<ListExpr *>(list)->elementType = encodeType(element);
		return listType;
	}
	if (const auto *name = dynamic_cast<const NameExpr *>(&expression)) {
		const auto variable = findVariable(name->name);
		if (variable != nullptr) {
			if (!variable->initialised) {
				errorAt(name->location, "use of uninitialised value '" + name->name + "'");
				return makeType(ValueType::Invalid);
			}
			if (variable->moved || variable->maybeMoved) {
				errorAt(name->location, mehCppLiteralStage1SrcSemaCpp601 + name->name + mehCppLiteralStage1SrcSemaCpp116);
				return makeType(ValueType::Invalid);
			}
			variable->used = true;
			return variable->type;
		}
		// A bare module const reference (flat within its own module, the
		// runtime prelude, or a @dot import).
		const auto constant = consts_.find(name->name);
		if (constant != consts_.end()) {
			const auto &owner = constant->second.module;
			if (owner.empty() || owner == mehCppLiteralStage1SrcSemaCpp170 || owner == currentModule_ || moduleExportsFlat(owner)) return constant->second.type;
			errorAt(name->location, mehCppLiteralStage1SrcSemaCpp193 + name->name + mehCppLiteralStage1SrcSemaCpp194 + owner + mehCppLiteralStage1SrcSemaCpp174 + owner + mehCppLiteralStage1SrcSemaCpp175 + name->name + mehCppLiteralStage1SrcSemaCpp116);
			return makeType(ValueType::Invalid);
		}
		// A module-level mutable `mut` global reference.
		const auto global = globals_.find(name->name);
		if (global != globals_.end()) {
			const auto &owner = global->second.module;
			if (owner.empty() || owner == mehCppLiteralStage1SrcSemaCpp170 || owner == currentModule_ || moduleExportsFlat(owner)) return global->second.type;
			errorAt(name->location, mehCppLiteralStage1SrcSemaCpp193 + name->name + mehCppLiteralStage1SrcSemaCpp194 + owner + mehCppLiteralStage1SrcSemaCpp174 + owner + mehCppLiteralStage1SrcSemaCpp175 + name->name + mehCppLiteralStage1SrcSemaCpp116);
			return makeType(ValueType::Invalid);
		}
		// A bare function name used as a value becomes a function reference.
		const auto function = functions_.find(name->name);
		if (function != functions_.end()) {
			usedFunctions_.insert(function->first);
			// Raw parameter type names (keeping the variadic "..." marker) so a
			// fn:...T> value is distinct from fn:list:T>.
			std::vector<std::string> rawParams;
			const auto rawIt = functionParamNames_.find(name->name);
			if (rawIt != functionParamNames_.end()) rawParams = rawIt->second;
			if (rawParams.empty()) {
				for (const auto &parameter : function->second.parameters) rawParams.push_back(encodeType(parameter));
			}
			std::vector<std::string> rawResults;
			for (const auto &result : function->second.results) rawResults.push_back(encodeType(result));
			// Resolve the complete encoded signature before using it as an
			// interface key. This makes a qualified imported type and its
			// defining module's bare spelling identical.
			const auto fnType = typeFromName(encodeFnType(rawParams, rawResults));
			if (fnType.kind == ValueType::Invalid) return fnType;
			std::vector<std::string> params;
			std::vector<std::string> results;
			parseFnType(fnType.name, params, results);
			ensureFnInterface(fnType.name);
			const auto className = mehCppLiteralStage1SrcSemaCpp195 + name->name;
			if (structs_.find(className) == structs_.end()) {
				StructDecl adapter;
				adapter.location = name->location;
				adapter.name = className;
				adapter.isClass = true;
				Function invoke;
				invoke.location = name->location;
				invoke.name = mehCppLiteralStage1SrcSemaCpp196;
				invoke.receiverType = className;
				invoke.module = currentModule_;
				std::vector<ExprPtr> args;
				for (std::size_t index = 0; index < params.size(); ++index) {
					const auto paramName = mehCppLiteralStage1SrcSemaCpp197 + std::to_string(index);
					invoke.parameters.push_back(Parameter{paramName, params[index]});
					auto argument = std::make_unique<NameExpr>(paramName);
					// A variadic list parameter forwards through the spread
					// syntax so the callee receives its concrete list type.
					if (params[index].rfind(mehCppLiteralStage1SrcSemaCpp036, 0) == 0) argument->spread = true;
					args.push_back(std::move(argument));
				}
				invoke.returnTypes = results;
				auto call = std::make_unique<CallExpr>(name->name, std::move(args));
				if (results.empty()) {
					invoke.body.push_back(std::make_unique<ExpressionStatement>(std::move(call)));
				} else if (results.size() == 1) {
					std::vector<ExprPtr> values;
					values.push_back(std::move(call));
					invoke.body.push_back(std::make_unique<ReturnStatement>(std::move(values)));
				} else {
					std::vector<std::string> tempNames;
					for (std::size_t index = 0; index < results.size(); ++index) tempNames.push_back(mehCppLiteralStage1SrcSemaCpp198 + std::to_string(index));
					invoke.body.push_back(std::make_unique<MultiValueStatement>(tempNames, std::move(call)));
					std::vector<ExprPtr> values;
					for (const auto &temp : tempNames) values.push_back(std::make_unique<NameExpr>(temp));
					invoke.body.push_back(std::make_unique<ReturnStatement>(std::move(values)));
				}
				adapter.methods.push_back(std::move(invoke));
				synthesizedStructs_.push_back(std::move(adapter));
				structs_[className] = &synthesizedStructs_.back();
				declareStructMethods(synthesizedStructs_.back());
				const auto savedScopes = scopes_;
				const auto savedResults = currentResults_;
				const bool savedReturns = currentFunctionReturns_;
				const bool savedFlow = flowContinues_;
				const int savedLoopDepth = loopDepth_;
				const std::string savedModule = currentModule_;
				const auto savedPoolNames = poolNames_;
				analyseFunction(synthesizedStructs_.back().methods.back());
				scopes_ = savedScopes;
				currentResults_ = savedResults;
				currentFunctionReturns_ = savedReturns;
				flowContinues_ = savedFlow;
				loopDepth_ = savedLoopDepth;
				currentModule_ = savedModule;
				poolNames_ = savedPoolNames;
			}
			return fnType;
		}
		if (genericFunctions_.find(name->name) != genericFunctions_.end()) {
			errorAt(name->location, mehCppLiteralStage1SrcSemaCpp199 + name->name + mehCppLiteralStage1SrcSemaCpp200);
			return makeType(ValueType::Invalid);
		}
		// argv: the program's command-line arguments as a list of strings,
		// available unqualified and without any import. User declarations of
		// the same name shadow it (handled above).
		if (name->name == mehCppLiteralStage1SrcSemaCpp201) return Type{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp202};
		errorAt(name->location, mehCppLiteralStage1SrcSemaCpp203 + name->name + mehCppLiteralStage1SrcSemaCpp116);
		return makeType(ValueType::Invalid);
	}
	if (const auto *lambda = dynamic_cast<const LambdaExpr *>(&expression)) {
		return analyseLambda(*lambda);
	}
	if (const auto *call = dynamic_cast<const IndirectCallExpr *>(&expression)) {
		const auto callee = analyseExpression(*call->callee);
		if (callee.kind == ValueType::Invalid) return makeType(ValueType::Invalid);
		if (!isFnType(callee)) {
			errorAt(call->location, mehCppLiteralStage1SrcSemaCpp204 + typeName(callee) + mehCppLiteralStage1SrcSemaCpp205);
			return makeType(ValueType::Invalid);
		}
		if (!validateIndirectArguments(call->location, callee.name, call->arguments)) return makeType(ValueType::Invalid);
		const auto signature = fnSignature(callee.name);
		if (signature.results.size() > 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp206 + std::to_string(signature.results.size()) + mehCppLiteralStage1SrcSemaCpp207);
		return signature.results.size() == 1 ? signature.results[0] : makeType(ValueType::Invalid);
	}
	if (const auto *created = dynamic_cast<const NewExpr *>(&expression)) {
		if (!created->allocator.empty() && created->allocator != "heap"
			&& std::find(poolNames_.begin(), poolNames_.end(), created->allocator) == poolNames_.end()) {
			errorAt(created->location, "allocator pool '" + created->allocator + "' is not active");
		}
		if (created->typeName.rfind(mehCppLiteralStage1SrcSemaCpp168, 0) == 0) {
			if (created->arguments.size() > 1) errorAt(created->location, mehCppLiteralStage1SrcSemaCpp208);
			for (const auto &argument : created->arguments) {
				const auto capacity = analyseExpression(*argument);
				if (capacity.kind != ValueType::Int) errorAt(created->location, mehCppLiteralStage1SrcSemaCpp209 + typeName(capacity));
			}
			return Type{ValueType::Chan, 0, created->typeName};
		}
		if (created->typeName.rfind(mehCppLiteralStage1SrcSemaCpp143, 0) == 0) {
			if (!created->arguments.empty()) errorAt(created->location, mehCppLiteralStage1SrcSemaCpp210);
			return Type{ValueType::List, 0, created->typeName};
		}
		if (created->typeName.rfind(mehCppLiteralStage1SrcSemaCpp144, 0) == 0) {
			if (!created->arguments.empty()) errorAt(created->location, mehCppLiteralStage1SrcSemaCpp211);
			const auto element = setElementType(Type{ValueType::Set, 0, created->typeName});
			if (element.kind == ValueType::Invalid) {
				errorAt(created->location, mehCppLiteralStage1SrcSemaCpp212);
				return makeType(ValueType::Invalid);
			}
			const bool hashable = element.kind == ValueType::Int || element.kind == ValueType::UInt || element.kind == ValueType::Float
				|| element.kind == ValueType::Bool || element.kind == ValueType::String || element.kind == ValueType::Error;
			if (!hashable) errorAt(created->location, mehCppLiteralStage1SrcSemaCpp213 + typeName(element) + mehCppLiteralStage1SrcSemaCpp214);
			return Type{ValueType::Set, 0, created->typeName};
		}
		if (created->typeName.rfind(mehCppLiteralStage1SrcSemaCpp169, 0) == 0) {
			if (!created->arguments.empty()) errorAt(created->location, mehCppLiteralStage1SrcSemaCpp215);
			const auto key = mapKeyType(Type{ValueType::Map, 0, created->typeName});
			const auto value = mapValueType(Type{ValueType::Map, 0, created->typeName});
			if (key.kind == ValueType::Invalid || value.kind == ValueType::Invalid) {
				errorAt(created->location, mehCppLiteralStage1SrcSemaCpp216);
				return makeType(ValueType::Invalid);
			}
			const bool hashable = key.kind == ValueType::Int || key.kind == ValueType::UInt || key.kind == ValueType::Float
				|| key.kind == ValueType::Bool || key.kind == ValueType::String || key.kind == ValueType::Error;
			if (!hashable) errorAt(created->location, mehCppLiteralStage1SrcSemaCpp217 + typeName(key) + mehCppLiteralStage1SrcSemaCpp214);
			for (const auto &literal : created->literals) {
				const auto literalKey = analyseExpression(*literal.first);
				const auto literalValue = analyseExpression(*literal.second);
				if (key.kind != ValueType::Invalid && !assignable(key, literalKey, literal.first.get())) errorAt(literal.first->location, mehCppLiteralStage1SrcSemaCpp218 + typeName(key) + mehCppLiteralStage1SrcSemaCpp219 + typeName(literalKey));
				if (value.kind != ValueType::Invalid && !assignable(value, literalValue, literal.second.get())) errorAt(literal.second->location, mehCppLiteralStage1SrcSemaCpp220 + typeName(value) + mehCppLiteralStage1SrcSemaCpp219 + typeName(literalValue));
			}
			return Type{ValueType::Map, 0, created->typeName};
		}
		if (created->typeName == mehCppLiteralStage1SrcSemaCpp132) {
			if (!created->arguments.empty()) errorAt(created->location, mehCppLiteralStage1SrcSemaCpp221);
			return makeType(ValueType::Mutex);
		}
		if (created->typeName == mehCppLiteralStage1SrcSemaCpp133) {
			if (!created->arguments.empty()) errorAt(created->location, mehCppLiteralStage1SrcSemaCpp222);
			return makeType(ValueType::WaitGroup);
		}
		if (created->typeName == mehCppLiteralStage1SrcSemaCpp134) {
			if (created->arguments.size() > 1) errorAt(created->location, mehCppLiteralStage1SrcSemaCpp223);
			for (const auto &argument : created->arguments) {
				if (analyseExpression(*argument).kind != ValueType::Int) errorAt(argument->location, mehCppLiteralStage1SrcSemaCpp224);
			}
			return makeType(ValueType::Buffer);
		}
		if (!created->literals.empty()) {
			checkBareTypeRefs(created->typeName, created->location);
			const auto bareName = bareTypeName(created->typeName);
			const auto *declaration = structNamed(bareName);
			if (declaration == nullptr) {
				errorAt(created->location, mehCppLiteralStage1SrcSemaCpp225 + created->typeName + mehCppLiteralStage1SrcSemaCpp226);
				return makeType(ValueType::Invalid);
			}
			if (declaration->isClass) errorAt(created->location, mehCppLiteralStage1SrcSemaCpp227 + created->typeName + mehCppLiteralStage1SrcSemaCpp228 + created->typeName + mehCppLiteralStage1SrcSemaCpp229);
			std::unordered_set<std::string> seen;
			for (const auto &literal : created->literals) {
				const auto *fieldName = dynamic_cast<const NameExpr *>(literal.first.get());
				if (fieldName == nullptr) { errorAt(created->location, mehCppLiteralStage1SrcSemaCpp230); continue; }
				if (!seen.insert(fieldName->name).second) errorAt(created->location, mehCppLiteralStage1SrcSemaCpp231 + fieldName->name + mehCppLiteralStage1SrcSemaCpp232 + created->typeName + mehCppLiteralStage1SrcSemaCpp233);
				const auto *field = fieldNamed(*declaration, fieldName->name);
				if (field == nullptr) {
					errorAt(literal.first->location, mehCppLiteralStage1SrcSemaCpp135 + created->typeName + mehCppLiteralStage1SrcSemaCpp234 + fieldName->name + mehCppLiteralStage1SrcSemaCpp116);
					continue;
				}
				const auto fieldType = typeFromName(field->type);
				const auto valueType = analyseExpression(*literal.second);
				if (fieldType.kind != ValueType::Invalid && valueType.kind != ValueType::Invalid && !assignable(fieldType, valueType, literal.second.get())) {
					errorAt(literal.second->location, mehCppLiteralStage1SrcSemaCpp235 + fieldName->name + mehCppLiteralStage1SrcSemaCpp236 + typeName(fieldType) + mehCppLiteralStage1SrcSemaCpp219 + typeName(valueType));
				}
			}
			return Type{ValueType::Struct, 0, bareName};
		}
		checkBareTypeRefs(created->typeName, created->location);
		const auto *init = checkNewArgs(*created);
		if (init != nullptr && init->returnTypes.size() == 1 && typeFromName(init->returnTypes[0]).kind == ValueType::Error) {
			errorAt(created->location, mehCppLiteralStage1SrcSemaCpp237);
		}
		return Type{ValueType::Struct, 0, bareTypeName(created->typeName)};
	}
	if (const auto *member = dynamic_cast<const MemberExpr *>(&expression)) {
		// A module-qualified enum member pkg.Enum.Entry.
		if (const auto *objMember = dynamic_cast<const MemberExpr *>(member->object.get())) {
			if (const auto *moduleRef = dynamic_cast<const NameExpr *>(objMember->object.get()); moduleRef != nullptr && findVariable(moduleRef->name) == nullptr && isImportedModule(moduleRef->name)) {
				const auto enumOwner = enumModules_.find(objMember->name);
				if (enumOwner != enumModules_.end() && enumOwner->second == moduleRef->name) {
					const auto entry = enumEntryValues_.find(objMember->name + mehCppLiteralStage1SrcSemaCpp175 + member->name);
					if (entry == enumEntryValues_.end()) {
						errorAt(member->location, mehCppLiteralStage1SrcSemaCpp238 + objMember->name + mehCppLiteralStage1SrcSemaCpp239 + member->name + mehCppLiteralStage1SrcSemaCpp116);
						return makeType(ValueType::Invalid);
					}
					return Type{ValueType::Int, 64};
				}
			}
		}
		// A module-qualified constant pkg.Const: the object is an imported
		// module name, not a value.
		if (const auto *moduleRef = dynamic_cast<const NameExpr *>(member->object.get()); moduleRef != nullptr && findVariable(moduleRef->name) == nullptr && isImportedModule(moduleRef->name)) {
			const auto moduleName = moduleRef->name;
			const auto constant = consts_.find(member->name);
			if (constant == consts_.end() || constant->second.module != moduleName) {
				errorAt(member->location, mehCppLiteralStage1SrcSemaCpp240 + moduleName + mehCppLiteralStage1SrcSemaCpp241 + member->name + mehCppLiteralStage1SrcSemaCpp116);
				return makeType(ValueType::Invalid);
			}
			return constant->second.type;
		}
		const auto object = analyseExpression(*member->object);
		if (object.kind != ValueType::Struct) {
			errorAt(member->location, mehCppLiteralStage1SrcSemaCpp242 + typeName(object));
			return makeType(ValueType::Invalid);
		}
		const auto *declaration = structNamed(object.name);
		if (declaration == nullptr) {
			errorAt(member->location, mehCppLiteralStage1SrcSemaCpp243 + object.name + mehCppLiteralStage1SrcSemaCpp116);
			return makeType(ValueType::Invalid);
		}
		const auto *field = fieldNamed(*declaration, member->name);
		if (field == nullptr) {
			errorAt(member->location, mehCppLiteralStage1SrcSemaCpp135 + object.name + mehCppLiteralStage1SrcSemaCpp244 + member->name + mehCppLiteralStage1SrcSemaCpp116);
			return makeType(ValueType::Invalid);
		}
		return typeFromName(field->type);
	}
	if (const auto *colon = dynamic_cast<const ColonSubscriptExpr *>(&expression)) {
		const auto object = analyseExpression(*colon->object);
		if (object.kind == ValueType::Map) {
			const auto index = analyseExpression(*colon->index);
			std::string spelling = colon->assertedType;
			if (spelling.empty() && colon->high != nullptr) spelling = typeSpelling(*colon->high);
			if (spelling.empty()) {
				errorAt(colon->location, mehCppLiteralStage1SrcSemaCpp249 + typeName(object));
				return makeType(ValueType::Invalid);
			}
			const auto asserted = typeFromName(spelling);
			if (asserted.kind == ValueType::Invalid) {
				errorAt(colon->high == nullptr ? colon->location : colon->high->location, "unknown type '" + spelling + "'");
				return makeType(ValueType::Invalid);
			}
			const_cast<ColonSubscriptExpr *>(colon)->assertedType = spelling;
			const auto keyType = mapKeyType(object);
			if (!assignable(keyType, index, colon->index.get())) errorAt(colon->location, mehCppLiteralStage1SrcSemaCpp218 + typeName(keyType) + mehCppLiteralStage1SrcSemaCpp219 + typeName(index));
			errorAt(colon->location, "typed map lookup requires a two-value assignment");
			return asserted;
		}
		const auto low = analyseExpression(*colon->index);
		Type high = makeType(ValueType::Invalid);
		if (!colon->assertedType.empty()) high = typeFromName(colon->assertedType);
		else if (colon->high != nullptr) high = analyseExpression(*colon->high);
		if (colon->assertedType.empty() && (object.kind == ValueType::List || object.kind == ValueType::String)) {
			if (low.kind != ValueType::Int && low.kind != ValueType::UInt) errorAt(colon->index->location, "slice bound must be an integer, got " + typeName(low));
			if (colon->high != nullptr && high.kind != ValueType::Int && high.kind != ValueType::UInt) errorAt(colon->high->location, "slice bound must be an integer, got " + typeName(high));
			return object;
		}
		if (!colon->assertedType.empty()) errorAt(colon->location, "typed map lookup requires a map");
		else errorAt(colon->location, mehCppLiteralStage1SrcSemaCpp249 + typeName(object));
		return makeType(ValueType::Invalid);
	}
	if (const auto *indexed = dynamic_cast<const IndexExpr *>(&expression)) {
		const auto object = analyseExpression(*indexed->object);
		const auto index = analyseExpression(*indexed->index);
		if (!indexed->assertedType.empty() && object.kind != ValueType::Map) {
			errorAt(indexed->location, "typed map lookup requires a map");
			return makeType(ValueType::Invalid);
		}
		if (object.kind == ValueType::List) {
			if (!isNumeric(index)) errorAt(indexed->location, mehCppLiteralStage1SrcSemaCpp245 + typeName(index));
			return listElementType(object);
		}
		if (object.kind == ValueType::String) {
			if (!isNumeric(index)) errorAt(indexed->location, mehCppLiteralStage1SrcSemaCpp246 + typeName(index));
			return Type{ValueType::UInt, 8};
		}
		if (object.kind == ValueType::Map) {
			const auto keyType = mapKeyType(object);
			if (!assignable(keyType, index, indexed->index.get())) errorAt(indexed->location, mehCppLiteralStage1SrcSemaCpp218 + typeName(keyType) + mehCppLiteralStage1SrcSemaCpp219 + typeName(index));
			if (!indexed->assertedType.empty()) {
				errorAt(indexed->location, "typed map lookup requires a two-value assignment");
				return typeFromName(indexed->assertedType);
			}
			return mapValueType(object);
		}
		errorAt(indexed->location, mehCppLiteralStage1SrcSemaCpp247 + typeName(object));
		return makeType(ValueType::Invalid);
	}
	if (const auto *slice = dynamic_cast<const SliceExpr *>(&expression)) {
		const auto object = analyseExpression(*slice->object);
		const auto low = analyseExpression(*slice->low);
		const auto high = analyseExpression(*slice->high);
		if (object.kind == ValueType::List) {
			if (!isNumeric(low)) errorAt(slice->low->location, mehCppLiteralStage1SrcSemaCpp248 + typeName(low));
			if (!isNumeric(high)) errorAt(slice->high->location, mehCppLiteralStage1SrcSemaCpp248 + typeName(high));
			return object;
		}
		errorAt(slice->location, mehCppLiteralStage1SrcSemaCpp249 + typeName(object));
		return makeType(ValueType::Invalid);
	}
	if (const auto *call = dynamic_cast<const MemberCallExpr *>(&expression)) {
		// A module-qualified call pkg.Name(...): the object is an imported
		// module name, not a value. Validate that the module exports Name and
		// return its signature; codegen emits the bare function.
		if (const auto *moduleRef = dynamic_cast<const NameExpr *>(call->object.get()); moduleRef != nullptr && findVariable(moduleRef->name) == nullptr && isImportedModule(moduleRef->name)) {
			const auto moduleName = moduleRef->name;
			if (moduleName == mehCppLiteralStage1SrcSemaCpp250 && call->name == mehCppLiteralStage1SrcSemaCpp251) {
				if (!call->arguments.empty()) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp252);
				return makeType(ValueType::String);
			}
			// A generic module function instantiates on first use, like a bare
			// generic call.
			if (functions_.find(call->name) == functions_.end() && genericFunctions_.find(call->name) != genericFunctions_.end()) {
				std::vector<ExprPtr> saved;
				auto &arguments = const_cast<MemberCallExpr *>(call)->arguments;
				for (auto &argument : arguments) saved.push_back(std::move(argument));
				CallExpr temp(call->name, {});
				temp.location = call->location;
				for (auto &argument : saved) temp.arguments.push_back(std::move(argument));
				const int status = resolveGenericCall(temp);
				arguments.clear();
				for (auto &argument : temp.arguments) arguments.push_back(std::move(argument));
				if (status < 0) return makeType(ValueType::Invalid);
				// The instantiated function is keyed by its mangled name; keep
				// the call site in sync so codegen emits the right function.
				const_cast<MemberCallExpr *>(call)->name = temp.name;
			}
			const auto key = functionKey(moduleName, call->name);
			const auto moduleFn = functions_.find(key);
			const auto owner = functionModules_.find(key);
			if (moduleFn == functions_.end() || owner == functionModules_.end() || owner->second != moduleName) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp240 + moduleName + mehCppLiteralStage1SrcSemaCpp253 + call->name + mehCppLiteralStage1SrcSemaCpp116);
				return makeType(ValueType::Invalid);
			}
			if (!call->name.empty() && std::islower(static_cast<unsigned char>(call->name[0]))) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp254 + call->name + mehCppLiteralStage1SrcSemaCpp255 + (currentModule_.empty() ? mehCppLiteralStage1SrcSemaCpp185 : currentModule_) + mehCppLiteralStage1SrcSemaCpp256);
				return makeType(ValueType::Invalid);
			}
			usedFunctions_.insert(call->name);
			std::vector<std::string> paramNames;
			const auto paramNamesIt = functionParamNames_.find(call->name);
			if (paramNamesIt != functionParamNames_.end()) paramNames = paramNamesIt->second;
			const bool variadic = sigVariadic(paramNames);
			const auto fix = paramNames.empty() ? moduleFn->second.parameters.size() : sigFixedParamCount(paramNames);
			const bool hasArgs = !call->arguments.empty();
			const bool spread = hasArgs && call->arguments.back()->spread;
			if (spread && !variadic) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp257 + moduleName + mehCppLiteralStage1SrcSemaCpp175 + call->name + mehCppLiteralStage1SrcSemaCpp258);
			} else if (spread && variadic && call->arguments.size() != fix + 1) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp257 + moduleName + mehCppLiteralStage1SrcSemaCpp175 + call->name + mehCppLiteralStage1SrcSemaCpp259 + std::to_string(fix + 1) + mehCppLiteralStage1SrcSemaCpp260 + std::to_string(call->arguments.size()));
			} else if (!spread && variadic && call->arguments.size() < fix) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp257 + moduleName + mehCppLiteralStage1SrcSemaCpp175 + call->name + mehCppLiteralStage1SrcSemaCpp261 + std::to_string(fix) + mehCppLiteralStage1SrcSemaCpp262 + std::to_string(call->arguments.size()));
			} else if (!variadic && call->arguments.size() != moduleFn->second.parameters.size()) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp263 + moduleName + mehCppLiteralStage1SrcSemaCpp175 + call->name + mehCppLiteralStage1SrcSemaCpp116);
			}
			for (std::size_t index = 0; index < call->arguments.size(); ++index) {
				const auto argument = analyseExpression(*call->arguments[index]);
				Type param = makeType(ValueType::Invalid);
				if (index < fix) {
					param = moduleFn->second.parameters[index];
				} else if (variadic) {
					if (call->arguments[index]->spread) {
						param = moduleFn->second.parameters.back();
					} else {
						param = typeFromName(variadicElement(paramNames.back()));
					}
				}
				if (!assignable(param, argument, call->arguments[index].get())) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp264 + std::to_string(index + 1) + mehCppLiteralStage1SrcSemaCpp265 + moduleName + mehCppLiteralStage1SrcSemaCpp175 + call->name + mehCppLiteralStage1SrcSemaCpp236 + typeName(param) + mehCppLiteralStage1SrcSemaCpp219 + typeName(argument));
			}
			if (moduleFn->second.results.size() == 1) return moduleFn->second.results[0];
			return makeType(ValueType::Invalid);
		}
		if (const auto *build = dynamic_cast<const NameExpr *>(call->object.get()); build != nullptr && build->name == mehCppLiteralStage1SrcSemaCpp266) {
			if (call->name == mehCppLiteralStage1SrcSemaCpp267 || call->name == mehCppLiteralStage1SrcSemaCpp268) {
				if (!call->arguments.empty()) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp269 + call->name + mehCppLiteralStage1SrcSemaCpp270);
				return makeType(ValueType::String);
			}
		}
		const auto object = analyseExpression(*call->object);
		const bool mutatingReceiver = object.kind == ValueType::Struct ||
			(object.kind == ValueType::List && (call->name == "append" || call->name == "delete")) ||
			(object.kind == ValueType::Map && (call->name == "set" || call->name == "delete")) ||
			(object.kind == ValueType::Set && (call->name == "add" || call->name == "delete")) ||
			(object.kind == ValueType::Buffer && (call->name == "append" || call->name == "appendByte" || call->name == "reset" || call->name == "freeze"));
		if (mutatingReceiver && hasBorrowConflict(*call->object)) errorAt(call->location, "cannot mutate a value while it is borrowed");
		if (call->name == mehCppLiteralStage1SrcSemaCpp271) {
			if (!call->arguments.empty()) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp272);
			const bool stringable = object.kind == ValueType::String || object.kind == ValueType::Error || object.kind == ValueType::Bool || isNumeric(object);
			if (!stringable) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp273 + typeName(object));
			return makeType(ValueType::String);
		}
		if (object.kind == ValueType::List && (call->name == mehCppLiteralStage1SrcSemaCpp274 || call->name == mehCppLiteralStage1SrcSemaCpp275 || call->name == mehCppLiteralStage1SrcSemaCpp276)) {
			if (call->name == mehCppLiteralStage1SrcSemaCpp274) {
				if (call->arguments.size() != 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp277);
				else {
					const auto element = listElementType(object);
					const auto value = analyseExpression(*call->arguments[0]);
					if (value.ownership.rfind("borrow(", 0) == 0) errorAt(call->location, "borrowed value cannot escape into an owning container");
					if (element.kind != ValueType::Invalid && !assignable(element, value, call->arguments[0].get())) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp278 + typeName(value) + mehCppLiteralStage1SrcSemaCpp279 + typeName(element));
				}
				return makeType(ValueType::Invalid);
			}
			if (!call->arguments.empty()) errorAt(call->location, call->name + mehCppLiteralStage1SrcSemaCpp270);
			return Type{ValueType::Int, 64};
		}
		if (object.kind == ValueType::Map && (call->name == mehCppLiteralStage1SrcSemaCpp280 || call->name == mehCppLiteralStage1SrcSemaCpp275)) {
			if (call->name == mehCppLiteralStage1SrcSemaCpp280) {
				if (call->arguments.size() != 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp281);
				else {
					const auto key = mapKeyType(object);
					const auto value = analyseExpression(*call->arguments[0]);
					if (value.ownership.rfind("borrow(", 0) == 0) errorAt(call->location, "borrowed value cannot escape into an owning container");
					if (key.kind != ValueType::Invalid && !assignable(key, value, call->arguments[0].get())) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp282 + typeName(value) + mehCppLiteralStage1SrcSemaCpp283 + typeName(key));
				}
				return makeType(ValueType::Invalid);
			}
			if (!call->arguments.empty()) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp284);
			return Type{ValueType::Int, 64};
		}
		if (object.kind == ValueType::Set && (call->name == mehCppLiteralStage1SrcSemaCpp285 || call->name == mehCppLiteralStage1SrcSemaCpp286 || call->name == mehCppLiteralStage1SrcSemaCpp280 || call->name == mehCppLiteralStage1SrcSemaCpp275)) {
			if (call->name == mehCppLiteralStage1SrcSemaCpp275) {
				if (!call->arguments.empty()) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp284);
				return Type{ValueType::Int, 64};
			}
			if (call->name == mehCppLiteralStage1SrcSemaCpp286) {
				if (call->arguments.size() != 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp287);
				else {
					const auto element = setElementType(object);
					const auto value = analyseExpression(*call->arguments[0]);
					if (element.kind != ValueType::Invalid && !assignable(element, value, call->arguments[0].get())) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp288 + typeName(value) + mehCppLiteralStage1SrcSemaCpp289 + typeName(element));
				}
				return makeType(ValueType::Bool);
			}
			if (call->arguments.size() != 1) errorAt(call->location, call->name + mehCppLiteralStage1SrcSemaCpp290);
			else {
				const auto element = setElementType(object);
				const auto value = analyseExpression(*call->arguments[0]);
				if (value.ownership.rfind("borrow(", 0) == 0) errorAt(call->location, "borrowed value cannot escape into an owning container");
				if (element.kind != ValueType::Invalid && !assignable(element, value, call->arguments[0].get())) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp291 + call->name + mehCppLiteralStage1SrcSemaCpp140 + typeName(value) + mehCppLiteralStage1SrcSemaCpp292 + typeName(element));
			}
			return makeType(ValueType::Invalid);
		}
		if (object.kind == ValueType::String && call->name == mehCppLiteralStage1SrcSemaCpp275) {
			if (!call->arguments.empty()) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp284);
			return Type{ValueType::Int, 64};
		}
		if (object.kind == ValueType::Mutex && (call->name == mehCppLiteralStage1SrcSemaCpp293 || call->name == mehCppLiteralStage1SrcSemaCpp294 || call->name == mehCppLiteralStage1SrcSemaCpp295)) {
			if (!call->arguments.empty()) errorAt(call->location, call->name + mehCppLiteralStage1SrcSemaCpp270);
			return call->name == mehCppLiteralStage1SrcSemaCpp295 ? makeType(ValueType::Bool) : makeType(ValueType::Invalid);
		}
		if (object.kind == ValueType::WaitGroup) {
			if (call->name == mehCppLiteralStage1SrcSemaCpp296) {
				if (!call->arguments.empty()) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp297);
				return Type{ValueType::Int, 64};
			}
			if (call->name == mehCppLiteralStage1SrcSemaCpp298 || call->name == mehCppLiteralStage1SrcSemaCpp299) {
				if (!call->arguments.empty()) errorAt(call->location, call->name + mehCppLiteralStage1SrcSemaCpp270);
				return makeType(ValueType::Invalid);
			}
			if (call->name == mehCppLiteralStage1SrcSemaCpp285) {
				if (call->arguments.size() != 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp300);
				return makeType(ValueType::Invalid);
			}
		}
		if (object.kind == ValueType::Buffer) {
			if (call->name == mehCppLiteralStage1SrcSemaCpp274) {
				if (call->arguments.size() != 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp301);
				else if (analyseExpression(*call->arguments[0]).kind != ValueType::List) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp302);
				return makeType(ValueType::Invalid);
			}
			if (call->name == mehCppLiteralStage1SrcSemaCpp303) {
				if (call->arguments.size() != 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp304);
				else if (!isNumeric(analyseExpression(*call->arguments[0]))) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp305);
				return makeType(ValueType::Invalid);
			}
			if (call->name == mehCppLiteralStage1SrcSemaCpp114) {
				if (!call->arguments.empty()) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp306);
				return makeType(ValueType::Invalid);
			}
			if (call->name == mehCppLiteralStage1SrcSemaCpp275 || call->name == mehCppLiteralStage1SrcSemaCpp276) {
				if (!call->arguments.empty()) errorAt(call->location, call->name + mehCppLiteralStage1SrcSemaCpp270);
				return Type{ValueType::Int, 64};
			}
			if (call->name == mehCppLiteralStage1SrcSemaCpp307) {
				if (!call->arguments.empty()) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp308);
				return Type{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp309};
			}
		}
		if (object.kind == ValueType::Interface) {
			const auto *method = interfaceMethod(object.name, call->name);
			if (method == nullptr) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp141 + object.name + mehCppLiteralStage1SrcSemaCpp310 + call->name + mehCppLiteralStage1SrcSemaCpp116);
				return makeType(ValueType::Invalid);
			}
			// A variadic interface method accepts any count at or above its
			// fixed parameters; a spread passes exactly fixed + 1 arguments.
			std::vector<std::string> paramNames;
			for (const auto &parameter : method->parameters) paramNames.push_back(parameter.type);
			const bool variadic = sigVariadic(paramNames);
			const auto fix = sigFixedParamCount(paramNames);
			const bool hasArgs = !call->arguments.empty();
			const bool spread = hasArgs && call->arguments.back()->spread;
			if (spread && !variadic) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp311 + call->name + mehCppLiteralStage1SrcSemaCpp258);
			} else if (spread && variadic && call->arguments.size() != fix + 1) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp311 + call->name + mehCppLiteralStage1SrcSemaCpp259 + std::to_string(fix + 1) + mehCppLiteralStage1SrcSemaCpp260 + std::to_string(call->arguments.size()));
			} else if (!spread && variadic && call->arguments.size() < fix) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp311 + call->name + mehCppLiteralStage1SrcSemaCpp261 + std::to_string(fix) + mehCppLiteralStage1SrcSemaCpp262 + std::to_string(call->arguments.size()));
			} else if (!variadic && call->arguments.size() != method->parameters.size()) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp312 + call->name + mehCppLiteralStage1SrcSemaCpp116);
			}
			for (std::size_t index = 0; index < call->arguments.size(); ++index) {
				const auto argument = analyseExpression(*call->arguments[index]);
				Type param = makeType(ValueType::Invalid);
				if (index < fix) {
					param = typeFromName(method->parameters[index].type);
				} else if (variadic) {
					if (call->arguments[index]->spread) {
						param = typeFromName(method->parameters.back().type);
					} else {
						param = typeFromName(variadicElement(paramNames.back()));
					}
				}
				if (!assignable(param, argument, call->arguments[index].get())) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp264 + std::to_string(index + 1) + mehCppLiteralStage1SrcSemaCpp313 + call->name + mehCppLiteralStage1SrcSemaCpp236 + typeName(param) + mehCppLiteralStage1SrcSemaCpp219 + typeName(argument));
			}
			if (method->returnTypes.size() > 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp311 + call->name + mehCppLiteralStage1SrcSemaCpp314 + std::to_string(method->returnTypes.size()) + mehCppLiteralStage1SrcSemaCpp207);
			return method->returnTypes.size() == 1 ? typeFromName(method->returnTypes[0]) : makeType(ValueType::Invalid);
		}
		if (object.kind != ValueType::Struct) {
			errorAt(call->location, mehCppLiteralStage1SrcSemaCpp315 + typeName(object));
			return makeType(ValueType::Invalid);
		}
		const auto *declaration = structNamed(object.name);
		// A function-typed field is called through its value.
		if (declaration != nullptr) {
			const auto *field = fieldNamed(*declaration, call->name);
			if (field != nullptr && isFnType(typeFromName(field->type))) {
				const auto fnType = typeFromName(field->type);
				if (!validateIndirectArguments(call->location, fnType.name, call->arguments)) return makeType(ValueType::Invalid);
				const auto signature = fnSignature(fnType.name);
				if (signature.results.size() > 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp235 + call->name + mehCppLiteralStage1SrcSemaCpp314 + std::to_string(signature.results.size()) + mehCppLiteralStage1SrcSemaCpp207);
				return signature.results.size() == 1 ? signature.results[0] : makeType(ValueType::Invalid);
			}
		}
		const auto *signature = checkMethodCall(*call, declaration);
		if (object.name == "Builder" && call->name == "AppendFormat" && !call->arguments.empty()) {
			if (const auto *literal = dynamic_cast<const StringExpr *>(call->arguments[0].get())) {
				const int placeholders = validateFormatString(literal->value, [&](const std::string &message) { errorAt(call->location, message); });
				if (placeholders >= 0 && !call->arguments.back()->spread && static_cast<std::size_t>(placeholders) != call->arguments.size() - 1)
					errorAt(call->location, "AppendFormat format has " + std::to_string(placeholders) + " placeholders but " + std::to_string(call->arguments.size() - 1) + " values");
			}
		}
		if (signature == nullptr) return makeType(ValueType::Invalid);
		if (signature->results.size() > 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp311 + call->name + mehCppLiteralStage1SrcSemaCpp314 + std::to_string(signature->results.size()) + mehCppLiteralStage1SrcSemaCpp207);
		return signature->results.size() == 1 ? signature->results[0] : makeType(ValueType::Invalid);
	}
	if (const auto *unary = dynamic_cast<const UnaryExpr *>(&expression)) {
		const auto operand = analyseExpression(*unary->operand);
		if (unary->op == TokenKind::Bang) {
			if (operand.kind != ValueType::Bool) errorAt(unary->location, mehCppLiteralStage1SrcSemaCpp316 + typeName(operand));
			return makeType(ValueType::Bool);
		}
		if (unary->op == TokenKind::Tilde) {
			if (operand.kind != ValueType::Int && operand.kind != ValueType::UInt) errorAt(unary->location, mehCppLiteralStage1SrcSemaCpp317 + typeName(operand));
			return operand;
		}
		if (!isNumeric(operand)) errorAt(unary->location, mehCppLiteralStage1SrcSemaCpp318 + typeName(operand));
		return operand;
	}
	if (const auto *binary = dynamic_cast<const BinaryExpr *>(&expression)) {
		if (binary->op == TokenKind::KeywordAnd || binary->op == TokenKind::KeywordOr) {
			// Boolean operators retain their ordinary non-narrowing semantics.
			const auto left = analyseExpression(*binary->left);
			const auto right = analyseExpression(*binary->right);
			if (left.kind != ValueType::Bool) errorAt(binary->location, mehCppLiteralStage1SrcSemaCpp319 + std::string(binary->op == TokenKind::KeywordAnd ? mehCppLiteralStage1SrcSemaCpp320 : mehCppLiteralStage1SrcSemaCpp321) + mehCppLiteralStage1SrcSemaCpp322 + typeName(left));
			if (right.kind != ValueType::Bool) errorAt(binary->location, mehCppLiteralStage1SrcSemaCpp319 + std::string(binary->op == TokenKind::KeywordAnd ? mehCppLiteralStage1SrcSemaCpp320 : mehCppLiteralStage1SrcSemaCpp321) + mehCppLiteralStage1SrcSemaCpp322 + typeName(right));
			return makeType(ValueType::Bool);
		}
		if (binary->op == TokenKind::Has) return analyseHas(*binary);
		const auto left = analyseExpression(*binary->left);
		const auto right = analyseExpression(*binary->right);
		const bool comparison = binary->op == TokenKind::EqualEqual || binary->op == TokenKind::NotEqual || binary->op == TokenKind::Less || binary->op == TokenKind::LessEqual || binary->op == TokenKind::Greater || binary->op == TokenKind::GreaterEqual;
		const bool bitwise = binary->op == TokenKind::Amp || binary->op == TokenKind::Pipe || binary->op == TokenKind::Caret || binary->op == TokenKind::LessLess || binary->op == TokenKind::GreaterGreater;
		if (isNumeric(left) && isNumeric(right)) {
			if (bitwise && (left.kind == ValueType::Float || right.kind == ValueType::Float)) {
				errorAt(binary->location, mehCppLiteralStage1SrcSemaCpp323 + typeName(left) + mehCppLiteralStage1SrcSemaCpp324 + typeName(right));
				return makeType(ValueType::Invalid);
			}
			if (binary->op == TokenKind::Percent && (left.kind == ValueType::Float || right.kind == ValueType::Float)) {
				errorAt(binary->location, mehCppLiteralStage1SrcSemaCpp325);
				return makeType(ValueType::Invalid);
			}
			if (binary->op == TokenKind::LessLess || binary->op == TokenKind::GreaterGreater) {
				// An untyped positive literal can adopt an unsigned shift context.
				if (left.kind == ValueType::Int && right.kind == ValueType::UInt && dynamic_cast<const IntegerExpr *>(binary->left.get()) != nullptr) return Type{ValueType::UInt, std::max(left.width, right.width)};
				return left;
			}
			auto result = numericResult(left, right);
			if (!result) {
				const auto literalFits = [&](const ExprPtr &side, const Type &target) {
					const auto *literal = dynamic_cast<const IntegerExpr *>(side.get());
					return literal != nullptr && fitsUnsigned(literal->value, target.width);
				};
				const bool resolved = (left.kind == ValueType::UInt && right.kind == ValueType::Int && literalFits(binary->right, left))
					|| (left.kind == ValueType::Int && right.kind == ValueType::UInt && literalFits(binary->left, right));
				if (resolved) result = left.kind == ValueType::UInt ? left : right;
				else {
					errorAt(binary->location, mehCppLiteralStage1SrcSemaCpp326 + binaryOpSymbol(binary->op) + mehCppLiteralStage1SrcSemaCpp116);
					return makeType(ValueType::Invalid);
				}
			}
			return comparison ? makeType(ValueType::Bool) : *result;
		}
		if (binary->op == TokenKind::Plus && left.kind == ValueType::String && right.kind == ValueType::String) return makeType(ValueType::String);
		if (binary->op == TokenKind::Plus && (left.kind == ValueType::Error || right.kind == ValueType::Error)) {
			errorAt(binary->location, mehCppLiteralStage1SrcSemaCpp327);
			return makeType(ValueType::Invalid);
		}
		if (comparison) {
			if (!assignable(left, right) && !assignable(right, left)) errorAt(binary->location, mehCppLiteralStage1SrcSemaCpp328 + typeName(left) + mehCppLiteralStage1SrcSemaCpp324 + typeName(right));
			const bool ordered = binary->op == TokenKind::Less || binary->op == TokenKind::LessEqual || binary->op == TokenKind::Greater || binary->op == TokenKind::GreaterEqual;
			// Strings order byte-wise (like Go); only non-string, non-numeric
			// operands reject ordered comparison.
			if (ordered && left.kind != ValueType::String && right.kind != ValueType::String) errorAt(binary->location, mehCppLiteralStage1SrcSemaCpp329);
			return makeType(ValueType::Bool);
		}
		errorAt(binary->location, mehCppLiteralStage1SrcSemaCpp330);
		return makeType(ValueType::Invalid);
	}
	if (const auto *coroutine = dynamic_cast<const CoroutineExpr *>(&expression)) {
		if (const auto *call = dynamic_cast<const CallExpr *>(coroutine->call.get())) {
			const auto *signature = checkCall(*call);
			if (signature == nullptr) return makeType(ValueType::Invalid);
		} else if (const auto *call = dynamic_cast<const MemberCallExpr *>(coroutine->call.get())) {
			const auto object = analyseExpression(*call->object);
			if (object.kind != ValueType::Struct) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp315 + typeName(object));
				return makeType(ValueType::Invalid);
			}
			const auto *declaration = structNamed(object.name);
			const auto *signature = checkMethodCall(*call, declaration);
			if (signature == nullptr) return makeType(ValueType::Invalid);
		} else {
			errorAt(coroutine->location, mehCppLiteralStage1SrcSemaCpp331);
			return makeType(ValueType::Invalid);
		}
		return Type{ValueType::Int, 64};
	}
	if (const auto *receive = dynamic_cast<const ReceiveExpr *>(&expression)) {
		const auto channel = analyseExpression(*receive->channel);
		if (channel.kind != ValueType::Chan) errorAt(receive->location, mehCppLiteralStage1SrcSemaCpp332 + typeName(channel));
		const auto element = chanElementType(channel);
		if (element.kind == ValueType::Invalid) errorAt(receive->location, mehCppLiteralStage1SrcSemaCpp333);
		return element;
	}
	if (const auto *match = dynamic_cast<const MatchExpr *>(&expression)) {
		const auto subject = analyseExpression(*match->subject);
		if (match->cases.empty()) { errorAt(match->location, mehCppLiteralStage1SrcSemaCpp334); return makeType(ValueType::Invalid); }
		bool typePattern = false;
		for (const auto &matchCase : match->cases) if (matchCase.pattern == PatternKind::Type) typePattern = true;
		Type resultType = makeType(ValueType::Invalid);
		if (typePattern) {
			if (subject.kind != ValueType::Interface) {
				errorAt(match->location, mehCppLiteralStage1SrcSemaCpp335 + typeName(subject));
				return makeType(ValueType::Invalid);
			}
			for (const auto &matchCase : match->cases) {
				Type result = makeType(ValueType::Invalid);
				if (matchCase.pattern == PatternKind::Type) {
					checkBareTypeRefs(matchCase.typeName, match->location);
					const auto concreteType = typeFromName(matchCase.typeName);
					if (concreteType.kind != ValueType::Struct || !typeSatisfiesInterface(concreteType, subject.name)) {
						errorAt(match->location, mehCppLiteralStage1SrcSemaCpp336 + matchCase.typeName + mehCppLiteralStage1SrcSemaCpp337 + subject.name);
					} else {
						pushScope();
						declareVariable(matchCase.binding, Variable{concreteType, false, false, match->location});
						if (matchCase.result) result = analyseExpression(*matchCase.result);
						popScope();
					}
				} else {
					if (!matchCase.isDefault) errorAt(match->location, mehCppLiteralStage1SrcSemaCpp338);
					if (matchCase.result) result = analyseExpression(*matchCase.result);
				}
				if (resultType.kind == ValueType::Invalid) resultType = result;
				else if (result.kind != ValueType::Invalid && !assignable(resultType, result, matchCase.result.get())) {
					errorAt(matchCase.result->location, mehCppLiteralStage1SrcSemaCpp339 + typeName(resultType) + mehCppLiteralStage1SrcSemaCpp219 + typeName(result));
				}
			}
			return resultType;
		}
		for (const auto &matchCase : match->cases) {
			if (!matchCase.isDefault) {
				for (const auto &value : matchCase.values) {
					const auto actual = analyseExpression(*value);
					if (subject.kind != ValueType::Invalid && actual.kind != ValueType::Invalid
						&& !assignable(subject, actual, value.get()) && !assignable(actual, subject)) {
						errorAt(value->location, mehCppLiteralStage1SrcSemaCpp340 + typeName(actual) + mehCppLiteralStage1SrcSemaCpp341 + typeName(subject));
					}
				}
			}
			const auto result = analyseExpression(*matchCase.result);
			if (resultType.kind == ValueType::Invalid) resultType = result;
			else if (result.kind != ValueType::Invalid && !assignable(resultType, result, matchCase.result.get())) {
				errorAt(matchCase.result->location, mehCppLiteralStage1SrcSemaCpp339 + typeName(resultType) + mehCppLiteralStage1SrcSemaCpp219 + typeName(result));
			}
		}
		return resultType;
	}
	if (const auto *call = dynamic_cast<const CallExpr *>(&expression)) {
		if (call->name == "wait" || call->name == "cancel") {
			if (call->arguments.size() != 1 && call->arguments.size() != 2) {
				errorAt(call->location, call->name + "() accepts one or two integer arguments");
				return makeType(ValueType::Invalid);
			}
			const auto id = analyseExpression(*call->arguments[0]);
			if (id.kind != ValueType::Int) errorAt(call->location, call->name + "() requires an integer coroutine id");
			if (call->arguments.size() == 2) {
				const auto timeout = analyseExpression(*call->arguments[1]);
				if (timeout.kind != ValueType::Int) errorAt(call->location, call->name + "() timeout must be a signed integer in milliseconds");
				const auto value = constantIntegerValue(*call->arguments[1]);
				if (value.has_value() && value.value() < 0) errorAt(call->location, call->name + "() timeout cannot be negative");
				return makeType(ValueType::Bool);
			}
			if (call->name == "wait") {
				if (const auto *name = dynamic_cast<const NameExpr *>(call->arguments[0].get())) {
					if (auto *variable = findVariable(name->name); variable != nullptr && variable->coroutine) {
						if (variable->moved) errorAt(call->location, "coroutine handle '" + name->name + "' has already been completed");
						variable->moved = true;
					}
				}
			}
			return makeType(ValueType::Void);
		}
		if (call->name == "move" || call->name == "take") {
			if (call->arguments.size() != 1) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp600);
				return makeType(ValueType::Invalid);
			}
			const auto *name = dynamic_cast<const NameExpr *>(call->arguments[0].get());
			if (name == nullptr) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp600);
				return makeType(ValueType::Invalid);
			}
			if (hasBorrowOf(name->name)) errorAt(call->location, "cannot consume '" + name->name + "' while it is borrowed");
			const auto value = analyseExpression(*call->arguments[0]);
			if (auto *variable = findVariable(name->name)) variable->moved = true;
			return value;
		}
		if (call->name == "share") {
			if (call->arguments.size() != 1) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp600);
				return makeType(ValueType::Invalid);
			}
			const auto value = analyseExpression(*call->arguments[0]);
			if (expressionPooled(*call->arguments[0])) errorAt(call->location, "pooled value cannot escape through share()");
			if (affineType(value)) errorAt(call->location, "affine resource cannot be shared; use move() to transfer it");
			if (value.kind == ValueType::Int || value.kind == ValueType::UInt || value.kind == ValueType::Float || value.kind == ValueType::Bool || value.kind == ValueType::Nil) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp602);
			}
			return value;
		}
		if (call->name == "detach") {
			if (call->arguments.size() != 1) {
				errorAt(call->location, "detach() accepts one coroutine handle variable");
				return makeType(ValueType::Invalid);
			}
			const auto *name = dynamic_cast<const NameExpr *>(call->arguments[0].get());
			if (name == nullptr) {
				errorAt(call->location, "detach() accepts one coroutine handle variable");
				return makeType(ValueType::Invalid);
			}
			const auto id = analyseExpression(*call->arguments[0]);
			if (auto *variable = findVariable(name->name); variable == nullptr || !variable->coroutine) {
				errorAt(call->location, "detach() requires a coroutine handle");
			} else if (variable->moved) {
				errorAt(call->location, "coroutine handle '" + name->name + "' has already been completed");
			} else if (variable->coroutinePooled) {
				errorAt(call->location, "pooled value cannot escape through detached coroutine");
			} else if (variable->coroutineBorrowed) {
				errorAt(call->location, "borrowed value cannot escape through detached coroutine");
			} else if (variable->coroutineMutable) {
				errorAt(call->location, "mutable value cannot escape through detached coroutine without shared or sync ownership");
			} else {
				variable->moved = true;
			}
			if (id.kind != ValueType::Int) errorAt(call->location, "detach() requires a coroutine handle");
			return makeType(ValueType::Invalid);
		}
		auto *funcVariable = findVariable(call->name);
		if (funcVariable != nullptr && isFnType(funcVariable->type)) {
			funcVariable->used = true;
			if (!validateIndirectArguments(call->location, funcVariable->type.name, call->arguments)) return makeType(ValueType::Invalid);
			const auto signature = fnSignature(funcVariable->type.name);
			if (signature.results.size() > 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp342 + call->name + mehCppLiteralStage1SrcSemaCpp314 + std::to_string(signature.results.size()) + mehCppLiteralStage1SrcSemaCpp207);
			return signature.results.size() == 1 ? signature.results[0] : makeType(ValueType::Invalid);
		}
		if (call->name == mehCppLiteralStage1SrcSemaCpp124) {
			if (call->arguments.size() != 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp343);
			for (const auto &argument : call->arguments) {
				if (analyseExpression(*argument).kind != ValueType::String) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp344);
			}
			return makeType(ValueType::Error);
		}
		if (call->name == mehCppLiteralStage1SrcSemaCpp345 || call->name == mehCppLiteralStage1SrcSemaCpp346 || call->name == mehCppLiteralStage1SrcSemaCpp347 || call->name == mehCppLiteralStage1SrcSemaCpp348 || call->name == mehCppLiteralStage1SrcSemaCpp349) {
			const bool returnsString = call->name == mehCppLiteralStage1SrcSemaCpp349;
			if (call->arguments.empty()) {
				// println/eprintln always emit a newline, so a bare call is a
				// valid blank line; the rest still need a format string.
				if (call->name != mehCppLiteralStage1SrcSemaCpp346 && call->name != mehCppLiteralStage1SrcSemaCpp348) errorAt(call->location, call->name + mehCppLiteralStage1SrcSemaCpp350);
				return returnsString ? Type{ValueType::String, 0} : Type{ValueType::Int, 64};
			}
			const auto formattable = [](ValueType kind) {
				return kind == ValueType::String || kind == ValueType::Error || kind == ValueType::Int || kind == ValueType::UInt || kind == ValueType::Float || kind == ValueType::Bool || kind == ValueType::List || kind == ValueType::Map;
			};
			const auto formatType = analyseExpression(*call->arguments[0]);
			if (formatType.kind == ValueType::Invalid) return makeType(ValueType::Invalid);
			if (formatType.kind != ValueType::String) {
				if (returnsString) {
					errorAt(call->location, mehCppLiteralStage1SrcSemaCpp351);
					return Type{ValueType::String, 0};
				}
				if (call->arguments.size() != 1) errorAt(call->location, call->name + mehCppLiteralStage1SrcSemaCpp352);
				if (!formattable(formatType.kind)) errorAt(call->location, call->name + mehCppLiteralStage1SrcSemaCpp353 + std::string(valueTypeName(formatType.kind)));
				return Type{ValueType::Int, 64};
			}
			if (const auto *literal = dynamic_cast<const StringExpr *>(call->arguments[0].get())) {
				const int placeholders = validateFormatString(literal->value, [&](const std::string &message) { errorAt(call->location, message); });
				if (placeholders < 0) return makeType(ValueType::Invalid);
				if (static_cast<std::size_t>(placeholders) != call->arguments.size() - 1) errorAt(call->location, call->name + mehCppLiteralStage1SrcSemaCpp354 + std::to_string(placeholders) + mehCppLiteralStage1SrcSemaCpp355 + std::to_string(call->arguments.size() - 1) + mehCppLiteralStage1SrcSemaCpp356);
			}
			for (std::size_t index = 1; index < call->arguments.size(); ++index) {
				const auto kind = analyseExpression(*call->arguments[index]).kind;
				if (!formattable(kind)) errorAt(call->location, call->name + mehCppLiteralStage1SrcSemaCpp353 + std::string(valueTypeName(kind)));
			}
			return returnsString ? Type{ValueType::String, 0} : Type{ValueType::Int, 64};
		}
		if (isNumericTypeName(call->name)) {
			if (call->arguments.size() != 1) errorAt(call->location, call->name + mehCppLiteralStage1SrcSemaCpp357);
			if (!call->arguments.empty()) {
				const auto argument = analyseExpression(*call->arguments[0]);
				if (argument.kind != ValueType::String && argument.kind != ValueType::Int && argument.kind != ValueType::UInt && argument.kind != ValueType::Float && argument.kind != ValueType::Bool && argument.kind != ValueType::Invalid) {
					errorAt(call->location, call->name + mehCppLiteralStage1SrcSemaCpp358 + typeName(argument));
				}
			}
			return typeFromName(call->name);
		}
		if (call->name == mehCppLiteralStage1SrcSemaCpp271) {
			if (call->arguments.size() != 1 && call->arguments.size() != 3) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp359);
			}
			if (!call->arguments.empty()) {
				const auto bytes = analyseExpression(*call->arguments[0]);
				if (bytes.kind != ValueType::List) {
					errorAt(call->location, mehCppLiteralStage1SrcSemaCpp360 + typeName(bytes));
				} else {
					const auto element = listElementType(bytes);
					if (element.kind != ValueType::UInt || element.width != 8) {
						errorAt(call->location, mehCppLiteralStage1SrcSemaCpp360 + typeName(bytes));
					}
				}
			}
			if (call->arguments.size() == 3) {
				if (!isNumeric(analyseExpression(*call->arguments[1]))) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp361);
				if (!isNumeric(analyseExpression(*call->arguments[2]))) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp362);
			}
			return makeType(ValueType::String);
		}
		if (isRawPrimitive(call->name)) {
			return analyseRawCall(*call);
		}
		if (call->name == mehCppLiteralStage1SrcSemaCpp363) {
			if (call->arguments.size() != 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp364);
			if (const auto *name = dynamic_cast<const NameExpr *>(call->arguments[0].get()); name != nullptr && hasBorrowOf(name->name)) errorAt(call->location, "cannot destroy '" + name->name + "' while it is borrowed");
			if (const auto *member = dynamic_cast<const MemberExpr *>(call->arguments[0].get())) {
				const auto object = analyseExpression(*member->object);
				if (object.kind == ValueType::Struct) {
					const auto *declaration = structNamed(object.name);
					if (declaration != nullptr) {
						for (const auto &field : declaration->fields) {
							if (field.name == member->name && isWeakType(field.type)) {
								errorAt(call->location, mehCppLiteralStage1SrcSemaCpp365);
							}
						}
					}
				}
			}
			const auto freed = analyseExpression(*call->arguments[0]);
			if (const auto *name = dynamic_cast<const NameExpr *>(call->arguments[0].get())) {
				if (auto *variable = findVariable(name->name)) variable->moved = true;
			}
			if (freed.kind != ValueType::Struct && freed.kind != ValueType::Chan && freed.kind != ValueType::Map && freed.kind != ValueType::Set && freed.kind != ValueType::Mutex && freed.kind != ValueType::WaitGroup && freed.kind != ValueType::Buffer) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp366);
			if (freed.kind == ValueType::Struct && isPlainStruct(freed)) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp367);
			return makeType(ValueType::Invalid);
		}
		if (call->name == mehCppLiteralStage1SrcSemaCpp368) {
			if (call->arguments.size() != 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp369);
			if (analyseExpression(*call->arguments[0]).kind != ValueType::Chan) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp370);
			return makeType(ValueType::Invalid);
		}
		if (call->name == mehCppLiteralStage1SrcSemaCpp280) {
			if (call->arguments.size() != 2) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp371);
			const auto collection = analyseExpression(*call->arguments[0]);
			if (collection.kind != ValueType::Map && collection.kind != ValueType::Set) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp372 + typeName(collection));
			} else {
				const auto key = analyseExpression(*call->arguments[1]);
				const auto keyType = collection.kind == ValueType::Map ? mapKeyType(collection) : setElementType(collection);
				if (!assignable(keyType, key, call->arguments[1].get())) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp373 + typeName(keyType) + mehCppLiteralStage1SrcSemaCpp219 + typeName(key));
			}
			return makeType(ValueType::Invalid);
		}
		if (call->name == mehCppLiteralStage1SrcSemaCpp374) {
			if (call->arguments.size() != 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp375);
			if (!isNumeric(analyseExpression(*call->arguments[0]))) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp376);
			return makeType(ValueType::Invalid);
		}
		if (call->name == mehCppLiteralStage1SrcSemaCpp377) {
			if (call->arguments.size() != 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp378);
			else analyseExpression(*call->arguments[0]);
			return makeType(ValueType::String);
		}
		if (call->name == mehCppLiteralStage1SrcSemaCpp274) {
			if (call->arguments.size() != 2) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp379);
			const auto list = analyseExpression(*call->arguments[0]);
			if (list.kind != ValueType::List) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp380 + typeName(list));
			else {
				const auto element = listElementType(list);
				const auto value = analyseExpression(*call->arguments[1]);
				if (value.ownership.rfind("borrow(", 0) == 0) errorAt(call->location, "borrowed value cannot escape into an owning container");
				if (element.kind != ValueType::Invalid && !assignable(element, value, call->arguments[1].get())) {
					errorAt(call->location, mehCppLiteralStage1SrcSemaCpp278 + typeName(value) + mehCppLiteralStage1SrcSemaCpp279 + typeName(element));
				}
			}
			return makeType(ValueType::Invalid);
		}
		if (call->name == mehCppLiteralStage1SrcSemaCpp275) {
			if (call->arguments.size() != 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp381);
			const auto collection = analyseExpression(*call->arguments[0]);
			if (collection.kind != ValueType::List && collection.kind != ValueType::Map && collection.kind != ValueType::Set && collection.kind != ValueType::String && collection.kind != ValueType::Error) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp382 + typeName(collection));
			}
			return Type{ValueType::Int, 64};
		}
		if (call->name == mehCppLiteralStage1SrcSemaCpp276) {
			if (call->arguments.size() != 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp383);
			const auto collection = analyseExpression(*call->arguments[0]);
			if (collection.kind != ValueType::List) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp384 + typeName(collection));
			return Type{ValueType::Int, 64};
		}
		const auto *signature = checkCall(*call);
		if (signature == nullptr) return makeType(ValueType::Invalid);
		if (signature->results.size() > 1) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp257 + call->name + mehCppLiteralStage1SrcSemaCpp314 + std::to_string(signature->results.size()) + mehCppLiteralStage1SrcSemaCpp207);
		return signature->results.size() == 1 ? signature->results[0] : makeType(ValueType::Invalid);
	}
	error(mehCppLiteralStage1SrcSemaCpp385);
	return makeType(ValueType::Invalid);
}

Type SemanticAnalyzer::analyseRawCall(const CallExpr &call) {
	if (!currentFunctionUnsafe_ && !currentFunctionTrusted_) {
		errorAt(call.location, "raw memory operations require an unsafe function");
		return makeType(ValueType::Invalid);
	}
	const auto count = [&]() { return call.arguments.size(); };
	if (call.name == mehCppLiteralStage1SrcSemaCpp001) {
		if (count() != 1) { errorAt(call.location, mehCppLiteralStage1SrcSemaCpp386); return makeType(ValueType::Invalid); }
		const auto size = analyseExpression(*call.arguments[0]);
		if (!isNumeric(size)) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp387);
		return Type{ValueType::UInt, 64};
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp002) {
		if (count() != 1) { errorAt(call.location, mehCppLiteralStage1SrcSemaCpp388); return makeType(ValueType::Invalid); }
		const auto address = analyseExpression(*call.arguments[0]);
		if (address.kind != ValueType::UInt && address.kind != ValueType::Int && address.kind != ValueType::Invalid) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp389);
		return makeType(ValueType::Invalid);
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp003) {
		if (count() != 1) { errorAt(call.location, mehCppLiteralStage1SrcSemaCpp390); return makeType(ValueType::Invalid); }
		const auto value = analyseExpression(*call.arguments[0]);
		if (value.kind == ValueType::Int || value.kind == ValueType::UInt || value.kind == ValueType::Float || value.kind == ValueType::Bool) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp391 + typeName(value));
		return Type{ValueType::UInt, 64};
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp004) {
		if (count() != 1) { errorAt(call.location, mehCppLiteralStage1SrcSemaCpp392); return makeType(ValueType::Invalid); }
		analyseExpression(*call.arguments[0]);
		if (expectedType_.kind == ValueType::Invalid) {
			errorAt(call.location, mehCppLiteralStage1SrcSemaCpp393);
			return makeType(ValueType::Invalid);
		}
		return expectedType_;
	}
	if (call.name == "rawLoad") {
		if (count() != 2) { errorAt(call.location, "rawLoad() accepts an address and an offset"); return makeType(ValueType::Invalid); }
		const auto address = analyseExpression(*call.arguments[0]);
		const auto offset = analyseExpression(*call.arguments[1]);
		if (address.kind != ValueType::UInt || address.width != 64) errorAt(call.location, "rawLoad() requires a uint64 address");
		if (offset.kind != ValueType::UInt || offset.width != 64) errorAt(call.location, "rawLoad() requires a uint64 offset");
		if (expectedType_.kind == ValueType::Invalid || expectedType_.kind == ValueType::Void || expectedType_.kind == ValueType::Nil) { errorAt(call.location, "rawLoad() must appear in a typed storable-value context"); return makeType(ValueType::Invalid); }
		return expectedType_;
	}
	if (call.name == "rawStore") {
		if (count() != 3) { errorAt(call.location, "rawStore() accepts an address, an offset and a value"); return makeType(ValueType::Invalid); }
		const auto address = analyseExpression(*call.arguments[0]);
		const auto offset = analyseExpression(*call.arguments[1]);
		const auto value = analyseExpression(*call.arguments[2]);
		if (address.kind != ValueType::UInt || address.width != 64) errorAt(call.location, "rawStore() requires a uint64 address");
		if (offset.kind != ValueType::UInt || offset.width != 64) errorAt(call.location, "rawStore() requires a uint64 offset");
		if (value.kind == ValueType::Invalid || value.kind == ValueType::Void || value.kind == ValueType::Nil) errorAt(call.location, "rawStore() requires a concrete storable value");
		return makeType(ValueType::Invalid);
	}
	const auto laneWidth = [&]() -> unsigned { if (call.name.ends_with("16")) return 16; if (call.name.ends_with("32")) return 32; if (call.name.ends_with("64")) return 64; if (call.name.ends_with("8")) return 8; return 0; };
	const auto lane = laneWidth() != 0 && (call.name.rfind("rawByteSwap", 0) == 0 || call.name.rfind("rawClz", 0) == 0 || call.name.rfind("rawCtz", 0) == 0 || call.name.rfind("rawPopCount", 0) == 0 || call.name.rfind("rawAdd", 0) == 0 || call.name.rfind("rawSub", 0) == 0 || call.name.rfind("rawMul", 0) == 0 || call.name.rfind("rawDiv", 0) == 0 || call.name.rfind("rawRem", 0) == 0 || call.name.rfind("rawShl", 0) == 0 || call.name.rfind("rawShr", 0) == 0 || call.name.rfind("rawMin", 0) == 0 || call.name.rfind("rawMax", 0) == 0);
	if (lane && call.name != "rawCtz64") {
		const bool unary = call.name.rfind("rawByteSwap", 0) == 0 || call.name.rfind("rawClz", 0) == 0 || call.name.rfind("rawCtz", 0) == 0 || call.name.rfind("rawPopCount", 0) == 0;
		if (count() != (unary ? 1u : 2u)) { errorAt(call.location, call.name + "() has the wrong number of uint64 arguments"); return makeType(ValueType::Invalid); }
		for (const auto &argument : call.arguments) { const auto value = analyseExpression(*argument); if (value.kind != ValueType::UInt || value.width != 64) errorAt(call.location, call.name + "() requires uint64 arguments"); }
		return Type{ValueType::UInt, 64};
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp005) {
		if (count() != 1) { errorAt(call.location, mehCppLiteralStage1SrcSemaCpp394); return makeType(ValueType::Invalid); }
		const auto value = analyseExpression(*call.arguments[0]);
		if (!isNumeric(value)) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp395);
		return Type{ValueType::Int, 64};
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp620 || call.name == mehCppLiteralStage1SrcSemaCpp621) {
		if (count() != 3) { errorAt(call.location, call.name + mehCppLiteralStage1SrcSemaCpp622); return makeType(ValueType::Invalid); }
		const auto crc = analyseExpression(*call.arguments[0]);
		const auto value = analyseExpression(*call.arguments[1]);
		const auto polynomial = analyseExpression(*call.arguments[2]);
		if (!isNumeric(crc) || !isNumeric(value) || !isNumeric(polynomial)) errorAt(call.location, call.name + mehCppLiteralStage1SrcSemaCpp623);
		return Type{ValueType::UInt, 32};
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp006 || call.name == "rawLoad16" || call.name == mehCppLiteralStage1SrcSemaCpp007 || call.name == mehCppLiteralStage1SrcSemaCpp008 || call.name == mehCppLiteralStage1SrcSemaCpp009 || call.name == mehCppLiteralStage1SrcSemaCpp010 || call.name == "rawLoadVolatile8" || call.name == "rawLoadVolatile16" || call.name == "rawLoadVolatile32" || call.name == "rawLoadVolatile64") {
		if (count() != 2) { errorAt(call.location, call.name + mehCppLiteralStage1SrcSemaCpp396); return makeType(ValueType::Invalid); }
		const auto address = analyseExpression(*call.arguments[0]);
		const auto offset = analyseExpression(*call.arguments[1]);
		if (address.kind != ValueType::UInt && address.kind != ValueType::Int && address.kind != ValueType::Invalid) errorAt(call.location, call.name + mehCppLiteralStage1SrcSemaCpp397);
		if (!isNumeric(offset)) errorAt(call.location, call.name + mehCppLiteralStage1SrcSemaCpp398);
		if (call.name == mehCppLiteralStage1SrcSemaCpp010 || call.name == mehCppLiteralStage1SrcSemaCpp009) return Type{ValueType::UInt, 64};
		return Type{ValueType::Int, 64};
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp011 || call.name == "rawStore16" || call.name == mehCppLiteralStage1SrcSemaCpp012 || call.name == mehCppLiteralStage1SrcSemaCpp013 || call.name == mehCppLiteralStage1SrcSemaCpp014 || call.name == "rawStoreVolatile8" || call.name == "rawStoreVolatile16" || call.name == "rawStoreVolatile32" || call.name == "rawStoreVolatile64") {
		if (count() != 3) { errorAt(call.location, call.name + mehCppLiteralStage1SrcSemaCpp399); return makeType(ValueType::Invalid); }
		const auto address = analyseExpression(*call.arguments[0]);
		const auto offset = analyseExpression(*call.arguments[1]);
		const auto value = analyseExpression(*call.arguments[2]);
		if (address.kind != ValueType::UInt && address.kind != ValueType::Int && address.kind != ValueType::Invalid) errorAt(call.location, call.name + mehCppLiteralStage1SrcSemaCpp397);
		if (!isNumeric(offset)) errorAt(call.location, call.name + mehCppLiteralStage1SrcSemaCpp398);
		if (!isNumeric(value)) errorAt(call.location, call.name + mehCppLiteralStage1SrcSemaCpp400);
		return makeType(ValueType::Invalid);
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp015) {
		if (count() != 2) { errorAt(call.location, mehCppLiteralStage1SrcSemaCpp401); return makeType(ValueType::Invalid); }
		const auto address = analyseExpression(*call.arguments[0]);
		const auto delta = analyseExpression(*call.arguments[1]);
		if (address.kind != ValueType::UInt && address.kind != ValueType::Int && address.kind != ValueType::Invalid) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp402);
		if (!isNumeric(delta)) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp403);
		return Type{ValueType::Int, 64};
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp016) {
		if (count() != 2) { errorAt(call.location, mehCppLiteralStage1SrcSemaCpp404); return makeType(ValueType::Invalid); }
		const auto address = analyseExpression(*call.arguments[0]);
		const auto delta = analyseExpression(*call.arguments[1]);
		if (address.kind != ValueType::UInt && address.kind != ValueType::Int && address.kind != ValueType::Invalid) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp405);
		if (!isNumeric(delta)) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp406);
		return Type{ValueType::Int, 64};
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp605) {
		if (count() != 1) { errorAt(call.location, mehCppLiteralStage1SrcSemaCpp603); return makeType(ValueType::Invalid); }
		const auto address = analyseExpression(*call.arguments[0]);
		if (address.kind != ValueType::UInt && address.kind != ValueType::Int && address.kind != ValueType::Invalid) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp604);
		return Type{ValueType::Int, 64};
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp610) {
		if (count() != 1) { errorAt(call.location, mehCppLiteralStage1SrcSemaCpp608); return makeType(ValueType::Invalid); }
		const auto address = analyseExpression(*call.arguments[0]);
		if (address.kind != ValueType::UInt && address.kind != ValueType::Int && address.kind != ValueType::Invalid) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp609);
		return Type{ValueType::Int, 64};
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp606) {
		if (count() != 0) { errorAt(call.location, mehCppLiteralStage1SrcSemaCpp607); return makeType(ValueType::Invalid); }
		return makeType(ValueType::Invalid);
	}
	if (call.name == "rawDmb" || call.name == "rawDsb" || call.name == "rawIsb") {
		if (count() != 0) {
			errorAt(call.location, call.name + "() accepts no arguments");
			return makeType(ValueType::Invalid);
		}
		if (!arm64Target()) errorAt(call.location, call.name + "() is only available on Arm64 targets");
		return makeType(ValueType::Invalid);
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp017) {
		if (count() != 3) { errorAt(call.location, mehCppLiteralStage1SrcSemaCpp407); return makeType(ValueType::Invalid); }
		const auto address = analyseExpression(*call.arguments[0]);
		const auto expected = analyseExpression(*call.arguments[1]);
		const auto replacement = analyseExpression(*call.arguments[2]);
		if (address.kind != ValueType::UInt && address.kind != ValueType::Int && address.kind != ValueType::Invalid) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp408);
		if (!isNumeric(expected) || !isNumeric(replacement)) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp409);
		return Type{ValueType::Int, 64};
	}
	if (call.name == mehCppLiteralStage1SrcSemaCpp018) {
		if (count() != 2) { errorAt(call.location, mehCppLiteralStage1SrcSemaCpp410); return makeType(ValueType::Invalid); }
		const auto fn = analyseExpression(*call.arguments[0]);
		const auto arg = analyseExpression(*call.arguments[1]);
		if (fn.kind != ValueType::UInt && fn.kind != ValueType::Int && fn.kind != ValueType::Invalid) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp411);
		if (arg.kind != ValueType::UInt && arg.kind != ValueType::Int && arg.kind != ValueType::Invalid) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp412);
		return makeType(ValueType::Invalid);
	}
	return makeType(ValueType::Invalid);
}

void SemanticAnalyzer::registerIntrinsics() {
	// Language and runtime builtins. Each row names the Meh-level function and,
	// when non-empty, the module that must be imported for the name to resolve
	// ("" = always available, part of the language). The runtime symbols and
	// the owned-temporary release semantics live in codegen.cpp's spec table;
	// parameters are explicit here when present.
	struct IntrinsicRow {
		const char *name;
		const char *module;
		FunctionSignature signature;
	};
	const IntrinsicRow intrinsics[] = {
		// Byte/string conversions (always available).
		{mehCppLiteralStage1SrcSemaCpp413, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::Int, 64}}}, {{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp309}}}},
		{mehCppLiteralStage1SrcSemaCpp414, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::String, 0}}}, {{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp309}}}},
		{mehCppLiteralStage1SrcSemaCpp271, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp309}}, {Type{ValueType::Int, 64}}, {Type{ValueType::Int, 64}}}, {{Type{ValueType::String, 0}}}}},
		// Leak-registry access for the Meh runtime port (always available).
		{mehCppLiteralStage1SrcSemaCpp415, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::UInt, 64}}, {Type{ValueType::Int, 64}}, {Type{ValueType::Int, 64}}}, {}}},
		{mehCppLiteralStage1SrcSemaCpp416, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::UInt, 64}}}, {}}},
		{mehCppLiteralStage1SrcSemaCpp417, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::UInt, 64}}, {Type{ValueType::Int, 64}}}, {}}},
		// Runtime safety traps (stdlib/runtime/traps.meh).
		{mehCppLiteralStage1SrcSemaCpp419, mehCppLiteralStage1SrcSemaCpp171, {{}, {}}},
		{mehCppLiteralStage1SrcSemaCpp420, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::UInt, 64}}, {Type{ValueType::Int, 64}}}, {}}},
		// Time (always available: the runtime prelude's strftime formatting
		// depends on the component decomposition).
		{mehCppLiteralStage1SrcSemaCpp421, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::Int, 64}}}, {{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp422}}}},
		{mehCppLiteralStage1SrcSemaCpp096, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::Int, 64}}}, {{Type{ValueType::Int, 64}}}}},
		{mehCppLiteralStage1SrcSemaCpp098, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::Int, 64}}}, {{Type{ValueType::Int, 64}}}}},
		{mehCppLiteralStage1SrcSemaCpp097, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::Int, 64}}}, {{Type{ValueType::Int, 64}}}}},
		{mehCppLiteralStage1SrcSemaCpp102, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::Int, 64}}}, {{Type{ValueType::Int, 64}}}}},
		{mehCppLiteralStage1SrcSemaCpp423, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::Int, 64}}}, {{Type{ValueType::Int, 64}}}}},
		{mehCppLiteralStage1SrcSemaCpp104, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::Int, 64}}}, {{Type{ValueType::Int, 64}}}}},
		{mehCppLiteralStage1SrcSemaCpp424, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::Int, 64}}}, {{Type{ValueType::Int, 64}}}}},
		{mehCppLiteralStage1SrcSemaCpp425, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::Int, 64}}}, {{Type{ValueType::Int, 64}}}}},
		// Floating-point essentials (always available: the runtime prelude's
		// float parser builds values with pow and reports overflow with inf).
		{mehCppLiteralStage1SrcSemaCpp426, mehCppLiteralStage1SrcSemaCpp171, {{{Type{ValueType::Int, 64}}}, {{Type{ValueType::Float, 64}}}}},
		{mehCppLiteralStage1SrcSemaCpp427, mehCppLiteralStage1SrcSemaCpp171, {{}, {{Type{ValueType::Float, 64}}}}},
		// OS file, directory and terminal primitives backed by the runtime.
		{mehCppLiteralStage1SrcSemaCpp428, mehCppLiteralStage1SrcSemaCpp250, {{{Type{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp309}}, {Type{ValueType::Int, 64}}}, {}}},
		{mehCppLiteralStage1SrcSemaCpp430, mehCppLiteralStage1SrcSemaCpp250, {{{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp202}}, {{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp202}, {makeType(ValueType::Error)}}}},
		{mehCppLiteralStage1SrcSemaCpp431, mehCppLiteralStage1SrcSemaCpp250, {{{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp202}, {Type{ValueType::Int, 64}}}, {{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp422}, {makeType(ValueType::Error)}}}},
		// String helpers and regular expressions (the regex module).
		{mehCppLiteralStage1SrcSemaCpp432, mehCppLiteralStage1SrcSemaCpp700, {{{Type{ValueType::String, 0}}, {Type{ValueType::String, 0}}}, {{makeType(ValueType::Bool)}, {makeType(ValueType::Error)}}}},
		{mehCppLiteralStage1SrcSemaCpp434, mehCppLiteralStage1SrcSemaCpp700, {{{Type{ValueType::String, 0}}, {Type{ValueType::String, 0}}}, {{Type{ValueType::String, 0}}, {makeType(ValueType::Error)}}}},
		{mehCppLiteralStage1SrcSemaCpp435, mehCppLiteralStage1SrcSemaCpp700, {{{Type{ValueType::String, 0}}, {Type{ValueType::String, 0}}}, {{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp202}, {makeType(ValueType::Error)}}}},
		{mehCppLiteralStage1SrcSemaCpp701, mehCppLiteralStage1SrcSemaCpp700, {{{Type{ValueType::String, 0}}, {Type{ValueType::String, 0}}}, {{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp422}, {makeType(ValueType::Error)}}}},
		{mehCppLiteralStage1SrcSemaCpp702, mehCppLiteralStage1SrcSemaCpp700, {{{Type{ValueType::String, 0}}, {Type{ValueType::String, 0}}}, {{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp422}, {makeType(ValueType::Error)}}}},
		{mehCppLiteralStage1SrcSemaCpp703, mehCppLiteralStage1SrcSemaCpp700, {{{Type{ValueType::String, 0}}, {Type{ValueType::String, 0}}}, {{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp202}, {makeType(ValueType::Error)}}}},
		{mehCppLiteralStage1SrcSemaCpp704, mehCppLiteralStage1SrcSemaCpp700, {{{Type{ValueType::String, 0}}, {Type{ValueType::String, 0}}}, {{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp202}, {makeType(ValueType::Error)}}}},
		{mehCppLiteralStage1SrcSemaCpp705, mehCppLiteralStage1SrcSemaCpp700, {{{Type{ValueType::String, 0}}, {Type{ValueType::String, 0}}}, {{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp422}, {makeType(ValueType::Error)}}}},
		{mehCppLiteralStage1SrcSemaCpp706, mehCppLiteralStage1SrcSemaCpp700, {{{Type{ValueType::String, 0}}, {Type{ValueType::String, 0}}}, {{ValueType::List, 0, mehCppLiteralStage1SrcSemaCpp422}, {makeType(ValueType::Error)}}}},
		// The rand module's kernel RNG.
		// TCP dialing (the net module).
	};
	std::unordered_set<std::string> imported;
	for (const auto &import : program_->importedModules) imported.insert(import.name);
	if (!program_->moduleName.empty() && program_->moduleName != mehCppLiteralStage1SrcSemaCpp185) imported.insert(program_->moduleName);
	for (const auto &entry : intrinsics) {
		if (entry.module[0] != '\0' && imported.count(entry.module) == 0) continue;
		// A user or module function with the same name wins over the builtin
		// (mehc registers the modules over the intrinsics, so this mirrors it).
		if (functions_.count(entry.name) != 0) continue;
		functions_[entry.name] = entry.signature;
		functionModules_[entry.name] = entry.module;
		if (entry.module[0] != '\0') {
			// An imported module's intrinsics count as its symbols for the
			// unused-import check, so an `@inc os` that only calls os.Open is
			// not reported as unused.
			for (auto &import : program_->importedModules) {
				if (import.name == entry.module) { import.symbols.push_back(entry.name); break; }
			}
		}
	}
}

const SemanticAnalyzer::FunctionSignature *SemanticAnalyzer::checkCall(const CallExpr &call) {
	auto &mutableCall = const_cast<CallExpr &>(call);
	const auto localKey = functionKey(currentModule_, mutableCall.name);
	if (functions_.count(localKey) && functionModules_[mutableCall.name] != currentModule_) mutableCall.name = localKey;
	const int genericStatus = resolveGenericCall(mutableCall);
	if (genericStatus < 0) return nullptr;
	const auto function = functions_.find(mutableCall.name);
	if (function == functions_.end()) {
		errorAt(mutableCall.location, mehCppLiteralStage1SrcSemaCpp437 + mutableCall.name + mehCppLiteralStage1SrcSemaCpp116);
		return nullptr;
	}
	// Go-style visibility: a lowercase function is private to its module. Only
	// module functions are gated — intrinsics, the runtime prelude and the
	// current module's own lowercase helpers are always reachable.
	const auto owner = functionModules_.find(mutableCall.name);
	const auto visibleName = mutableCall.name.find('.') == std::string::npos ? mutableCall.name : mutableCall.name.substr(mutableCall.name.find('.') + 1);
	if (!visibleName.empty() && std::islower(static_cast<unsigned char>(visibleName[0]))) {
		if (owner != functionModules_.end() && !owner->second.empty() && owner->second != mehCppLiteralStage1SrcSemaCpp170 && owner->second != currentModule_) {
			errorAt(mutableCall.location, mehCppLiteralStage1SrcSemaCpp254 + mutableCall.name + mehCppLiteralStage1SrcSemaCpp255 + (currentModule_.empty() ? mehCppLiteralStage1SrcSemaCpp185 : currentModule_) + mehCppLiteralStage1SrcSemaCpp256);
			return nullptr;
		}
	}
	// Qualified-only @inc: a bare call to an exported function from a module
	// imported with @inc (not @dot, not this module, not the runtime prelude)
	// is rejected.
	if (owner != functionModules_.end() && !owner->second.empty() && !moduleExportsFlat(owner->second)) {
		errorAt(mutableCall.location, mehCppLiteralStage1SrcSemaCpp254 + mutableCall.name + mehCppLiteralStage1SrcSemaCpp194 + owner->second + mehCppLiteralStage1SrcSemaCpp174 + owner->second + mehCppLiteralStage1SrcSemaCpp175 + mutableCall.name + mehCppLiteralStage1SrcSemaCpp116);
		return nullptr;
	}
	usedFunctions_.insert(function->first);
	// A variadic call may pass any count at or above the fixed parameters; a
	// spread of the variadic parameter passes exactly fixed + 1 arguments.
	std::vector<std::string> paramNames;
	const auto paramNamesIt = functionParamNames_.find(function->first);
	if (paramNamesIt != functionParamNames_.end()) paramNames = paramNamesIt->second;
	const bool variadic = sigVariadic(paramNames);
	const auto fix = paramNames.empty() ? function->second.parameters.size() : sigFixedParamCount(paramNames);
	const bool hasArgs = !mutableCall.arguments.empty();
	const bool spread = hasArgs && mutableCall.arguments.back()->spread;
	if (spread && !variadic) {
		errorAt(mutableCall.location, mehCppLiteralStage1SrcSemaCpp257 + mutableCall.name + mehCppLiteralStage1SrcSemaCpp258);
	} else if (spread && variadic && mutableCall.arguments.size() != fix + 1) {
		errorAt(mutableCall.location, mehCppLiteralStage1SrcSemaCpp257 + mutableCall.name + mehCppLiteralStage1SrcSemaCpp259 + std::to_string(fix + 1) + mehCppLiteralStage1SrcSemaCpp260 + std::to_string(mutableCall.arguments.size()));
	} else if (!spread && variadic && mutableCall.arguments.size() < fix) {
		errorAt(mutableCall.location, mehCppLiteralStage1SrcSemaCpp257 + mutableCall.name + mehCppLiteralStage1SrcSemaCpp261 + std::to_string(fix) + mehCppLiteralStage1SrcSemaCpp262 + std::to_string(mutableCall.arguments.size()));
	} else if (!variadic && mutableCall.arguments.size() != function->second.parameters.size()) {
		errorAt(mutableCall.location, mehCppLiteralStage1SrcSemaCpp263 + mutableCall.name + mehCppLiteralStage1SrcSemaCpp116);
	}
	for (std::size_t index = 0; index < mutableCall.arguments.size(); ++index) {
		const auto argument = analyseExpression(*mutableCall.arguments[index]);
		Type param = makeType(ValueType::Invalid);
		if (index < fix) {
			param = function->second.parameters[index];
		} else if (variadic) {
			if (mutableCall.arguments[index]->spread) {
				param = function->second.parameters.back();
			} else {
				param = typeFromName(variadicElement(paramNames.back()));
			}
		}
		if (index < paramNames.size() && paramNames[index].rfind("take:", 0) == 0) {
			if (const auto *name = dynamic_cast<const NameExpr *>(mutableCall.arguments[index].get())) {
				if (hasBorrowOf(name->name)) errorAt(mutableCall.location, "cannot consume '" + name->name + "' while it is borrowed");
				if (auto *variable = findVariable(name->name); variable != nullptr && variable->owned && !variable->moved) variable->moved = true;
			}
		}
		if (!assignable(param, argument, mutableCall.arguments[index].get())) errorAt(mutableCall.location, mehCppLiteralStage1SrcSemaCpp264 + std::to_string(index + 1) + mehCppLiteralStage1SrcSemaCpp265 + mutableCall.name + mehCppLiteralStage1SrcSemaCpp236 + typeName(param) + mehCppLiteralStage1SrcSemaCpp219 + typeName(argument));
	}
	return &function->second;
}

std::string SemanticAnalyzer::encodeType(const Type &type) const {
	switch (type.kind) {
	case ValueType::Int: return mehCppLiteralStage1SrcSemaCpp120 + std::to_string(type.width);
	case ValueType::UInt: return mehCppLiteralStage1SrcSemaCpp121 + std::to_string(type.width);
	case ValueType::Float: return type.width == 32 ? mehCppLiteralStage1SrcSemaCpp166 : mehCppLiteralStage1SrcSemaCpp167;
	case ValueType::Bool: return mehCppLiteralStage1SrcSemaCpp119;
	case ValueType::String: return mehCppLiteralStage1SrcSemaCpp123;
	case ValueType::Error: return mehCppLiteralStage1SrcSemaCpp124;
	case ValueType::Nil: return mehCppLiteralStage1SrcSemaCpp127;
	case ValueType::Struct: return type.name;
	case ValueType::Interface: return type.name.rfind(mehCppLiteralStage1SrcSemaCpp136, 0) == 0 ? type.name : mehCppLiteralStage1SrcSemaCpp142 + type.name;
	case ValueType::List: return mehCppLiteralStage1SrcSemaCpp143 + encodeType(listElementType(type));
	case ValueType::Chan: return mehCppLiteralStage1SrcSemaCpp168 + encodeType(chanElementType(type));
	case ValueType::Map: return mehCppLiteralStage1SrcSemaCpp169 + encodeType(mapKeyType(type)) + mehCppLiteralStage1SrcSemaCpp438 + encodeType(mapValueType(type));
	case ValueType::Set: return mehCppLiteralStage1SrcSemaCpp144 + encodeType(setElementType(type));
	case ValueType::Mutex: return mehCppLiteralStage1SrcSemaCpp132;
	default: return mehCppLiteralStage1SrcSemaCpp171;
	}
}

bool SemanticAnalyzer::unifyFormal(const std::string &formal, const Type &actual, const std::vector<std::string> &typeParams, std::unordered_map<std::string, std::string> &binds) const {
	if (std::find(typeParams.begin(), typeParams.end(), formal) != typeParams.end()) {
		if (actual.kind == ValueType::Nil) return false;
		const auto concrete = encodeType(actual);
		const auto existing = binds.find(formal);
		if (existing != binds.end()) return existing->second == concrete;
		binds[formal] = concrete;
		return true;
	}
	if (formal.rfind(mehCppLiteralStage1SrcSemaCpp143, 0) == 0) {
		if (actual.kind != ValueType::List) return false;
		return unifyFormal(formal.substr(5), listElementType(actual), typeParams, binds);
	}
	if (formal.rfind(mehCppLiteralStage1SrcSemaCpp168, 0) == 0) {
		if (actual.kind != ValueType::Chan) return false;
		return unifyFormal(formal.substr(5), chanElementType(actual), typeParams, binds);
	}
	if (formal.rfind(mehCppLiteralStage1SrcSemaCpp169, 0) == 0) {
		if (actual.kind != ValueType::Map) return false;
		const auto separator = formal.find(':', 4);
		if (separator == std::string::npos) return false;
		if (!unifyFormal(formal.substr(4, separator - 4), mapKeyType(actual), typeParams, binds)) return false;
		return unifyFormal(formal.substr(separator + 1), mapValueType(actual), typeParams, binds);
	}
	if (formal.rfind(mehCppLiteralStage1SrcSemaCpp144, 0) == 0) {
		if (actual.kind != ValueType::Set) return false;
		return unifyFormal(formal.substr(4), setElementType(actual), typeParams, binds);
	}
	if (formal.rfind(mehCppLiteralStage1SrcSemaCpp136, 0) == 0) {
		if (actual.kind != ValueType::Interface || actual.name.rfind(mehCppLiteralStage1SrcSemaCpp136, 0) != 0) return false;
		std::vector<std::string> formalParams, formalResults;
		std::vector<std::string> actualParams, actualResults;
		if (!parseFnType(formal, formalParams, formalResults) || !parseFnType(actual.name, actualParams, actualResults)) return false;
		if (formalParams.size() != actualParams.size() || formalResults.size() != actualResults.size()) return false;
		for (std::size_t index = 0; index < formalParams.size(); ++index) {
			if (!unifyFormal(formalParams[index], typeFromName(actualParams[index]), typeParams, binds)) return false;
		}
		for (std::size_t index = 0; index < formalResults.size(); ++index) {
			if (!unifyFormal(formalResults[index], typeFromName(actualResults[index]), typeParams, binds)) return false;
		}
		return true;
	}
	const auto expected = typeFromName(formal);
	if (expected.kind == ValueType::Invalid) return formal == actual.name;
	if (expected.kind != actual.kind) return false;
	switch (expected.kind) {
	case ValueType::Int:
	case ValueType::UInt:
	case ValueType::Float:
		return expected.width == actual.width;
	case ValueType::String:
	case ValueType::Error:
	case ValueType::Bool:
		return true;
	case ValueType::List:
	case ValueType::Chan:
	case ValueType::Map:
	case ValueType::Set:
	case ValueType::Struct:
	case ValueType::Mutex:
		return expected.name == actual.name;
	default:
		return false;
	}
}

int SemanticAnalyzer::resolveGenericCall(CallExpr &call) {
	const auto generic = genericFunctions_.find(call.name);
	if (generic == genericFunctions_.end()) return 0;
	usedFunctions_.insert(generic->first);
	const auto *declaration = generic->second;
	std::vector<std::string> typeArguments;
	if (!call.typeArguments.empty()) {
		if (call.typeArguments.size() != declaration->typeParams.size()) {
			errorAt(call.location, mehCppLiteralStage1SrcSemaCpp439 + call.name + mehCppLiteralStage1SrcSemaCpp440 + std::to_string(declaration->typeParams.size()));
			return -1;
		}
		for (const auto &argument : call.typeArguments) {
			checkBareTypeRefs(argument, call.location);
			const auto type = typeFromName(argument);
			if (type.kind == ValueType::Invalid) {
				errorAt(call.location, mehCppLiteralStage1SrcSemaCpp441 + argument + mehCppLiteralStage1SrcSemaCpp442 + call.name + mehCppLiteralStage1SrcSemaCpp116);
				return -1;
			}
			typeArguments.push_back(encodeType(type));
		}
	} else {
		// A variadic generic call infers from a tail at or above the fixed
		// parameters; a spread unifies against the list parameter type.
		const bool variadic = !declaration->parameters.empty() && declaration->parameters.back().type.rfind(mehCppLiteralStage1SrcSemaCpp036, 0) == 0;
		const auto fix = variadic ? declaration->parameters.size() - 1 : declaration->parameters.size();
		const bool hasArgs = !call.arguments.empty();
		const bool spread = hasArgs && call.arguments.back()->spread;
		if (variadic && spread && call.arguments.size() != fix + 1) {
			errorAt(call.location, mehCppLiteralStage1SrcSemaCpp257 + call.name + mehCppLiteralStage1SrcSemaCpp259 + std::to_string(fix + 1) + mehCppLiteralStage1SrcSemaCpp260 + std::to_string(call.arguments.size()));
			return -1;
		}
		if (!variadic && call.arguments.size() != declaration->parameters.size()) {
			errorAt(call.location, mehCppLiteralStage1SrcSemaCpp263 + call.name + mehCppLiteralStage1SrcSemaCpp116);
			return -1;
		}
		if (variadic && !spread && call.arguments.size() < fix) {
			errorAt(call.location, mehCppLiteralStage1SrcSemaCpp257 + call.name + mehCppLiteralStage1SrcSemaCpp261 + std::to_string(fix) + mehCppLiteralStage1SrcSemaCpp262 + std::to_string(call.arguments.size()));
			return -1;
		}
		std::unordered_map<std::string, std::string> binds;
		for (std::size_t index = 0; index < call.arguments.size(); ++index) {
			const auto actual = analyseExpression(*call.arguments[index]);
			if (actual.kind == ValueType::Invalid) return -1;
			std::string formal;
			if (index < fix) {
				formal = declaration->parameters[index].type;
			} else if (variadic) {
				if (call.arguments[index]->spread) formal = declaration->parameters.back().type;
				else formal = declaration->parameters.back().type.substr(3);
			}
			if (!unifyFormal(formal, actual, declaration->typeParams, binds)) {
				errorAt(call.location, mehCppLiteralStage1SrcSemaCpp443 + std::to_string(index + 1) + mehCppLiteralStage1SrcSemaCpp444 + call.name + mehCppLiteralStage1SrcSemaCpp116);
				return -1;
			}
		}
		for (const auto &parameter : declaration->typeParams) {
			const auto found = binds.find(parameter);
			if (found == binds.end()) {
				errorAt(call.location, mehCppLiteralStage1SrcSemaCpp445 + parameter + mehCppLiteralStage1SrcSemaCpp446 + call.name + mehCppLiteralStage1SrcSemaCpp447);
				return -1;
			}
			typeArguments.push_back(found->second);
		}
	}
	if (!validateCapabilityArguments(*declaration, typeArguments, call.location)) return -1;
	std::string mangled = call.name;
	for (const auto &argument : typeArguments) mangled += mehCppLiteralStage1SrcSemaCpp448 + argument;
	instantiate(call.name, typeArguments);
	call.name = mangled;
	call.typeArguments.clear();
	return 1;
}

void SemanticAnalyzer::instantiate(const std::string &name, const std::vector<std::string> &typeArguments) {
	std::string mangled = name;
	for (const auto &argument : typeArguments) mangled += mehCppLiteralStage1SrcSemaCpp448 + argument;
	if (instantiated_.find(mangled) != instantiated_.end()) return;
	if (instantiationDepth_ >= 64) {
		error(mehCppLiteralStage1SrcSemaCpp449 + name + mehCppLiteralStage1SrcSemaCpp450);
		return;
	}
	instantiated_.insert(mangled);
	const auto generic = genericFunctions_.find(name);
	if (generic == genericFunctions_.end()) return;
	const auto *declaration = generic->second;
	TypeSubstitution binds;
	for (std::size_t index = 0; index < declaration->typeParams.size(); ++index) {
		auto argument = typeArguments[index];
		const auto type = typeFromName(argument);
		if (type.kind == ValueType::Struct || type.kind == ValueType::Interface) {
			const auto &owners = type.kind == ValueType::Struct ? structModules_ : interfaceModules_;
			const auto owner = owners.find(type.name);
			if (owner != owners.end() && owner->second != declaration->module && owner->second != "main" && owner->second != "runtime") argument = owner->second + "." + type.name;
		}
		binds[declaration->typeParams[index]] = argument;
	}
	Function clone;
	clone.location = declaration->location;
	clone.name = mangled;
	clone.module = declaration->module;
	clone.receiverType.clear();
	clone.isExtern = declaration->isExtern;
	for (const auto &parameter : declaration->parameters) clone.parameters.push_back(Parameter{parameter.name, substituteType(parameter.type, binds)});
	for (const auto &returnType : declaration->returnTypes) clone.returnTypes.push_back(substituteType(returnType, binds));
	clone.body = cloneStatements(declaration->body, binds);
	FunctionSignature signature;
	for (const auto &parameter : clone.parameters) signature.parameters.push_back(typeFromName(parameter.type));
	for (const auto &returnType : clone.returnTypes) signature.results.push_back(typeFromName(returnType));
	std::vector<std::string> paramNames;
	for (const auto &parameter : clone.parameters) paramNames.push_back(parameter.type);
	functionParamNames_[mangled] = std::move(paramNames);
	functions_[mangled] = std::move(signature);
	functionModules_[mangled] = clone.module;
	const auto qualifiedMangled = functionKey(clone.module, mangled);
	functionParamNames_[qualifiedMangled] = functionParamNames_[mangled];
	functions_[qualifiedMangled] = functions_[mangled];
	functionModules_[qualifiedMangled] = clone.module;
	instantiations_.push_back(std::move(clone));
	const auto savedScopes = scopes_;
	const auto savedResults = currentResults_;
	const bool savedReturns = currentFunctionReturns_;
	const bool savedFlow = flowContinues_;
	const int savedLoopDepth = loopDepth_;
	const std::string savedModule = currentModule_;
	const auto savedPoolNames = poolNames_;
	++instantiationDepth_;
	analyseFunction(instantiations_.back());
	--instantiationDepth_;
	scopes_ = savedScopes;
	currentResults_ = savedResults;
	currentFunctionReturns_ = savedReturns;
	flowContinues_ = savedFlow;
	loopDepth_ = savedLoopDepth;
	currentModule_ = savedModule;
	poolNames_ = savedPoolNames;
}

const Function *SemanticAnalyzer::checkNewArgs(const NewExpr &created) {	const auto *declaration = structNamed(bareTypeName(created.typeName));
	if (declaration == nullptr) {
		errorAt(created.location, mehCppLiteralStage1SrcSemaCpp451 + created.typeName + mehCppLiteralStage1SrcSemaCpp116);
		return nullptr;
	}
	const Function *init = nullptr;
	for (const auto &method : declaration->methods) {
		if (method.name == mehCppLiteralStage1SrcSemaCpp147) { init = &method; break; }
	}
	if (created.arguments.empty()) {
		if (init != nullptr && !init->parameters.empty()) errorAt(created.location, mehCppLiteralStage1SrcSemaCpp452 + created.typeName + mehCppLiteralStage1SrcSemaCpp453);
		return init;
	}
	if (init == nullptr) {
		errorAt(created.location, mehCppLiteralStage1SrcSemaCpp452 + created.typeName + mehCppLiteralStage1SrcSemaCpp454);
		return nullptr;
	}
	if (created.arguments.size() != init->parameters.size()) errorAt(created.location, mehCppLiteralStage1SrcSemaCpp452 + created.typeName + mehCppLiteralStage1SrcSemaCpp455 + std::to_string(init->parameters.size()) + mehCppLiteralStage1SrcSemaCpp262 + std::to_string(created.arguments.size()));
	const auto count = created.arguments.size() < init->parameters.size() ? created.arguments.size() : init->parameters.size();
	for (std::size_t index = 0; index < count; ++index) {
		const auto argument = analyseExpression(*created.arguments[index]);
		const auto parameter = typeFromName(init->parameters[index].type);
		if (!assignable(parameter, argument, created.arguments[index].get())) errorAt(created.location, mehCppLiteralStage1SrcSemaCpp264 + std::to_string(index + 1) + mehCppLiteralStage1SrcSemaCpp456 + created.typeName + mehCppLiteralStage1SrcSemaCpp457 + typeName(parameter) + mehCppLiteralStage1SrcSemaCpp219 + typeName(argument));
	}
	return init;
}

void SemanticAnalyzer::assignNames(const std::vector<std::string> &names, const std::vector<Type> &results, const SourceLocation &location) {
	if (results.size() != names.size()) {
		errorAt(location, mehCppLiteralStage1SrcSemaCpp458 + std::to_string(results.size()) + mehCppLiteralStage1SrcSemaCpp459 + std::to_string(names.size()) + mehCppLiteralStage1SrcSemaCpp460);
	}
	const auto count = results.size() < names.size() ? results.size() : names.size();
	for (std::size_t index = 0; index < count; ++index) {
		const auto &name = names[index];
		if (name == mehCppLiteralStage1SrcSemaCpp461) continue;
		const auto existing = findVariable(name);
		if (existing != nullptr) {
			if (existing->constant) errorAt(location, mehCppLiteralStage1SrcSemaCpp462 + name + mehCppLiteralStage1SrcSemaCpp116);
			else if (!assignable(existing->type, results[index])) errorAt(location, mehCppLiteralStage1SrcSemaCpp463 + typeName(results[index]) + mehCppLiteralStage1SrcSemaCpp464 + typeName(existing->type) + mehCppLiteralStage1SrcSemaCpp465 + name + mehCppLiteralStage1SrcSemaCpp116);
		} else {
			declareVariable(name, Variable{results[index], false, false, location});
		}
	}
}

const SemanticAnalyzer::FunctionSignature *SemanticAnalyzer::checkMethodCall(const MemberCallExpr &call, const StructDecl *declaration) {
	if (call.name == mehCppLiteralStage1SrcSemaCpp611) {
		errorAt(call.location, mehCppLiteralStage1SrcSemaCpp612);
		return nullptr;
	}
	if (declaration == nullptr) {
		errorAt(call.location, mehCppLiteralStage1SrcSemaCpp466);
		return nullptr;
	}
	const auto method = methods_.find(declaration->name + mehCppLiteralStage1SrcSemaCpp438 + call.name);
	if (method == methods_.end()) {
		errorAt(call.location, mehCppLiteralStage1SrcSemaCpp135 + declaration->name + mehCppLiteralStage1SrcSemaCpp310 + call.name + mehCppLiteralStage1SrcSemaCpp116);
		return nullptr;
	}
	std::vector<std::string> paramNames;
	const auto paramNamesIt = functionParamNames_.find(declaration->name + mehCppLiteralStage1SrcSemaCpp438 + call.name);
	if (paramNamesIt != functionParamNames_.end()) paramNames = paramNamesIt->second;
	const bool variadic = sigVariadic(paramNames);
	const auto fix = paramNames.empty() ? method->second.parameters.size() : sigFixedParamCount(paramNames);
	const bool hasArgs = !call.arguments.empty();
	const bool spread = hasArgs && call.arguments.back()->spread;
	if (spread && !variadic) {
		errorAt(call.location, mehCppLiteralStage1SrcSemaCpp311 + call.name + mehCppLiteralStage1SrcSemaCpp258);
	} else if (spread && variadic && call.arguments.size() != fix + 1) {
		errorAt(call.location, mehCppLiteralStage1SrcSemaCpp311 + call.name + mehCppLiteralStage1SrcSemaCpp259 + std::to_string(fix + 1) + mehCppLiteralStage1SrcSemaCpp260 + std::to_string(call.arguments.size()));
	} else if (!spread && variadic && call.arguments.size() < fix) {
		errorAt(call.location, mehCppLiteralStage1SrcSemaCpp311 + call.name + mehCppLiteralStage1SrcSemaCpp261 + std::to_string(fix) + mehCppLiteralStage1SrcSemaCpp262 + std::to_string(call.arguments.size()));
	} else if (!variadic && call.arguments.size() != method->second.parameters.size()) {
		errorAt(call.location, mehCppLiteralStage1SrcSemaCpp312 + call.name + mehCppLiteralStage1SrcSemaCpp116);
	}
	for (std::size_t index = 0; index < call.arguments.size(); ++index) {
		const auto argument = analyseExpression(*call.arguments[index]);
		Type param = makeType(ValueType::Invalid);
		if (index < fix) {
			param = method->second.parameters[index];
		} else if (variadic) {
			if (call.arguments[index]->spread) {
				param = method->second.parameters.back();
			} else {
				param = typeFromName(variadicElement(paramNames.back()));
			}
		}
		if (!assignable(param, argument, call.arguments[index].get())) errorAt(call.location, mehCppLiteralStage1SrcSemaCpp264 + std::to_string(index + 1) + mehCppLiteralStage1SrcSemaCpp313 + call.name + mehCppLiteralStage1SrcSemaCpp236 + typeName(param) + mehCppLiteralStage1SrcSemaCpp219 + typeName(argument));
	}
	return &method->second;
}

// A plain struct needs storage; a class receiver may be a computed value.
Type SemanticAnalyzer::compoundTargetType(const Expr &expression, bool receiver) {
	if (const auto *member = dynamic_cast<const MemberExpr *>(&expression)) {
		const auto object = compoundTargetType(*member->object, true);
		if (object.kind == ValueType::Invalid) return object;
		const auto *declaration = object.kind == ValueType::Struct ? structNamed(object.name) : nullptr;
		const auto *field = declaration == nullptr ? nullptr : fieldNamed(*declaration, member->name);
		if (field == nullptr) {
			errorAt(member->location, "unknown field '" + member->name + "' on " + typeName(object));
			return makeType(ValueType::Invalid);
		}
		return typeFromName(field->type);
	}
	if (const auto *index = dynamic_cast<const IndexExpr *>(&expression); !receiver && index != nullptr && dynamic_cast<const ColonSubscriptExpr *>(index) == nullptr) {
		const auto object = analyseExpression(*index->object);
		const auto subscript = analyseExpression(*index->index);
		if (object.kind == ValueType::List && isNumeric(listElementType(object))) {
			if (subscript.kind != ValueType::Int && subscript.kind != ValueType::UInt) errorAt(index->location, "list index must be an integer");
			return listElementType(object);
		}
		if (object.kind == ValueType::Map && isNumeric(mapValueType(object))) {
			const auto keyType = mapKeyType(object);
			if (!assignable(keyType, subscript, index->index.get())) errorAt(index->location, "map key requires " + typeName(keyType) + ", got " + typeName(subscript));
			return mapValueType(object);
		}
		errorAt(index->location, "indexed compound assignment requires a numeric list element or map value");
		return makeType(ValueType::Invalid);
	}
	if (const auto *name = dynamic_cast<const NameExpr *>(&expression)) {
		const auto type = analyseExpression(expression);
		const auto *variable = findVariable(name->name);
		if ((variable != nullptr && variable->constant) || (variable == nullptr && consts_.contains(name->name))) {
			if (!receiver || isPlainStruct(type) || type.kind != ValueType::Struct) {
				errorAt(expression.location, "cannot assign to constant '" + name->name + "'");
				return makeType(ValueType::Invalid);
			}
		}
		return type;
	}
	if (receiver) {
		const auto type = analyseExpression(expression);
		const auto *declaration = type.kind == ValueType::Struct ? structNamed(type.name) : nullptr;
		if (declaration != nullptr && declaration->isClass) return type;
	}
	errorAt(expression.location, "unsupported compound assignment target; expected a variable or assignable field");
	return makeType(ValueType::Invalid);
}

void SemanticAnalyzer::analyseStatement(const Statement &statement) {
	if (const auto *declaration = dynamic_cast<const VariableStatement *>(&statement)) {
		if (isWeakType(declaration->declaredType)) errorAt(declaration->location, mehCppLiteralStage1SrcSemaCpp467);
		if (declaration->name == mehCppLiteralStage1SrcSemaCpp461) {
			if (declaration->value) analyseExpression(*declaration->value);
			return;
		}
		// A top-level `x = v` (or `const x`) that names a module const is a
		// redeclaration of that const, not a fresh variable.
		const auto constant = consts_.find(declaration->name);
		if (constant != consts_.end() && (constant->second.module.empty() || constant->second.module == currentModule_ || constant->second.module == mehCppLiteralStage1SrcSemaCpp170 || moduleExportsFlat(constant->second.module))) {
			errorAt(declaration->location, mehCppLiteralStage1SrcSemaCpp468 + declaration->name + mehCppLiteralStage1SrcSemaCpp469);
			return;
		}
		// A `x = v` naming a module-level `mut` global assigns the global.
		const auto global = globals_.find(declaration->name);
		if (global != globals_.end() && (global->second.module.empty() || global->second.module == currentModule_ || global->second.module == mehCppLiteralStage1SrcSemaCpp170 || moduleExportsFlat(global->second.module))) {
			if (!declaration->value) {
				errorAt(declaration->location, mehCppLiteralStage1SrcSemaCpp468 + declaration->name + mehCppLiteralStage1SrcSemaCpp470);
				return;
			}
			const auto declared = typeFromName(declaration->declaredType);
			const auto inferred = analyseExpression(*declaration->value);
			if (expressionPooled(*declaration->value)) errorAt(declaration->location, "pooled value cannot escape its pool");
			const auto target = declaration->declaredType.empty() ? global->second.type : declared;
			if (target.kind != ValueType::Invalid && !assignable(target, inferred, declaration->value.get())) {
				errorAt(declaration->location, mehCppLiteralStage1SrcSemaCpp463 + typeName(inferred) + mehCppLiteralStage1SrcSemaCpp471 + declaration->name + mehCppLiteralStage1SrcSemaCpp472 + typeName(target));
			}
			return;
		}
		if (!declaration->value) {
			if (declaration->declaredType.empty()) { errorAt(declaration->location, mehCppLiteralStage1SrcSemaCpp473); return; }
			checkBareTypeRefs(declaration->declaredType, declaration->location);
			const auto type = typeFromName(declaration->declaredType);
			if (type.kind == ValueType::Invalid) errorAt(declaration->location, mehCppLiteralStage1SrcSemaCpp451 + declaration->declaredType + mehCppLiteralStage1SrcSemaCpp116);
			Variable value{type, declaration->constant, false, declaration->location};
			value.initialised = true;
			declareVariable(declaration->name, value);
			return;
		}
		const auto declared = typeFromName(declaration->declaredType);
		if (!declaration->declaredType.empty()) expectedType_ = declared;
		const auto inferred = analyseExpression(*declaration->value);
		expectedType_ = Type{ValueType::Invalid, 0};
		if (!declaration->declaredType.empty() && declared.kind == ValueType::Invalid) errorAt(declaration->location, mehCppLiteralStage1SrcSemaCpp451 + declaration->declaredType + mehCppLiteralStage1SrcSemaCpp116);
		const auto type = declaration->declaredType.empty() ? inferred : declared;
		if (affineCopy(*declaration->value, type)) errorAt(declaration->location, "affine resource cannot be copied; use move() to transfer it");
		if (type.kind != ValueType::Invalid && !assignable(type, inferred, declaration->value.get())) errorAt(declaration->location, mehCppLiteralStage1SrcSemaCpp474 + declaration->name + mehCppLiteralStage1SrcSemaCpp475 + typeName(type) + mehCppLiteralStage1SrcSemaCpp476 + typeName(inferred));
		if (inferred.ownership.rfind("borrow(", 0) == 0 && type.ownership.rfind("borrow", 0) != 0) errorAt(declaration->location, "borrowed value cannot escape into an owning variable");
		const bool typed = !declaration->declaredType.empty() || declaration->constant;
		if (typed) {
			if (findInScope(declaration->name) != nullptr) errorAt(declaration->location, mehCppLiteralStage1SrcSemaCpp468 + declaration->name + mehCppLiteralStage1SrcSemaCpp477);
			Variable value{type, declaration->constant, false, declaration->location};
			value.borrowSource = borrowSourceName(*declaration->value, inferred);
			value.aliasOf = classAliasName(*declaration->value, type);
			value.owned = expressionCreatesOwned(*declaration->value);
			value.unique = value.owned;
			value.pooled = expressionPooled(*declaration->value);
			value.region = expressionRegion(*declaration->value);
			if (const auto *coroutine = dynamic_cast<const CoroutineExpr *>(declaration->value.get())) {
				value.coroutine = true;
				value.coroutinePooled = coroutineCapturesPooled(*coroutine);
				value.coroutineBorrowed = coroutineCapturesBorrowed(*coroutine);
				value.coroutineMutable = coroutineCapturesMutable(*coroutine);
			}
			if (currentOwnership_ == OwnershipMode::Manual) {
				if (const auto *source = dynamic_cast<const NameExpr *>(declaration->value.get())) {
					if (auto *variable = findVariable(source->name); variable != nullptr && variable->owned && !variable->moved) {
						variable->moved = true;
						value.owned = true;
					}
				}
			}
			declareVariable(declaration->name, value);
			return;
		}
		const auto existing = findVariable(declaration->name);
		if (existing != nullptr) {
			if (existing->constant) errorAt(declaration->location, mehCppLiteralStage1SrcSemaCpp462 + declaration->name + mehCppLiteralStage1SrcSemaCpp116);
			else if (expressionPooled(*declaration->value) && !existing->pooled) errorAt(declaration->location, "pooled value cannot escape its pool");
			else if (!assignable(existing->type, inferred, declaration->value.get())) errorAt(declaration->location, mehCppLiteralStage1SrcSemaCpp463 + typeName(inferred) + mehCppLiteralStage1SrcSemaCpp464 + typeName(existing->type) + mehCppLiteralStage1SrcSemaCpp465 + declaration->name + mehCppLiteralStage1SrcSemaCpp116);
			if (const auto *coroutine = dynamic_cast<const CoroutineExpr *>(declaration->value.get())) {
				existing->initialised = true;
				existing->coroutine = true;
				existing->coroutinePooled = coroutineCapturesPooled(*coroutine);
				existing->coroutineBorrowed = coroutineCapturesBorrowed(*coroutine);
				existing->moved = false;
			} else if (existing->coroutine) {
				existing->coroutine = false;
				existing->coroutinePooled = false;
				existing->moved = false;
			}
			if (dynamic_cast<const CoroutineExpr *>(declaration->value.get()) == nullptr) {
				existing->initialised = true;
				existing->moved = false;
				existing->maybeMoved = false;
			}
			existing->borrowSource = borrowSourceName(*declaration->value, inferred);
		} else {
			Variable value{type, declaration->constant, false, declaration->location};
			value.implicit = declaration->declaredType.empty() && !declaration->constant;
			value.borrowSource = borrowSourceName(*declaration->value, inferred);
			value.aliasOf = classAliasName(*declaration->value, type);
			value.owned = expressionCreatesOwned(*declaration->value);
			value.unique = value.owned;
			value.pooled = expressionPooled(*declaration->value);
			value.region = expressionRegion(*declaration->value);
			if (const auto *coroutine = dynamic_cast<const CoroutineExpr *>(declaration->value.get())) {
				value.coroutine = true;
				value.coroutinePooled = coroutineCapturesPooled(*coroutine);
				value.coroutineBorrowed = coroutineCapturesBorrowed(*coroutine);
				value.coroutineMutable = coroutineCapturesMutable(*coroutine);
			}
			if (currentOwnership_ == OwnershipMode::Manual) {
				if (const auto *source = dynamic_cast<const NameExpr *>(declaration->value.get())) {
					if (auto *variable = findVariable(source->name); variable != nullptr && variable->owned && !variable->moved) {
						variable->moved = true;
						value.owned = true;
					}
				}
			}
			declareVariable(declaration->name, value);
		}
		return;
	}
	if (const auto *assignment = dynamic_cast<const AssignmentStatement *>(&statement)) {
		Type targetType = makeType(ValueType::Invalid);
		if (const auto *target = dynamic_cast<const NameExpr *>(assignment->target.get())) {
			if (const auto *variable = findVariable(target->name)) targetType = variable->type;
			else errorAt(assignment->location, mehCppLiteralStage1SrcSemaCpp203 + target->name + mehCppLiteralStage1SrcSemaCpp116);
		} else {
			targetType = analyseExpression(*assignment->target);
		}
		expectedType_ = targetType;
		if (hasBorrowConflict(*assignment->target)) errorAt(assignment->location, "cannot mutate a value while it is borrowed");
		const auto valueType = analyseExpression(*assignment->value);
		expectedType_ = Type{ValueType::Invalid, 0};
		if (affineCopy(*assignment->value, targetType)) errorAt(assignment->location, "affine resource cannot be copied; use move() to transfer it");
		if (strongSelfCycle(*assignment)) errorAt(assignment->location, "shared field cannot form a strong self-cycle");
		else if (recordStrongSharedEdge(*assignment)) errorAt(assignment->location, "shared assignment forms a statically known strong cycle");
		if (targetType.kind == ValueType::Invalid) return;
		if (const auto *target = dynamic_cast<const NameExpr *>(assignment->target.get())) {
			const auto variable = findVariable(target->name);
			if (variable == nullptr) {
				const auto constant = consts_.find(target->name);
				if (constant != consts_.end()) errorAt(assignment->location, mehCppLiteralStage1SrcSemaCpp462 + target->name + mehCppLiteralStage1SrcSemaCpp116);
				else errorAt(assignment->location, mehCppLiteralStage1SrcSemaCpp203 + target->name + mehCppLiteralStage1SrcSemaCpp116);
				return;
			}
			if (variable->constant) errorAt(assignment->location, mehCppLiteralStage1SrcSemaCpp462 + target->name + mehCppLiteralStage1SrcSemaCpp116);
			if (expressionPooled(*assignment->value) && !variable->pooled) errorAt(assignment->location, "pooled value cannot escape its pool");
			variable->initialised = true;
			if (const auto *coroutine = dynamic_cast<const CoroutineExpr *>(assignment->value.get())) {
				variable->coroutine = true;
				variable->coroutinePooled = coroutineCapturesPooled(*coroutine);
				variable->coroutineBorrowed = coroutineCapturesBorrowed(*coroutine);
				variable->coroutineMutable = coroutineCapturesMutable(*coroutine);
				variable->moved = false;
			} else if (variable->coroutine) {
				variable->coroutine = false;
				variable->coroutinePooled = false;
				variable->coroutineBorrowed = false;
				variable->coroutineMutable = false;
				variable->moved = false;
			}
			if (dynamic_cast<const CoroutineExpr *>(assignment->value.get()) == nullptr) {
				variable->moved = false;
				variable->maybeMoved = false;
			}
			variable->borrowSource = borrowSourceName(*assignment->value, valueType);
			variable->aliasOf = classAliasName(*assignment->value, variable->type);
			variable->region = expressionRegion(*assignment->value);
			variable->ownership = affineType(variable->type) ? OwnershipKind::Affine : (variable->type.ownership == "sync:" ? OwnershipKind::Synchronized : variable->type.ownership == "shared:" ? OwnershipKind::Shared : variable->type.ownership.rfind("borrow", 0) == 0 ? OwnershipKind::Borrowed : variable->owned ? OwnershipKind::Owned : OwnershipKind::Value);
			if (expressionCreatesOwned(*assignment->value)) {
				variable->owned = true;
				variable->unique = true;
			} else {
				variable->unique = false;
			}
		}
		if (!assignable(targetType, valueType, assignment->value.get())) errorAt(assignment->location, mehCppLiteralStage1SrcSemaCpp463 + typeName(valueType) + mehCppLiteralStage1SrcSemaCpp464 + typeName(targetType));
		if (valueType.ownership.rfind("borrow(", 0) == 0 && targetType.ownership.rfind("borrow", 0) != 0) errorAt(assignment->location, "borrowed value cannot escape into an owning destination");
		return;
	}
	if (const auto *multi = dynamic_cast<const MultiValueStatement *>(&statement)) {
		if (multi->call) {
			if (const auto *created = dynamic_cast<const NewExpr *>(multi->call.get())) {
				const auto *init = checkNewArgs(*created);
				if (init == nullptr) return;
				if (init->returnTypes.size() != 1 || typeFromName(init->returnTypes[0]).kind != ValueType::Error) {
					errorAt(multi->location, mehCppLiteralStage1SrcSemaCpp452 + created->typeName + mehCppLiteralStage1SrcSemaCpp478);
					return;
				}
				assignNames(multi->names, {Type{ValueType::Struct, 0, created->typeName}, makeType(ValueType::Error)}, multi->location);
				return;
			}
			if (const auto *indexed = dynamic_cast<const IndexExpr *>(multi->call.get())) {
				if (const auto *colon = dynamic_cast<const ColonSubscriptExpr *>(indexed)) {
					if (colon->assertedType.empty() && colon->high != nullptr) {
						const auto spelling = typeSpelling(*colon->high);
						if (!spelling.empty()) const_cast<ColonSubscriptExpr *>(colon)->assertedType = spelling;
					}
				}
				const auto object = analyseExpression(*indexed->object);
				const auto index = analyseExpression(*indexed->index);
				if (object.kind != ValueType::Map) {
					errorAt(multi->location, mehCppLiteralStage1SrcSemaCpp479);
					return;
				}
				const auto keyType = mapKeyType(object);
				if (!assignable(keyType, index, indexed->index.get())) errorAt(indexed->location, mehCppLiteralStage1SrcSemaCpp218 + typeName(keyType) + mehCppLiteralStage1SrcSemaCpp219 + typeName(index));
				if (!indexed->assertedType.empty()) {
					const auto mapValue = mapValueType(object);
					if (mapValue.kind != ValueType::Interface || mapValue.name != "any") errorAt(indexed->location, "typed map lookup requires map values of type any");
					assignNames(multi->names, {typeFromName(indexed->assertedType), makeType(ValueType::Bool)}, multi->location);
					return;
				}
				assignNames(multi->names, {mapValueType(object), makeType(ValueType::Bool)}, multi->location);
				return;
			}
			const auto *call = dynamic_cast<const CallExpr *>(multi->call.get());
			if (call != nullptr) {
				if (call->name.find("Checked") != std::string::npos && isRawPrimitive(call->name)) {
					analyseRawCall(*call);
					assignNames(multi->names, {Type{ValueType::UInt, 64}, makeType(ValueType::Bool)}, multi->location);
					return;
				}
				const auto *funcVariable = findVariable(call->name);
				if (funcVariable != nullptr && isFnType(funcVariable->type)) {
					if (!validateIndirectArguments(multi->location, funcVariable->type.name, call->arguments)) return;
					assignNames(multi->names, fnSignature(funcVariable->type.name).results, multi->location);
					return;
				}
				const auto *signature = checkCall(*call);
				if (signature == nullptr) return;
				assignNames(multi->names, signature->results, multi->location);
				return;
			}
			if (const auto *moduleCall = dynamic_cast<const MemberCallExpr *>(multi->call.get())) {
			if (const auto *moduleRef = dynamic_cast<const NameExpr *>(moduleCall->object.get()); moduleRef != nullptr && findVariable(moduleRef->name) == nullptr && isImportedModule(moduleRef->name)) {
				analyseExpression(*moduleCall);
				const auto key = functionKey(moduleRef->name, moduleCall->name);
				const auto moduleFn = functions_.find(key);
				const auto owner = functionModules_.find(key);
				if (moduleFn == functions_.end() || owner == functionModules_.end() || owner->second != moduleRef->name) {
					errorAt(multi->location, mehCppLiteralStage1SrcSemaCpp240 + moduleRef->name + mehCppLiteralStage1SrcSemaCpp253 + moduleCall->name + mehCppLiteralStage1SrcSemaCpp116);
					return;
				}
				assignNames(multi->names, moduleFn->second.results, multi->location);
				return;
			}
			const auto object = analyseExpression(*moduleCall->object);
			if (object.kind == ValueType::Struct) {
				const auto *signature = checkMethodCall(*moduleCall, structNamed(object.name));
				if (signature != nullptr) assignNames(multi->names, signature->results, multi->location);
				return;
			}
			if (object.kind == ValueType::Interface) {
				const auto *method = interfaceMethod(object.name, moduleCall->name);
				if (method == nullptr) {
					errorAt(multi->location, mehCppLiteralStage1SrcSemaCpp141 + object.name + mehCppLiteralStage1SrcSemaCpp310 + moduleCall->name + mehCppLiteralStage1SrcSemaCpp116);
					return;
				}
				for (const auto &argument : moduleCall->arguments) analyseExpression(*argument);
				assignNames(multi->names, [&]() {
					std::vector<Type> results;
					for (const auto &result : method->returnTypes) results.push_back(typeFromName(result));
					return results;
				}(), multi->location);
				return;
			}
			}
			if (const auto *indirect = dynamic_cast<const IndirectCallExpr *>(multi->call.get())) {
				const auto callee = analyseExpression(*indirect->callee);
				if (callee.kind == ValueType::Invalid || !isFnType(callee)) {
					errorAt(multi->location, mehCppLiteralStage1SrcSemaCpp480);
					return;
				}
				if (!validateIndirectArguments(multi->location, callee.name, indirect->arguments)) return;
				assignNames(multi->names, fnSignature(callee.name).results, multi->location);
				return;
			}
			errorAt(multi->location, mehCppLiteralStage1SrcSemaCpp480); return;
		}
		std::vector<Type> results;
		for (const auto &value : multi->pack) results.push_back(analyseExpression(*value));
		assignNames(multi->names, results, multi->location);
		return;
	}
	if (const auto *returnStatement = dynamic_cast<const ReturnStatement *>(&statement)) {
		currentFunctionReturns_ = true;
		if (returnStatement->values.size() != currentResults_.size()) {
			errorAt(returnStatement->location, mehCppLiteralStage1SrcSemaCpp481 + std::to_string(currentResults_.size()) + mehCppLiteralStage1SrcSemaCpp459 + std::to_string(returnStatement->values.size()) + mehCppLiteralStage1SrcSemaCpp482);
			for (const auto &value : returnStatement->values) analyseExpression(*value);
			flowContinues_ = false;
			return;
		}
		for (std::size_t index = 0; index < returnStatement->values.size(); ++index) {
			expectedType_ = currentResults_[index];
			const auto actual = analyseExpression(*returnStatement->values[index]);
			if (expressionPooled(*returnStatement->values[index])) errorAt(returnStatement->location, "pooled value cannot escape its pool");
			expectedType_ = Type{ValueType::Invalid, 0};
			if (!assignable(currentResults_[index], actual, returnStatement->values[index].get())) errorAt(returnStatement->location, mehCppLiteralStage1SrcSemaCpp483 + std::to_string(index + 1) + mehCppLiteralStage1SrcSemaCpp484 + typeName(currentResults_[index]) + mehCppLiteralStage1SrcSemaCpp219 + typeName(actual));
			if (actual.ownership.rfind("borrow(", 0) == 0 && currentResults_[index].ownership.rfind("borrow", 0) != 0) errorAt(returnStatement->location, "borrowed value cannot escape into an owning result");
			if (index < currentResultNames_.size() && currentResultNames_[index].rfind("borrow(", 0) == 0) {
				const auto separator = currentResultNames_[index].find("):", 7);
				const auto source = separator == std::string::npos ? std::string{} : currentResultNames_[index].substr(7, separator - 7);
				const auto *returnedName = dynamic_cast<const NameExpr *>(returnStatement->values[index].get());
				if (source.empty() || std::find(currentParameterNames_.begin(), currentParameterNames_.end(), source) == currentParameterNames_.end()) errorAt(returnStatement->location, "borrowed result names an unknown source parameter '" + source + "'");
				if (returnedName == nullptr || returnedName->name != source) errorAt(returnStatement->location, "borrowed result must return its source parameter '" + source + "'");
			} else if (index < currentResultNames_.size() && currentResultNames_[index].rfind("borrow:", 0) == 0 && dynamic_cast<const NewExpr *>(returnStatement->values[index].get()) != nullptr) errorAt(returnStatement->location, "borrowed result cannot return a newly allocated value");
			if (currentOwnership_ == OwnershipMode::Manual) {
				if (const auto *name = dynamic_cast<const NameExpr *>(returnStatement->values[index].get())) {
					if (auto *variable = findVariable(name->name); variable != nullptr && variable->owned) variable->moved = true;
				}
			}
		}
		if (currentOwnership_ == OwnershipMode::Manual) {
			for (const auto &scope : scopes_) {
				for (const auto &[name, variable] : scope) {
					if (variable.owned && !variable.moved) errorAt(returnStatement->location, "owned value '" + name + "' is not destroyed before manual return");
				}
			}
		}
		flowContinues_ = false;
		return;
	}
	if (const auto *condition = dynamic_cast<const IfStatement *>(&statement)) {
		if (analyseExpression(*condition->condition).kind != ValueType::Bool) errorAt(condition->location, mehCppLiteralStage1SrcSemaCpp485);
		auto beforeScopes = scopes_;
		const bool beforeFlow = flowContinues_;
		flowContinues_ = beforeFlow;
		pushScope();
		analyseStatements(condition->thenBody);
		auto thenLocals = std::move(scopes_.back());
		scopes_.pop_back();
		auto thenScopes = scopes_;
		const bool thenFlow = flowContinues_;
		scopes_ = beforeScopes;
		flowContinues_ = beforeFlow;
		pushScope();
		analyseStatements(condition->elseBody);
		auto elseLocals = std::move(scopes_.back());
		scopes_.pop_back();
		auto elseScopes = scopes_;
		const bool elseFlow = flowContinues_;
		auto &shared = const_cast<IfStatement *>(condition)->sharedVariables;
		shared.clear();
		if (thenFlow && elseFlow) {
			for (auto variable = thenLocals.begin(); variable != thenLocals.end();) {
				const auto other = elseLocals.find(variable->first);
				if (!variable->second.implicit || other == elseLocals.end() || !other->second.implicit) { ++variable; continue; }
				const auto &name = variable->first;
				const auto &left = variable->second;
				const auto &right = other->second;
				if (encodeType(left.type) != encodeType(right.type) || left.borrowSource != right.borrowSource || left.aliasOf != right.aliasOf) {
					++variable;
					continue;
				}
				shared.emplace_back(name, encodeType(left.type));
				beforeScopes.back()[name] = left;
				thenScopes.back()[name] = left;
				elseScopes.back()[name] = right;
				elseLocals.erase(other);
				variable = thenLocals.erase(variable);
			}
		}
		std::sort(shared.begin(), shared.end());
		// Check and warn about the locals that still end at each branch boundary.
		scopes_ = thenScopes;
		scopes_.push_back(std::move(thenLocals));
		popScope();
		scopes_ = elseScopes;
		scopes_.push_back(std::move(elseLocals));
		popScope();
		if (thenFlow && elseFlow) {
			mergeBranchScopes(beforeScopes, thenScopes, elseScopes);
		} else if (thenFlow) {
			scopes_ = thenScopes;
			mergeUsedFlags(scopes_, elseScopes);
		} else if (elseFlow) {
			scopes_ = elseScopes;
			mergeUsedFlags(scopes_, thenScopes);
		} else {
			scopes_ = beforeScopes;
			mergeUsedFlags(scopes_, thenScopes);
			mergeUsedFlags(scopes_, elseScopes);
		}
		flowContinues_ = thenFlow || elseFlow;
		return;
	}
	if (const auto *loop = dynamic_cast<const ForStatement *>(&statement)) {
		if (loop->list) {
			const auto *initDecl = dynamic_cast<const VariableStatement *>(loop->init.get());
			const auto *multiDecl = dynamic_cast<const MultiValueStatement *>(loop->init.get());
			if (initDecl == nullptr && multiDecl == nullptr) { errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp486); return; }
			if (initDecl != nullptr && !initDecl->declaredType.empty()) errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp487);
			const auto collection = analyseExpression(*loop->list);
			if (collection.kind == ValueType::Map) {
				if (multiDecl == nullptr || multiDecl->names.size() != 2) {
					errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp488);
					return;
				}
				const auto keyType = mapKeyType(collection);
				const auto valueType = mapValueType(collection);
				pushScope();
				if (!declareVariable(multiDecl->names[0], Variable{keyType, false, false, loop->location})) errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp468 + multiDecl->names[0] + mehCppLiteralStage1SrcSemaCpp477);
				if (!declareVariable(multiDecl->names[1], Variable{valueType, false, false, loop->location})) errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp468 + multiDecl->names[1] + mehCppLiteralStage1SrcSemaCpp477);
				++loopDepth_;
				analyseStatements(loop->body);
				--loopDepth_;
				popScope();
				return;
			}
			if (collection.kind == ValueType::Set) {
				if (initDecl == nullptr) { errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp489); return; }
				if (multiDecl != nullptr) { errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp490); return; }
				const auto element = setElementType(collection);
				if (element.kind == ValueType::Invalid) { errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp491); return; }
				pushScope();
				declareVariable(initDecl->name, Variable{element, false, false, loop->location});
				++loopDepth_;
				analyseStatements(loop->body);
				--loopDepth_;
				popScope();
				return;
			}
			if (collection.kind != ValueType::List && collection.kind != ValueType::Chan && collection.kind != ValueType::String) {
				errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp492 + typeName(collection));
				return;
			}
			if (multiDecl != nullptr) {
				if (collection.kind != ValueType::List && collection.kind != ValueType::String) {
					errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp493);
					return;
				}
				if (multiDecl->names.size() != 2) {
					errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp494);
					return;
				}
				const auto element = collection.kind == ValueType::List ? listElementType(collection) : Type{ValueType::Int, 32};
				if (element.kind == ValueType::Invalid) { errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp495); return; }
				pushScope();
				if (!declareVariable(multiDecl->names[0], Variable{Type{ValueType::Int, 64}, false, false, loop->location})) errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp468 + multiDecl->names[0] + mehCppLiteralStage1SrcSemaCpp477);
				if (!declareVariable(multiDecl->names[1], Variable{element, false, false, loop->location})) errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp468 + multiDecl->names[1] + mehCppLiteralStage1SrcSemaCpp477);
				++loopDepth_;
				analyseStatements(loop->body);
				--loopDepth_;
				popScope();
				return;
			}
			if (initDecl == nullptr) { errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp486); return; }
			const auto element = collection.kind == ValueType::List ? listElementType(collection)
				: collection.kind == ValueType::Chan ? chanElementType(collection) : Type{ValueType::Int, 32};
			if (element.kind == ValueType::Invalid) { errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp495); return; }
			pushScope();
			declareVariable(initDecl->name, Variable{element, false, false, loop->location});
			++loopDepth_;
			analyseStatements(loop->body);
			--loopDepth_;
			popScope();
			return;
		}
		if (loop->rangeEnd) {
			if (loop->condition || loop->post) errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp496);
			const auto *initDecl = dynamic_cast<const VariableStatement *>(loop->init.get());
			if (initDecl == nullptr) { errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp497); return; }
			pushScope();
			analyseStatement(*loop->init);
			const auto variable = findVariable(initDecl->name);
			if (variable == nullptr) { errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp498 + initDecl->name + mehCppLiteralStage1SrcSemaCpp116); popScope(); return; }
			if (!isNumeric(variable->type)) { errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp499); popScope(); return; }
			const auto end = analyseExpression(*loop->rangeEnd);
			if (!assignable(variable->type, end, loop->rangeEnd.get())) errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp500 + typeName(variable->type));
			++loopDepth_;
			analyseStatements(loop->body);
			--loopDepth_;
			popScope();
			return;
		}
		if (loop->init) analyseStatement(*loop->init);
		if (loop->condition) {
			const auto type = analyseExpression(*loop->condition);
			if (!(type.kind == ValueType::Bool || isNumeric(type) || type.kind == ValueType::Struct)) errorAt(loop->location, mehCppLiteralStage1SrcSemaCpp501);
		}
		if (loop->post) analyseStatement(*loop->post);
		const auto beforeLoop = scopes_;
		++loopDepth_;
		pushScope();
		analyseStatements(loop->body);
		popScope();
		--loopDepth_;
		const auto afterLoop = scopes_;
		mergeBranchScopes(beforeLoop, afterLoop, beforeLoop);
		return;
	}
	if (dynamic_cast<const BreakStatement *>(&statement)) {
		if (loopDepth_ == 0) errorAt(statement.location, mehCppLiteralStage1SrcSemaCpp502);
		return;
	}
	if (dynamic_cast<const ContinueStatement *>(&statement)) {
		if (loopDepth_ == 0) errorAt(statement.location, mehCppLiteralStage1SrcSemaCpp503);
		return;
	}
	if (const auto *compound = dynamic_cast<const CompoundStatement *>(&statement)) {
		const auto targetType = compoundTargetType(*compound->target);
		if (targetType.kind == ValueType::Invalid) return;
		if (hasBorrowConflict(*compound->target)) errorAt(compound->location, "cannot mutate a value while it is borrowed");
		const bool stringTarget = targetType.kind == ValueType::String;
		if (!isNumeric(targetType) && !stringTarget) { errorAt(compound->location, "compound assignment requires a numeric or string target"); return; }
		const auto value = analyseExpression(*compound->value);
		if (stringTarget) {
			if (compound->op != TokenKind::Plus || value.kind != ValueType::String) errorAt(compound->location, "string compound assignment requires += with a string operand");
			return;
		}
		if (!isNumeric(value)) { errorAt(compound->location, mehCppLiteralStage1SrcSemaCpp505); return; }
		if (compound->op == TokenKind::Percent && (targetType.kind == ValueType::Float || value.kind == ValueType::Float)) {
			errorAt(compound->location, mehCppLiteralStage1SrcSemaCpp325);
			return;
		}
		const bool bitwise = compound->op == TokenKind::Amp || compound->op == TokenKind::Pipe || compound->op == TokenKind::Caret || compound->op == TokenKind::LessLess || compound->op == TokenKind::GreaterGreater;
		if (bitwise && (targetType.kind == ValueType::Float || value.kind == ValueType::Float)) {
			errorAt(compound->location, mehCppLiteralStage1SrcSemaCpp506);
			return;
		}
		if (!assignable(targetType, value, compound->value.get())) errorAt(compound->location, mehCppLiteralStage1SrcSemaCpp463 + typeName(value) + mehCppLiteralStage1SrcSemaCpp464 + typeName(targetType));
		return;
	}
	if (const auto *match = dynamic_cast<const MatchStatement *>(&statement)) {
		bool resultPattern = false;
		bool typePattern = false;
		for (const auto &matchCase : match->cases) {
			if (matchCase.pattern == PatternKind::OK || matchCase.pattern == PatternKind::Err) resultPattern = true;
			if (matchCase.pattern == PatternKind::Type) typePattern = true;
		}
		if (resultPattern && typePattern) { errorAt(match->location, mehCppLiteralStage1SrcSemaCpp507); return; }
		if (resultPattern) {
			for (const auto &matchCase : match->cases) {
				if (matchCase.pattern == PatternKind::None) errorAt(match->location, mehCppLiteralStage1SrcSemaCpp508);
			}
			analyseResultMatch(*match);
			return;
		}
		const auto subject = analyseExpression(*match->subject);
		if (match->cases.empty()) { errorAt(match->location, mehCppLiteralStage1SrcSemaCpp509); return; }
		if (typePattern) {
			if (subject.kind != ValueType::Interface) {
				errorAt(match->location, mehCppLiteralStage1SrcSemaCpp335 + typeName(subject));
				return;
			}
			for (const auto &matchCase : match->cases) {
				if (matchCase.pattern != PatternKind::Type) {
					// a default case is allowed alongside type patterns
					if (!matchCase.isDefault) errorAt(match->location, mehCppLiteralStage1SrcSemaCpp338);
					pushScope();
					analyseStatements(matchCase.body);
					popScope();
					continue;
				}
				checkBareTypeRefs(matchCase.typeName, match->location);
				const auto concreteType = typeFromName(matchCase.typeName);
				if (concreteType.kind != ValueType::Struct || !typeSatisfiesInterface(concreteType, subject.name)) {
					errorAt(match->location, mehCppLiteralStage1SrcSemaCpp336 + matchCase.typeName + mehCppLiteralStage1SrcSemaCpp337 + subject.name);
					continue;
				}
				pushScope();
				declareVariable(matchCase.binding, Variable{concreteType, false, false, match->location});
				analyseStatements(matchCase.body);
				popScope();
			}
			return;
		}
		for (const auto &matchCase : match->cases) {
			if (!matchCase.isDefault) {
				for (const auto &value : matchCase.values) {
					const auto actual = analyseExpression(*value);
					if (subject.kind != ValueType::Invalid && actual.kind != ValueType::Invalid
						&& !assignable(subject, actual, value.get()) && !assignable(actual, subject)) {
						errorAt(value->location, mehCppLiteralStage1SrcSemaCpp340 + typeName(actual) + mehCppLiteralStage1SrcSemaCpp341 + typeName(subject));
					}
				}
			}
			pushScope();
			analyseStatements(matchCase.body);
			popScope();
		}
		return;
	}
	if (const auto *block = dynamic_cast<const BlockStatement *>(&statement)) {
		const bool savedPooled = inPooled_;
		const bool savedUnsafe = currentFunctionUnsafe_;
		const auto savedPoolNames = poolNames_;
		if (block->pooled) inPooled_ = true;
		if (block->pooled) {
			poolNames_ = savedPoolNames;
			if (!block->poolName.empty()) poolNames_.push_back(block->poolName);
		}
		if (block->unsafe) currentFunctionUnsafe_ = true;
		pushScope();
		analyseStatements(block->body);
		popScope();
		inPooled_ = savedPooled;
		currentFunctionUnsafe_ = savedUnsafe;
		poolNames_ = savedPoolNames;
		return;
	}
	if (const auto *deferred = dynamic_cast<const DeferStatement *>(&statement)) {
		if (deferred->each && loopDepth_ == 0) errorAt(deferred->location, mehCppLiteralStage1SrcSemaCpp510);
		analyseStatement(*deferred->inner);
		return;
	}
	if (const auto *send = dynamic_cast<const SendStatement *>(&statement)) {
		const auto channel = analyseExpression(*send->channel);
		if (channel.kind != ValueType::Chan) errorAt(send->location, mehCppLiteralStage1SrcSemaCpp511 + typeName(channel));
		const auto value = analyseExpression(*send->value);
		if (expressionPooled(*send->value)) errorAt(send->location, "pooled value cannot escape its pool");
		const auto element = chanElementType(channel);
		if (element.kind == ValueType::Invalid) errorAt(send->location, mehCppLiteralStage1SrcSemaCpp333);
		else if (value.kind != ValueType::Invalid && !assignable(element, value, send->value.get())) {
			errorAt(send->location, mehCppLiteralStage1SrcSemaCpp512 + typeName(value) + mehCppLiteralStage1SrcSemaCpp513 + typeName(element));
		}
		return;
	}
	if (const auto *select = dynamic_cast<const SelectStatement *>(&statement)) {
		if (select->cases.empty()) { errorAt(select->location, mehCppLiteralStage1SrcSemaCpp517); return; }
		int defaults = 0;
		for (const auto &selectCase : select->cases) {
			if (selectCase.kind == SelectKind::Default) {
				if (++defaults > 1) errorAt(select->location, mehCppLiteralStage1SrcSemaCpp518);
			} else {
				const auto channel = analyseExpression(*selectCase.channel);
				if (channel.kind != ValueType::Chan) errorAt(select->location, mehCppLiteralStage1SrcSemaCpp519 + typeName(channel));
				const auto element = chanElementType(channel);
				if (selectCase.kind == SelectKind::Send) {
					if (selectCase.value == nullptr) { errorAt(select->location, mehCppLiteralStage1SrcSemaCpp520); continue; }
					const auto value = analyseExpression(*selectCase.value);
					if (expressionPooled(*selectCase.value)) errorAt(select->location, "pooled value cannot escape its pool");
					if (element.kind == ValueType::Invalid) errorAt(select->location, mehCppLiteralStage1SrcSemaCpp333);
					else if (value.kind != ValueType::Invalid && !assignable(element, value, selectCase.value.get())) {
						errorAt(select->location, mehCppLiteralStage1SrcSemaCpp512 + typeName(value) + mehCppLiteralStage1SrcSemaCpp513 + typeName(element));
					}
				} else {
					if (!selectCase.destName.empty()) {
						const auto variable = findVariable(selectCase.destName);
						if (variable == nullptr) errorAt(select->location, mehCppLiteralStage1SrcSemaCpp203 + selectCase.destName + mehCppLiteralStage1SrcSemaCpp116);
						else if (!assignable(variable->type, element)) errorAt(select->location, mehCppLiteralStage1SrcSemaCpp521 + typeName(element) + mehCppLiteralStage1SrcSemaCpp522 + typeName(variable->type) + mehCppLiteralStage1SrcSemaCpp465 + selectCase.destName + mehCppLiteralStage1SrcSemaCpp116);
					}
				}
			}
			pushScope();
			analyseStatements(selectCase.body);
			popScope();
		}
		return;
	}
	if (const auto *expression = dynamic_cast<const ExpressionStatement *>(&statement)) {
		analyseExpression(*expression->expression);
	}
}

// Reuse ordinary multi-assignment and return checking, including ownership and
// per-result conversions. The compiler-only names cannot collide with source names.
void SemanticAnalyzer::lowerForwardedReturn(StatementPtr &statement) {
	auto *returned = dynamic_cast<ReturnStatement *>(statement.get());
	if (returned == nullptr || currentResults_.size() < 2 || returned->values.size() != 1) return;
	const auto *value = returned->values[0].get();
	if (dynamic_cast<const CallExpr *>(value) == nullptr && dynamic_cast<const MemberCallExpr *>(value) == nullptr
		&& dynamic_cast<const IndirectCallExpr *>(value) == nullptr && dynamic_cast<const NewExpr *>(value) == nullptr) return;
	const auto location = returned->location;
	std::vector<std::string> names;
	for (std::size_t index = 0; index < currentResults_.size(); ++index) names.push_back("$return" + std::to_string(index));
	auto assignment = std::make_unique<MultiValueStatement>(names, std::move(returned->values[0]));
	assignment->location = location;
	returned->values.clear();
	for (const auto &name : names) {
		auto result = std::make_unique<NameExpr>(name);
		result->location = location;
		returned->values.push_back(std::move(result));
	}
	std::vector<StatementPtr> body;
	body.push_back(std::move(assignment));
	body.push_back(std::move(statement));
	statement = std::make_unique<BlockStatement>(std::move(body));
	statement->location = location;
}

void SemanticAnalyzer::analyseStatements(const std::vector<StatementPtr> &statements) {
	for (const auto &statement : statements) {
		if (!flowContinues_) break;
		lowerForwardedReturn(const_cast<StatementPtr &>(statement));
		analyseStatement(*statement);
	}
}

void SemanticAnalyzer::analyseResultMatch(const MatchStatement &match) {
	std::vector<Type> results;
	if (const auto *call = dynamic_cast<const CallExpr *>(match.subject.get())) {
		const auto *funcVariable = findVariable(call->name);
		if (funcVariable != nullptr && isFnType(funcVariable->type)) {
			if (!validateIndirectArguments(match.location, funcVariable->type.name, call->arguments)) return;
			results = fnSignature(funcVariable->type.name).results;
		} else {
			const auto *signature = checkCall(*call);
			if (signature == nullptr) return;
			results = signature->results;
		}
	} else if (const auto *call = dynamic_cast<const IndirectCallExpr *>(match.subject.get())) {
		const auto callee = analyseExpression(*call->callee);
		if (callee.kind == ValueType::Invalid || !isFnType(callee)) {
			errorAt(match.location, mehCppLiteralStage1SrcSemaCpp523);
			return;
		}
		if (!validateIndirectArguments(match.location, callee.name, call->arguments)) return;
		results = fnSignature(callee.name).results;
	} else if (const auto *call = dynamic_cast<const MemberCallExpr *>(match.subject.get())) {
		if (const auto *moduleRef = dynamic_cast<const NameExpr *>(call->object.get()); moduleRef != nullptr && findVariable(moduleRef->name) == nullptr && isImportedModule(moduleRef->name)) {
			const auto key = functionKey(moduleRef->name, call->name);
			const auto moduleFn = functions_.find(key);
			const auto owner = functionModules_.find(key);
			if (moduleFn == functions_.end() || owner == functionModules_.end() || owner->second != moduleRef->name) {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp240 + moduleRef->name + mehCppLiteralStage1SrcSemaCpp253 + call->name + mehCppLiteralStage1SrcSemaCpp116);
				return;
			}
			for (std::size_t index = 0; index < call->arguments.size(); ++index) analyseExpression(*call->arguments[index]);
			results = moduleFn->second.results;
		} else if (const auto *moduleRef = dynamic_cast<const NameExpr *>(call->object.get()); moduleRef != nullptr && moduleRef->name == mehCppLiteralStage1SrcSemaCpp266) {
			errorAt(call->location, mehCppLiteralStage1SrcSemaCpp269 + call->name + mehCppLiteralStage1SrcSemaCpp524);
			return;
		} else {
			const auto object = analyseExpression(*call->object);
			if (object.kind == ValueType::Interface) {
				const auto *method = interfaceMethod(object.name, call->name);
				if (method == nullptr) { errorAt(call->location, mehCppLiteralStage1SrcSemaCpp141 + object.name + mehCppLiteralStage1SrcSemaCpp310 + call->name + mehCppLiteralStage1SrcSemaCpp116); return; }
				if (call->arguments.size() != method->parameters.size()) errorAt(call->location, mehCppLiteralStage1SrcSemaCpp263 + call->name + mehCppLiteralStage1SrcSemaCpp116);
				for (std::size_t index = 0; index < call->arguments.size() && index < method->parameters.size(); ++index) {
					const auto argument = analyseExpression(*call->arguments[index]);
					if (!assignable(typeFromName(method->parameters[index].type), argument, call->arguments[index].get())) {
						errorAt(call->location, mehCppLiteralStage1SrcSemaCpp264 + std::to_string(index + 1) + mehCppLiteralStage1SrcSemaCpp313 + call->name + mehCppLiteralStage1SrcSemaCpp236 + typeName(typeFromName(method->parameters[index].type)) + mehCppLiteralStage1SrcSemaCpp219 + typeName(argument));
					}
				}
				for (const auto &returnType : method->returnTypes) results.push_back(typeFromName(returnType));
			} else if (object.kind == ValueType::Struct) {
				const auto *declaration = structNamed(object.name);
				const auto *signature = checkMethodCall(*call, declaration);
				if (signature == nullptr) return;
				results = signature->results;
			} else {
				errorAt(call->location, mehCppLiteralStage1SrcSemaCpp315 + typeName(object));
				return;
			}
		}
	} else {
		errorAt(match.location, mehCppLiteralStage1SrcSemaCpp523);
		return;
	}
	if (results.size() != 2 || results[1].kind != ValueType::Error) {
		errorAt(match.location, mehCppLiteralStage1SrcSemaCpp523);
		return;
	}
	for (const auto &matchCase : match.cases) {
		if (matchCase.pattern == PatternKind::None) continue;
		const Type bound = matchCase.pattern == PatternKind::OK ? results[0] : results[1];
		pushScope();
			std::string binding = matchCase.binding;
			if (matchCase.pattern == PatternKind::Err && matchCase.bindings.size() > 1 && matchCase.bindings[0] == mehCppLiteralStage1SrcSemaCpp461) binding = matchCase.bindings[1];
			if (binding != mehCppLiteralStage1SrcSemaCpp461) declareVariable(binding, Variable{bound, false, false, match.location});
		analyseStatements(matchCase.body);
		popScope();
	}
}

// Registers the synthesised interface behind a function type so the value
// representation, dispatch table and conformance checks work like any other
// interface. Idempotent; the interface's single method is `invoke`.
void SemanticAnalyzer::ensureFnInterface(const std::string &name) const {
	if (interfaces_.find(name) != interfaces_.end()) return;
	std::vector<std::string> params, results;
	if (!parseFnType(name, params, results)) return;
	InterfaceDecl declaration;
	declaration.location = SourceLocation{mehCppLiteralStage1SrcSemaCpp525, 0, 1, 1};
	declaration.name = name;
	Function invoke;
	invoke.name = mehCppLiteralStage1SrcSemaCpp196;
	invoke.module = currentModule_;
	for (std::size_t index = 0; index < params.size(); ++index) {
		invoke.parameters.push_back(Parameter{mehCppLiteralStage1SrcSemaCpp526 + std::to_string(index), params[index]});
	}
	for (const auto &result : results) invoke.returnTypes.push_back(result);
	declaration.methods.push_back(std::move(invoke));
	synthesizedInterfaces_.push_back(std::move(declaration));
	interfaces_[name] = &synthesizedInterfaces_.back();
}

SemanticAnalyzer::FunctionSignature SemanticAnalyzer::fnSignature(const std::string &name) const {
	FunctionSignature signature;
	std::vector<std::string> params, results;
	if (!parseFnType(name, params, results)) return signature;
	for (const auto &parameter : params) signature.parameters.push_back(typeFromName(parameter));
	for (const auto &result : results) signature.results.push_back(typeFromName(result));
	return signature;
}

bool SemanticAnalyzer::isFnType(const Type &type) const {
	return type.kind == ValueType::Interface && type.name.rfind(mehCppLiteralStage1SrcSemaCpp136, 0) == 0;
}

// Checks the argument expressions against a function type's signature. The
// caller reports count/type failures; returns false on error.
bool SemanticAnalyzer::validateIndirectArguments(const SourceLocation &location, const std::string &callee, const std::vector<ExprPtr> &arguments) {
	const auto signature = fnSignature(callee);
	if (signature.parameters.empty() && signature.results.empty()) {
		errorAt(location, mehCppLiteralStage1SrcSemaCpp527);
		return false;
	}
	if (arguments.size() != signature.parameters.size()) {
		errorAt(location, mehCppLiteralStage1SrcSemaCpp528 + std::to_string(signature.parameters.size()) + mehCppLiteralStage1SrcSemaCpp219 + std::to_string(arguments.size()));
		return false;
	}
	for (std::size_t index = 0; index < arguments.size(); ++index) {
		const auto argument = analyseExpression(*arguments[index]);
		if (!assignable(signature.parameters[index], argument, arguments[index].get())) {
			errorAt(location, mehCppLiteralStage1SrcSemaCpp264 + std::to_string(index + 1) + mehCppLiteralStage1SrcSemaCpp529 + typeName(signature.parameters[index]) + mehCppLiteralStage1SrcSemaCpp219 + typeName(argument));
			return false;
		}
	}
	return true;
}

void SemanticAnalyzer::declareCaptureVariables(const Function &function) {
	if (function.receiverType.empty() || function.name != mehCppLiteralStage1SrcSemaCpp196) return;
	const auto *declaration = structNamed(function.receiverType);
	if (declaration == nullptr || !declaration->isClosure) return;
	// Declared after the parameters so a parameter of the same name shadows the
	// capture; declareVariable silently skips a name already in the scope.
	for (const auto &field : declaration->fields) {
		declareVariable(field.name, Variable{typeFromName(field.type), false, false, function.location});
	}
}

bool SemanticAnalyzer::addCapture(const std::string &name, const SourceLocation &location, std::vector<std::unordered_set<std::string>> &localScopes, std::vector<std::string> &captures) {
	for (auto scope = localScopes.rbegin(); scope != localScopes.rend(); ++scope) {
		if (scope->find(name) != scope->end()) return false;
	}
	if (name == mehCppLiteralStage1SrcSemaCpp183) {
		errorAt(location, mehCppLiteralStage1SrcSemaCpp530);
		return false;
	}
	const auto *variable = findVariable(name);
	if (variable == nullptr) return false;
	if (!variable->borrowSource.empty()) {
		errorAt(location, "borrowed value cannot escape through a closure");
		return false;
	}
	if (variable->pooled) {
		errorAt(location, "pooled value cannot escape through a closure");
		return false;
	}
	if (isPlainStruct(variable->type)) {
		errorAt(location, mehCppLiteralStage1SrcSemaCpp531 + name + mehCppLiteralStage1SrcSemaCpp532);
		return false;
	}
	if (std::find(captures.begin(), captures.end(), name) == captures.end()) captures.push_back(name);
	return true;
}

void SemanticAnalyzer::collectExprCaptures(const Expr &expression, std::vector<std::unordered_set<std::string>> &localScopes, std::vector<std::string> &captures) {
	if (const auto *name = dynamic_cast<const NameExpr *>(&expression)) {
		addCapture(name->name, expression.location, localScopes, captures);
		return;
	}
	if (const auto *unary = dynamic_cast<const UnaryExpr *>(&expression)) {
		collectExprCaptures(*unary->operand, localScopes, captures);
		return;
	}
	if (const auto *binary = dynamic_cast<const BinaryExpr *>(&expression)) {
		collectExprCaptures(*binary->left, localScopes, captures);
		if (binary->op != TokenKind::Has) collectExprCaptures(*binary->right, localScopes, captures);
		return;
	}
	if (const auto *call = dynamic_cast<const CallExpr *>(&expression)) {
		// The callee may be a captured function-typed variable rather than a
		// plain function name; addCapture ignores names that are not variables.
		addCapture(call->name, expression.location, localScopes, captures);
		for (const auto &argument : call->arguments) collectExprCaptures(*argument, localScopes, captures);
		return;
	}
	if (const auto *created = dynamic_cast<const NewExpr *>(&expression)) {
		for (const auto &argument : created->arguments) collectExprCaptures(*argument, localScopes, captures);
		for (const auto &literal : created->literals) {
			collectExprCaptures(*literal.first, localScopes, captures);
			collectExprCaptures(*literal.second, localScopes, captures);
		}
		return;
	}
	if (const auto *member = dynamic_cast<const MemberExpr *>(&expression)) {
		collectExprCaptures(*member->object, localScopes, captures);
		return;
	}
	if (const auto *call = dynamic_cast<const MemberCallExpr *>(&expression)) {
		collectExprCaptures(*call->object, localScopes, captures);
		for (const auto &argument : call->arguments) collectExprCaptures(*argument, localScopes, captures);
		return;
	}
	if (const auto *colon = dynamic_cast<const ColonSubscriptExpr *>(&expression)) {
		collectExprCaptures(*colon->object, localScopes, captures);
		collectExprCaptures(*colon->index, localScopes, captures);
		if (colon->high != nullptr) collectExprCaptures(*colon->high, localScopes, captures);
		return;
	}
	if (const auto *indexed = dynamic_cast<const IndexExpr *>(&expression)) {
		collectExprCaptures(*indexed->object, localScopes, captures);
		collectExprCaptures(*indexed->index, localScopes, captures);
		return;
	}
	if (const auto *slice = dynamic_cast<const SliceExpr *>(&expression)) {
		collectExprCaptures(*slice->object, localScopes, captures);
		collectExprCaptures(*slice->low, localScopes, captures);
		collectExprCaptures(*slice->high, localScopes, captures);
		return;
	}
	if (const auto *match = dynamic_cast<const MatchExpr *>(&expression)) {
		collectExprCaptures(*match->subject, localScopes, captures);
		for (const auto &matchCase : match->cases) {
			localScopes.emplace_back();
			if (matchCase.pattern != PatternKind::None && !matchCase.binding.empty()) localScopes.back().insert(matchCase.binding);
			for (const auto &value : matchCase.values) collectExprCaptures(*value, localScopes, captures);
			if (matchCase.result) collectExprCaptures(*matchCase.result, localScopes, captures);
			localScopes.pop_back();
		}
		return;
	}
	if (const auto *coroutine = dynamic_cast<const CoroutineExpr *>(&expression)) {
		collectExprCaptures(*coroutine->call, localScopes, captures);
		return;
	}
	if (const auto *receive = dynamic_cast<const ReceiveExpr *>(&expression)) {
		collectExprCaptures(*receive->channel, localScopes, captures);
		return;
	}
	if (const auto *call = dynamic_cast<const IndirectCallExpr *>(&expression)) {
		collectExprCaptures(*call->callee, localScopes, captures);
		for (const auto &argument : call->arguments) collectExprCaptures(*argument, localScopes, captures);
		return;
	}
	if (const auto *lambda = dynamic_cast<const LambdaExpr *>(&expression)) {
		// A nested anonymous function: its parameters and locals shadow the
		// enclosing scopes, but names it pulls in from outside are still
		// captures of the outermost lambda being analysed.
		localScopes.emplace_back();
		for (const auto &parameter : lambda->parameters) localScopes.back().insert(parameter.name);
		for (const auto &statement : lambda->body) collectStatementCaptures(*statement, localScopes, captures);
		localScopes.pop_back();
		return;
	}
}

void SemanticAnalyzer::collectStatementCaptures(const Statement &statement, std::vector<std::unordered_set<std::string>> &localScopes, std::vector<std::string> &captures) {
	if (const auto *expression = dynamic_cast<const ExpressionStatement *>(&statement)) {
		collectExprCaptures(*expression->expression, localScopes, captures);
		return;
	}
	if (const auto *declaration = dynamic_cast<const VariableStatement *>(&statement)) {
		if (declaration->value) collectExprCaptures(*declaration->value, localScopes, captures);
		if (declaration->name != mehCppLiteralStage1SrcSemaCpp461) localScopes.back().insert(declaration->name);
		return;
	}
	if (const auto *assignment = dynamic_cast<const AssignmentStatement *>(&statement)) {
		collectExprCaptures(*assignment->target, localScopes, captures);
		collectExprCaptures(*assignment->value, localScopes, captures);
		return;
	}
	if (const auto *multi = dynamic_cast<const MultiValueStatement *>(&statement)) {
		if (multi->call) collectExprCaptures(*multi->call, localScopes, captures);
		for (const auto &value : multi->pack) collectExprCaptures(*value, localScopes, captures);
		for (const auto &name : multi->names) localScopes.back().insert(name);
		return;
	}
	if (const auto *ret = dynamic_cast<const ReturnStatement *>(&statement)) {
		for (const auto &value : ret->values) collectExprCaptures(*value, localScopes, captures);
		return;
	}
	if (const auto *condition = dynamic_cast<const IfStatement *>(&statement)) {
		collectExprCaptures(*condition->condition, localScopes, captures);
		localScopes.emplace_back();
		for (const auto &inner : condition->thenBody) collectStatementCaptures(*inner, localScopes, captures);
		localScopes.pop_back();
		localScopes.emplace_back();
		for (const auto &inner : condition->elseBody) collectStatementCaptures(*inner, localScopes, captures);
		localScopes.pop_back();
		return;
	}
	if (const auto *loop = dynamic_cast<const ForStatement *>(&statement)) {
		if (loop->list) {
			collectExprCaptures(*loop->list, localScopes, captures);
			localScopes.emplace_back();
			if (const auto *initDecl = dynamic_cast<const VariableStatement *>(loop->init.get())) localScopes.back().insert(initDecl->name);
			if (const auto *multiDecl = dynamic_cast<const MultiValueStatement *>(loop->init.get())) {
				for (const auto &name : multiDecl->names) localScopes.back().insert(name);
			}
			for (const auto &inner : loop->body) collectStatementCaptures(*inner, localScopes, captures);
			localScopes.pop_back();
			return;
		}
		if (loop->rangeEnd) {
			localScopes.emplace_back();
			if (loop->init) collectStatementCaptures(*loop->init, localScopes, captures);
			collectExprCaptures(*loop->rangeEnd, localScopes, captures);
			for (const auto &inner : loop->body) collectStatementCaptures(*inner, localScopes, captures);
			localScopes.pop_back();
			return;
		}
		if (loop->init) collectStatementCaptures(*loop->init, localScopes, captures);
		if (loop->condition) collectExprCaptures(*loop->condition, localScopes, captures);
		if (loop->post) collectStatementCaptures(*loop->post, localScopes, captures);
		localScopes.emplace_back();
		for (const auto &inner : loop->body) collectStatementCaptures(*inner, localScopes, captures);
		localScopes.pop_back();
		return;
	}
	if (const auto *compound = dynamic_cast<const CompoundStatement *>(&statement)) {
		collectExprCaptures(*compound->target, localScopes, captures);
		collectExprCaptures(*compound->value, localScopes, captures);
		return;
	}
	if (const auto *match = dynamic_cast<const MatchStatement *>(&statement)) {
		collectExprCaptures(*match->subject, localScopes, captures);
		for (const auto &matchCase : match->cases) {
			localScopes.emplace_back();
			if (matchCase.pattern != PatternKind::None && !matchCase.binding.empty()) localScopes.back().insert(matchCase.binding);
			for (const auto &value : matchCase.values) collectExprCaptures(*value, localScopes, captures);
			for (const auto &inner : matchCase.body) collectStatementCaptures(*inner, localScopes, captures);
			localScopes.pop_back();
		}
		return;
	}
	if (const auto *block = dynamic_cast<const BlockStatement *>(&statement)) {
		localScopes.emplace_back();
		for (const auto &inner : block->body) collectStatementCaptures(*inner, localScopes, captures);
		localScopes.pop_back();
		return;
	}
	if (const auto *defer = dynamic_cast<const DeferStatement *>(&statement)) {
		if (defer->inner) collectStatementCaptures(*defer->inner, localScopes, captures);
		return;
	}
	if (const auto *send = dynamic_cast<const SendStatement *>(&statement)) {
		collectExprCaptures(*send->channel, localScopes, captures);
		collectExprCaptures(*send->value, localScopes, captures);
		return;
	}
	if (const auto *select = dynamic_cast<const SelectStatement *>(&statement)) {
		for (const auto &selectCase : select->cases) {
			localScopes.emplace_back();
			if (selectCase.channel) collectExprCaptures(*selectCase.channel, localScopes, captures);
			if (selectCase.value) collectExprCaptures(*selectCase.value, localScopes, captures);
			if (!selectCase.destName.empty()) localScopes.back().insert(selectCase.destName);
			for (const auto &inner : selectCase.body) collectStatementCaptures(*inner, localScopes, captures);
			localScopes.pop_back();
		}
		return;
	}
}

void SemanticAnalyzer::collectCaptures(const LambdaExpr &lambda, std::vector<std::string> &captures) {
	std::vector<std::unordered_set<std::string>> localScopes;
	localScopes.emplace_back();
	for (const auto &parameter : lambda.parameters) localScopes.back().insert(parameter.name);
	for (const auto &statement : lambda.body) collectStatementCaptures(*statement, localScopes, captures);
}

// Turns an anonymous function into a synthesised closure class: one field per
// captured variable, an `invoke` method carrying the body, and a function-type
// value for the expression site. Capture is by value; the class machinery keeps
// the captured fields alive and releases them with the closure.
Type SemanticAnalyzer::analyseLambda(const LambdaExpr &lambda) {
	std::vector<std::string> captures;
	collectCaptures(lambda, captures);

	std::vector<std::string> params;
	for (const auto &parameter : lambda.parameters) {
		if (isWeakType(parameter.type)) errorAt(lambda.location, mehCppLiteralStage1SrcSemaCpp533);
		checkBareTypeRefs(parameter.type, lambda.location);
		const auto type = typeFromName(parameter.type);
		if (type.kind == ValueType::Invalid) errorAt(lambda.location, mehCppLiteralStage1SrcSemaCpp534 + parameter.type + mehCppLiteralStage1SrcSemaCpp535);
		params.push_back(encodeType(type));
	}
	std::vector<std::string> results;
	for (const auto &returnType : lambda.returnTypes) {
		if (isWeakType(returnType)) errorAt(lambda.location, mehCppLiteralStage1SrcSemaCpp536);
		checkBareTypeRefs(returnType, lambda.location);
		const auto type = typeFromName(returnType);
		if (type.kind == ValueType::Invalid) errorAt(lambda.location, mehCppLiteralStage1SrcSemaCpp537 + returnType + mehCppLiteralStage1SrcSemaCpp535);
		results.push_back(encodeType(type));
	}
	const auto fnType = Type{ValueType::Interface, 0, encodeFnType(params, results)};
	ensureFnInterface(fnType.name);

	const auto className = mehCppLiteralStage1SrcSemaCpp538 + std::to_string(synthesizedStructs_.size());
	StructDecl closure;
	closure.location = lambda.location;
	closure.name = className;
	closure.isClass = true;
	closure.isClosure = true;
	for (const auto &capture : captures) {
		const auto *variable = findVariable(capture);
		if (variable == nullptr) continue;
		closure.fields.push_back(Field{capture, encodeType(variable->type)});
	}
	Function invoke;
	invoke.location = lambda.location;
	invoke.name = mehCppLiteralStage1SrcSemaCpp196;
	invoke.receiverType = className;
	invoke.module = currentModule_;
	for (std::size_t index = 0; index < params.size(); ++index) {
		invoke.parameters.push_back(Parameter{lambda.parameters[index].name, params[index]});
	}
	invoke.returnTypes = results;
	invoke.body = std::move(const_cast<LambdaExpr &>(lambda).body);
	const_cast<LambdaExpr &>(lambda).className = className;
	closure.methods.push_back(std::move(invoke));

	synthesizedStructs_.push_back(std::move(closure));
	structs_[className] = &synthesizedStructs_.back();
	declareStructMethods(synthesizedStructs_.back());
	// Analyse the invoke method in its own scope; the enclosing function's
	// scope stack must survive the analysis.
	const auto savedScopes = scopes_;
	const auto savedResults = currentResults_;
	const bool savedReturns = currentFunctionReturns_;
	const bool savedFlow = flowContinues_;
	const int savedLoopDepth = loopDepth_;
	const std::string savedModule = currentModule_;
	const auto savedPoolNames = poolNames_;
	analyseFunction(synthesizedStructs_.back().methods.back());
	scopes_ = savedScopes;
	currentResults_ = savedResults;
	currentFunctionReturns_ = savedReturns;
	flowContinues_ = savedFlow;
	loopDepth_ = savedLoopDepth;
	currentModule_ = savedModule;
	poolNames_ = savedPoolNames;
	return fnType;
}


bool SemanticAnalyzer::managedType(const Type &type) const {
	if (type.kind == ValueType::String || type.kind == ValueType::List || type.kind == ValueType::Map || type.kind == ValueType::Set) return true;
	if (type.kind == ValueType::Interface) return true;
	if (type.kind == ValueType::Struct) {
		const auto declaration = structNamed(type.name);
		return declaration != nullptr && declaration->isClass;
	}
	return false;
}

bool SemanticAnalyzer::affineType(const Type &type) const {
	return type.kind == ValueType::Buffer;
}

bool SemanticAnalyzer::affineCopy(const Expr &expression, const Type &type) const {
	if (!affineType(type)) return false;
	if (dynamic_cast<const NameExpr *>(&expression) != nullptr) return true;
	const auto *call = dynamic_cast<const CallExpr *>(&expression);
	return call != nullptr && call->name == "share";
}

bool SemanticAnalyzer::expressionCreatesOwned(const Expr &expression) const {
	if (dynamic_cast<const NewExpr *>(&expression) != nullptr) return true;
	const auto *call = dynamic_cast<const CallExpr *>(&expression);
	return call != nullptr && (call->name == "move" || call->name == "take" || call->name == "share");
}

bool SemanticAnalyzer::expressionPooled(const Expr &expression) const {
	if (const auto *created = dynamic_cast<const NewExpr *>(&expression)) {
		if (created->allocator == "heap") return false;
		if (!created->allocator.empty()) return std::find(poolNames_.begin(), poolNames_.end(), created->allocator) != poolNames_.end();
		return inPooled_;
	}
	if (const auto *name = dynamic_cast<const NameExpr *>(&expression)) {
		const auto *variable = findVariable(name->name);
		return variable != nullptr && variable->pooled;
	}
	if (const auto *member = dynamic_cast<const MemberExpr *>(&expression)) return expressionPooled(*member->object);
	return false;
}

std::string SemanticAnalyzer::expressionRegion(const Expr &expression) const {
	if (const auto *created = dynamic_cast<const NewExpr *>(&expression)) {
		if (created->allocator == "heap") return "heap";
		if (!created->allocator.empty() && std::find(poolNames_.begin(), poolNames_.end(), created->allocator) != poolNames_.end()) return created->allocator;
		if (inPooled_) return poolNames_.empty() ? "pool" : poolNames_.back();
		return "heap";
	}
	if (const auto *name = dynamic_cast<const NameExpr *>(&expression)) {
		const auto *variable = findVariable(name->name);
		return variable == nullptr || variable->region.empty() ? "heap" : variable->region;
	}
	if (const auto *member = dynamic_cast<const MemberExpr *>(&expression)) return expressionRegion(*member->object);
	if (const auto *index = dynamic_cast<const IndexExpr *>(&expression)) return expressionRegion(*index->object);
	return "heap";
}

bool SemanticAnalyzer::strongSelfCycle(const AssignmentStatement &assignment) const {
	const auto *member = dynamic_cast<const MemberExpr *>(assignment.target.get());
	const auto *object = member == nullptr ? nullptr : dynamic_cast<const NameExpr *>(member->object.get());
	const auto *value = dynamic_cast<const NameExpr *>(assignment.value.get());
	if (object == nullptr || value == nullptr || object->name != value->name) return false;
	const auto *variable = findVariable(object->name);
	if (variable == nullptr || variable->type.kind != ValueType::Struct) return false;
	const auto *declaration = structNamed(variable->type.name);
	if (declaration == nullptr || !declaration->isClass) return false;
	for (const auto &field : declaration->fields) {
		if (field.name == member->name && typeFromName(field.type).ownership == "shared:") return true;
	}
	return false;
}

bool SemanticAnalyzer::recordStrongSharedEdge(const AssignmentStatement &assignment) {
	const auto *member = dynamic_cast<const MemberExpr *>(assignment.target.get());
	const auto *object = member == nullptr ? nullptr : dynamic_cast<const NameExpr *>(member->object.get());
	const auto *value = dynamic_cast<const NameExpr *>(assignment.value.get());
	if (object == nullptr || value == nullptr) return false;
	const auto *variable = findVariable(object->name);
	if (variable == nullptr || variable->type.kind != ValueType::Struct) return false;
	const auto *declaration = structNamed(variable->type.name);
	if (declaration == nullptr || !declaration->isClass) return false;
	const auto *field = fieldNamed(*declaration, member->name);
	if (field == nullptr || typeFromName(field->type).ownership != "shared:") return false;
	const auto canonical = [&](std::string name) {
		std::unordered_set<std::string> seen;
		while (true) {
			const auto *current = findVariable(name);
			if (current == nullptr || current->aliasOf.empty() || !seen.insert(name).second) break;
			name = current->aliasOf;
		}
		return name;
	};
	const auto objectName = canonical(object->name);
	const auto valueName = canonical(value->name);
	std::unordered_set<std::string> seen;
	std::function<bool(const std::string &)> reachesObject = [&](const std::string &current) {
		if (current == objectName) return true;
		if (!seen.insert(current).second) return false;
		const auto edge = strongEdges_.find(current);
		if (edge == strongEdges_.end()) return false;
		for (const auto &next : edge->second) {
			if (reachesObject(next)) return true;
		}
		return false;
	};
	const bool cycle = reachesObject(valueName);
	strongEdges_[objectName].insert(valueName);
	return cycle;
}

bool SemanticAnalyzer::hasBorrowOf(const std::string &name) const {
	for (auto scope = scopes_.rbegin(); scope != scopes_.rend(); ++scope) {
		for (const auto &entry : *scope) {
			if (!entry.second.moved && entry.second.borrowSource == name) return true;
		}
	}
	return false;
}

bool SemanticAnalyzer::hasBorrowConflict(const Expr &expression) const {
	if (const auto *name = dynamic_cast<const NameExpr *>(&expression)) return hasBorrowOf(name->name);
	if (const auto *member = dynamic_cast<const MemberExpr *>(&expression)) return hasBorrowConflict(*member->object);
	if (const auto *index = dynamic_cast<const IndexExpr *>(&expression)) return hasBorrowConflict(*index->object);
	return false;
}

std::string SemanticAnalyzer::borrowSourceName(const Expr &expression, const Type &type) const {
	if (type.ownership.rfind("borrow(", 0) != 0) return {};
	if (const auto *name = dynamic_cast<const NameExpr *>(&expression)) {
		if (const auto *variable = findVariable(name->name); variable != nullptr) return variable->borrowSource;
	}
	const auto separator = type.ownership.find("):", 7);
	if (separator == std::string::npos) return {};
	const auto source = type.ownership.substr(7, separator - 7);
	const auto *call = dynamic_cast<const CallExpr *>(&expression);
	if (call == nullptr) return {};
	const auto function = functions_.find(call->name);
	const auto names = functionParameterNames_.find(call->name);
	if (function == functions_.end() || names == functionParameterNames_.end()) return {};
	const auto index = std::find(names->second.begin(), names->second.end(), source);
	if (index == names->second.end()) return {};
	const auto argumentIndex = static_cast<std::size_t>(index - names->second.begin());
	if (argumentIndex >= call->arguments.size()) return {};
	const auto *argument = dynamic_cast<const NameExpr *>(call->arguments[argumentIndex].get());
	return argument == nullptr ? std::string{} : argument->name;
}

std::string SemanticAnalyzer::classAliasName(const Expr &expression, const Type &type) const {
	if (type.kind != ValueType::Struct || type.ownership.rfind("borrow", 0) == 0) return {};
	const auto *name = dynamic_cast<const NameExpr *>(&expression);
	if (name == nullptr) return {};
	const auto *variable = findVariable(name->name);
	if (variable == nullptr || variable->type.kind != ValueType::Struct || !variable->borrowSource.empty() || variable->moved) return {};
	const auto *declaration = structNamed(variable->type.name);
	return declaration != nullptr && declaration->isClass ? name->name : std::string{};
}

bool SemanticAnalyzer::coroutineCapturesPooled(const CoroutineExpr &coroutine) const {
	if (const auto *call = dynamic_cast<const CallExpr *>(coroutine.call.get())) {
		for (const auto &argument : call->arguments) {
			if (argument != nullptr && expressionPooled(*argument)) return true;
		}
	} else if (const auto *call = dynamic_cast<const MemberCallExpr *>(coroutine.call.get())) {
		if (call->object != nullptr && expressionPooled(*call->object)) return true;
		for (const auto &argument : call->arguments) {
			if (argument != nullptr && expressionPooled(*argument)) return true;
		}
	}
	return false;
}

bool SemanticAnalyzer::coroutineCapturesBorrowed(const CoroutineExpr &coroutine) const {
	const auto borrowed = [&](const Expr &expression) {
		const auto *name = dynamic_cast<const NameExpr *>(&expression);
		const auto *variable = name == nullptr ? nullptr : findVariable(name->name);
		return variable != nullptr && !variable->borrowSource.empty();
	};
	if (const auto *call = dynamic_cast<const CallExpr *>(coroutine.call.get())) {
		for (const auto &argument : call->arguments) if (argument != nullptr && borrowed(*argument)) return true;
	} else if (const auto *call = dynamic_cast<const MemberCallExpr *>(coroutine.call.get())) {
		if (call->object != nullptr && borrowed(*call->object)) return true;
		for (const auto &argument : call->arguments) if (argument != nullptr && borrowed(*argument)) return true;
	}
	return false;
}

bool SemanticAnalyzer::coroutineCapturesMutable(const CoroutineExpr &coroutine) const {
	if (const auto *call = dynamic_cast<const CallExpr *>(coroutine.call.get())) {
		for (const auto &argument : call->arguments) if (argument != nullptr && mutableCoroutineValue(*argument)) return true;
	} else if (const auto *call = dynamic_cast<const MemberCallExpr *>(coroutine.call.get())) {
		if (call->object != nullptr && mutableCoroutineValue(*call->object)) return true;
		for (const auto &argument : call->arguments) if (argument != nullptr && mutableCoroutineValue(*argument)) return true;
	}
	return false;
}

bool SemanticAnalyzer::mutableType(const Type &type) const {
	std::unordered_set<std::string> seen;
	return mutableTypeNested(type, seen);
}

bool SemanticAnalyzer::mutableTypeNested(const Type &type, std::unordered_set<std::string> &seen) const {
	if (type.ownership == "shared:" || type.ownership == "sync:") return false;
	if (type.kind == ValueType::Struct) {
		const auto *declaration = structNamed(type.name);
		if (declaration == nullptr || declaration->isClass) return declaration != nullptr;
		if (!seen.insert(type.name).second) return false;
		for (const auto &field : declaration->fields) {
			if (mutableTypeNested(typeFromName(field.type), seen)) return true;
		}
		return false;
	}
	return type.kind == ValueType::List || type.kind == ValueType::Map || type.kind == ValueType::Set || type.kind == ValueType::Interface;
}

bool SemanticAnalyzer::mutableCoroutineValue(const Expr &expression) const {
	if (const auto *call = dynamic_cast<const CallExpr *>(&expression)) {
		// Moving a value into a detached task transfers its only owner.  share,
		// however, creates an alias and must not hide a mutable capture.
		if (call->name == "move" || call->name == "take") return false;
		if (call->name == "share" && call->arguments.size() == 1 && call->arguments[0] != nullptr) return mutableCoroutineValue(*call->arguments[0]);
		return false;
	}
	if (const auto *name = dynamic_cast<const NameExpr *>(&expression)) {
		const auto *variable = findVariable(name->name);
		return variable != nullptr && variable->mutableValue;
	}
	if (const auto *member = dynamic_cast<const MemberExpr *>(&expression)) {
		const auto *object = dynamic_cast<const NameExpr *>(member->object.get());
		if (object == nullptr) return false;
		const auto *variable = findVariable(object->name);
		if (variable == nullptr || variable->type.kind != ValueType::Struct) return false;
		const auto *declaration = structNamed(variable->type.name);
		if (declaration == nullptr) return false;
		const auto *field = fieldNamed(*declaration, member->name);
		return field != nullptr && mutableType(typeFromName(field->type));
	}
	if (const auto *index = dynamic_cast<const IndexExpr *>(&expression)) {
		const auto *object = dynamic_cast<const NameExpr *>(index->object.get());
		const auto *variable = object == nullptr ? nullptr : findVariable(object->name);
		if (variable == nullptr) return false;
		if (variable->type.kind == ValueType::List) return mutableType(listElementType(variable->type));
		if (variable->type.kind == ValueType::Map) return mutableType(mapValueType(variable->type));
	}
	return false;
}

bool SemanticAnalyzer::isPlainStruct(const Type &type) const {
	if (type.kind != ValueType::Struct) return false;
	return isPlainStruct(type.name);
}

bool SemanticAnalyzer::isPlainStruct(const std::string &name) const {
	const auto declaration = structNamed(name);
	return declaration != nullptr && !declaration->isClass && !declaration->isUnion;
}

void SemanticAnalyzer::analyseFunction(const Function &function) {
	resetVariables();
	inPooled_ = false;
	poolNames_.clear();
	currentOwnership_ = function.ownership;
	currentFunctionUnsafe_ = function.unsafe;
	currentFunctionTrusted_ = trustedRawSource(function.location);
	currentModule_ = function.module.empty() ? (program_ && program_->moduleName.empty() ? mehCppLiteralStage1SrcSemaCpp185 : (program_ ? program_->moduleName : mehCppLiteralStage1SrcSemaCpp185)) : function.module;
	currentResults_.clear();
	currentResultNames_ = function.returnTypes;
	currentParameterNames_.clear();
	if (!function.receiverType.empty()) currentParameterNames_.push_back("self");
	for (const auto &parameter : function.parameters) currentParameterNames_.push_back(parameter.name);
	// Synthesised closure/fnref invoke methods carry canonical (already
	// qualified) parameter types, so the @inc qualification gate would flag
	// them falsely.
	const bool synthesizedMethod = function.receiverType.rfind(mehCppLiteralStage1SrcSemaCpp539, 0) == 0;
	for (const auto &returnType : function.returnTypes) {
		if (isWeakType(returnType)) errorAt(function.location, mehCppLiteralStage1SrcSemaCpp536);
		if (!synthesizedMethod) checkBareTypeRefs(returnType, function.location);
		const auto type = typeFromName(returnType);
		if (type.kind == ValueType::Invalid) errorAt(function.location, mehCppLiteralStage1SrcSemaCpp537 + returnType + mehCppLiteralStage1SrcSemaCpp540 + function.name + mehCppLiteralStage1SrcSemaCpp116);
		currentResults_.push_back(type.kind == ValueType::Invalid ? makeType(ValueType::Void) : type);
	}
	currentFunctionReturns_ = false;
	flowContinues_ = true;
	if (!function.receiverType.empty()) {
		if (structNamed(function.receiverType) == nullptr) errorAt(function.location, mehCppLiteralStage1SrcSemaCpp541 + function.receiverType + mehCppLiteralStage1SrcSemaCpp542 + function.name + mehCppLiteralStage1SrcSemaCpp116);
		declareVariable(mehCppLiteralStage1SrcSemaCpp183, Variable{Type{ValueType::Struct, 0, function.receiverType}, true, false, function.location});
	}
	for (const auto &parameter : function.parameters) {
		if (isWeakType(parameter.type)) errorAt(function.location, mehCppLiteralStage1SrcSemaCpp533);
		if (!synthesizedMethod) checkBareTypeRefs(parameter.type, function.location);
		const auto type = typeFromName(parameter.type);
		if (type.kind == ValueType::Invalid) error(mehCppLiteralStage1SrcSemaCpp534 + parameter.type + mehCppLiteralStage1SrcSemaCpp540 + function.name + mehCppLiteralStage1SrcSemaCpp116);
		if (type.ownership == "sync:") {
			auto unqualified = type;
			unqualified.ownership.clear();
			if (!mutableType(unqualified)) errorAt(function.location, "sync qualifier requires a mutable managed type");
		}
		if (type.ownership == "shared:" && !managedType(type)) errorAt(function.location, "shared qualifier requires a managed reference type");
		Variable value{type, false, false, function.location};
		value.owned = type.ownership == "take:";
		value.unique = value.owned;
		declareVariable(parameter.name, value);
	}
	declareCaptureVariables(function);
	analyseStatements(function.body);
	if (currentOwnership_ == OwnershipMode::Manual && !scopes_.empty()) {
		for (const auto &[name, variable] : scopes_.front()) {
			if (variable.owned && !variable.moved) errorAt(variable.location, "owned value '" + name + "' is not destroyed in manual function");
			if (variable.coroutine && !variable.moved) errorAt(variable.location, "coroutine handle '" + name + "' is not completed in manual function");
		}
	}
	warnUnusedVariables(scopes_[0]);
	if (!currentResults_.empty() && !currentFunctionReturns_) errorAt(function.location, mehCppLiteralStage1SrcSemaCpp257 + function.name + mehCppLiteralStage1SrcSemaCpp543 + std::to_string(currentResults_.size()) + mehCppLiteralStage1SrcSemaCpp356);
}

// Registers a struct's methods into the method table without analysing their
// bodies. Declarations are gathered for every struct before any body is
// analysed, so a method can call a method on a type declared later in the
// program (or in a merged sibling module) and still resolve.
void SemanticAnalyzer::declareStructMethods(const StructDecl &declaration) {
	for (const auto &method : declaration.methods) {
		const auto key = declaration.name + mehCppLiteralStage1SrcSemaCpp438 + method.name;
		if (methods_.find(key) != methods_.end()) errorAt(method.location, mehCppLiteralStage1SrcSemaCpp151 + method.name + mehCppLiteralStage1SrcSemaCpp544 + declaration.name);
		FunctionSignature signature;
		for (const auto &parameter : method.parameters) {
			signature.parameters.push_back(typeFromName(parameter.type));
		}
		for (const auto &returnType : method.returnTypes) signature.results.push_back(typeFromName(returnType));
		std::vector<std::string> paramNames;
		for (const auto &parameter : method.parameters) paramNames.push_back(parameter.type);
		functionParamNames_[key] = std::move(paramNames);
		std::vector<std::string> parameterNames;
		for (const auto &parameter : method.parameters) parameterNames.push_back(parameter.name);
		functionParameterNames_[key] = std::move(parameterNames);
		methods_[key] = std::move(signature);
		if (method.name == mehCppLiteralStage1SrcSemaCpp147 && method.returnTypes.size() > 1) errorAt(method.location, mehCppLiteralStage1SrcSemaCpp545);
		if (method.name == mehCppLiteralStage1SrcSemaCpp147 && method.returnTypes.size() == 1 && typeFromName(method.returnTypes[0]).kind != ValueType::Error) errorAt(method.location, mehCppLiteralStage1SrcSemaCpp545);
		if (method.name == mehCppLiteralStage1SrcSemaCpp148 && !method.parameters.empty()) errorAt(method.location, mehCppLiteralStage1SrcSemaCpp546);
		if (method.name == mehCppLiteralStage1SrcSemaCpp148 && !method.returnTypes.empty()) errorAt(method.location, mehCppLiteralStage1SrcSemaCpp547);
	}
}

void SemanticAnalyzer::analyseStruct(const StructDecl &declaration) {
	for (const auto &method : declaration.methods) analyseFunction(method);
}

bool SemanticAnalyzer::analyse(Program &program) {
	program_ = &program;
	// The parser annotates every merged function and method with its module; a
	// file's own declarations fall back to the primary module. Extension
	// methods were merged into their target classes before analysis, so only
	// the primary's own code needs the fallback here.
	const std::string primaryModule = program.moduleName.empty() ? mehCppLiteralStage1SrcSemaCpp185 : program.moduleName;
	for (auto &function : program.functions) {
		if (function.module.empty()) function.module = primaryModule;
	}
	for (auto &declaration : program.structs) {
		for (auto &method : declaration.methods) {
			if (method.module.empty()) method.module = primaryModule;
		}
	}
	structs_.clear();
	functions_.clear();
	methods_.clear();
	interfaces_.clear();
	capabilities_.clear();
	enumTypes_.clear();
	genericFunctions_.clear();
	instantiated_.clear();
	instantiations_.clear();
	instantiationDepth_ = 0;
	importedFiles_.clear();
	dotImportedModules_.clear();
	importedModules_.clear();
	structModules_.clear();
	interfaceModules_.clear();
	enumModules_.clear();
	consts_.clear();
	for (const auto &import : program.importedModules) {
		importedFiles_.insert(import.files.begin(), import.files.end());
		importedModules_.insert(import.name);
		if (import.flat) dotImportedModules_.insert(import.name);
	}
	for (auto &declaration : program.interfaces) {
		if (declaration.module.empty()) declaration.module = primaryModule;
		if (declaration.isCapability) {
			if (capabilities_.count(declaration.name)) errorAt(declaration.location, "duplicate capability '" + declaration.name + "'");
			capabilities_[declaration.name] = &declaration;
			continue;
		}
		if (isRuntimeIntrinsicTypeName(declaration.name)) {
			errorAt(declaration.location, "type name '" + declaration.name + "' is reserved for a runtime intrinsic");
			continue;
		}
		if (interfaces_.find(declaration.name) != interfaces_.end()) errorAt(declaration.location, mehCppLiteralStage1SrcSemaCpp548 + declaration.name + mehCppLiteralStage1SrcSemaCpp116);
		if (structs_.find(declaration.name) != structs_.end() || enumTypes_.find(declaration.name) != enumTypes_.end()) errorAt(declaration.location, mehCppLiteralStage1SrcSemaCpp549 + declaration.name + mehCppLiteralStage1SrcSemaCpp550);
		interfaces_[declaration.name] = &declaration;
		interfaceModules_[declaration.name] = declaration.module.empty() ? primaryModule : declaration.module;
	}
	for (const auto &declaration : program.enums) {
		if (isRuntimeIntrinsicTypeName(declaration.name)) {
			errorAt(declaration.location, "type name '" + declaration.name + "' is reserved for a runtime intrinsic");
			continue;
		}
		if (enumTypes_.find(declaration.name) != enumTypes_.end()) errorAt(declaration.location, mehCppLiteralStage1SrcSemaCpp551 + declaration.name + mehCppLiteralStage1SrcSemaCpp116);
		enumTypes_[declaration.name] = enumUnderlyingType(declaration);
		enumModules_[declaration.name] = declaration.module.empty() ? primaryModule : declaration.module;
		long long next = 0;
		for (const auto &entry : declaration.entries) {
			if (entry.hasValue) next = entry.value;
			enumEntryValues_[declaration.name + mehCppLiteralStage1SrcSemaCpp175 + entry.name] = next;
			++next;
		}
	}
	for (const auto &declaration : program.structs) {
		if (isRuntimeIntrinsicTypeName(declaration.name)) {
			errorAt(declaration.location, "type name '" + declaration.name + "' is reserved for a runtime intrinsic");
			continue;
		}
		if (declaration.isVariant) {
			errorAt(declaration.location, "tagged variant declarations are not yet supported by this compiler");
			continue;
		}
		if (structs_.find(declaration.name) != structs_.end()) errorAt(declaration.location, mehCppLiteralStage1SrcSemaCpp552 + declaration.name + mehCppLiteralStage1SrcSemaCpp116);
		structs_[declaration.name] = &declaration;
		structModules_[declaration.name] = declaration.module.empty() ? primaryModule : declaration.module;
	}
	resolveCapabilities(program);
	for (const auto &declaration : program.structs) {
		const std::string savedFieldModule = currentModule_;
		currentModule_ = declaration.module.empty() ? primaryModule : declaration.module;
		for (const auto &field : declaration.fields) {
			checkBareTypeRefs(field.type, declaration.location);
			const auto fieldType = typeFromName(field.type);
			if (fieldType.kind == ValueType::Invalid) errorAt(declaration.location, mehCppLiteralStage1SrcSemaCpp553 + field.type + mehCppLiteralStage1SrcSemaCpp554 + declaration.name);
			const bool weak = isWeakType(field.type);
			const bool shared = fieldType.ownership == "shared:";
			if ((weak || shared) && fieldType.kind != ValueType::Invalid && !managedType(fieldType)) {
				errorAt(declaration.location, "field '" + field.name + "' in " + declaration.name + " requires a managed reference type for " + (weak ? "weak" : "shared") + " ownership");
			}
			if (declaration.isUnion && managedType(fieldType)) {
				errorAt(declaration.location, mehCppLiteralStage1SrcSemaCpp555 + field.name + mehCppLiteralStage1SrcSemaCpp556 + typeName(fieldType) + mehCppLiteralStage1SrcSemaCpp139);
			}
		}
		currentModule_ = savedFieldModule;
	}
	std::function<bool(const StructDecl &, const std::string &, std::unordered_set<std::string> &)> containsPlain;
	containsPlain = [&](const StructDecl &declaration, const std::string &target, std::unordered_set<std::string> &chain) {
		if (chain.count(declaration.name) != 0) return false;
		chain.insert(declaration.name);
		for (const auto &field : declaration.fields) {
			const auto fieldType = typeFromName(field.type);
			if (fieldType.kind != ValueType::Struct || !isPlainStruct(fieldType)) continue;
			if (fieldType.name == target) return true;
			const auto *nested = structNamed(fieldType.name);
			if (nested != nullptr && containsPlain(*nested, target, chain)) return true;
		}
		return false;
	};
	for (const auto &declaration : program.structs) {
		if (!isPlainStruct(declaration.name)) continue;
		for (const auto &field : declaration.fields) {
			const auto fieldType = typeFromName(field.type);
			if (fieldType.kind != ValueType::Struct || !isPlainStruct(fieldType)) continue;
			std::unordered_set<std::string> chain;
			if (containsPlain(*structNamed(fieldType.name), declaration.name, chain)) {
				errorAt(declaration.location, mehCppLiteralStage1SrcSemaCpp135 + declaration.name + mehCppLiteralStage1SrcSemaCpp557 + fieldType.name);
			}
		}
	}
	for (const auto &function : program.functions) {
		const auto key = functionKey(function.module, function.name);
		if (!function.typeParams.empty()) {
			const auto existing = functions_.find(key);
			const auto existingModule = functionModules_.find(key);
			const bool importedCollision = existing != functions_.end()
				&& existingModule != functionModules_.end()
				&& existingModule->second != function.module
				&& (importedModules_.count(function.module) != 0 || importedModules_.count(existingModule->second) != 0);
			if ((existing != functions_.end() && !importedCollision) || genericFunctions_.find(function.name) != genericFunctions_.end()) {
				error(mehCppLiteralStage1SrcSemaCpp558 + function.name + mehCppLiteralStage1SrcSemaCpp116);
			}
			if (importedCollision && function.module != primaryModule) continue;
			genericFunctions_[function.name] = &function;
			functionModules_[function.name] = function.module;
			continue;
		}
		const auto existing = functions_.find(key);
		const auto existingModule = functionModules_.find(key);
		const bool importedCollision = existing != functions_.end()
			&& existingModule != functionModules_.end()
			&& existingModule->second != function.module
			&& (importedModules_.count(function.module) != 0 || importedModules_.count(existingModule->second) != 0);
		if (existing != functions_.end() && !importedCollision) error(mehCppLiteralStage1SrcSemaCpp558 + function.name + mehCppLiteralStage1SrcSemaCpp116);
		if (importedCollision && function.module != primaryModule) continue;
		if (function.isExtern) {
			for (const auto &parameter : function.parameters) {
				const auto type = typeFromName(parameter.type);
				bool isClassParam = false;
				bool isPlainStructParam = false;
				if (type.kind == ValueType::Struct) {
					const auto *decl = structNamed(type.name);
					isClassParam = decl != nullptr && decl->isClass;
					isPlainStructParam = decl != nullptr && !decl->isClass && !decl->isUnion;
				}
				const bool supported = type.kind == ValueType::Int || type.kind == ValueType::UInt || type.kind == ValueType::Float
					|| type.kind == ValueType::Bool || type.kind == ValueType::String || type.kind == ValueType::Error
					|| type.kind == ValueType::List
					|| isClassParam || type.kind == ValueType::Chan || isPlainStructParam
					|| type.kind == ValueType::Map || type.kind == ValueType::Interface;
				if (!supported) errorAt(function.location, mehCppLiteralStage1SrcSemaCpp559 + function.name + mehCppLiteralStage1SrcSemaCpp560 + typeName(type) + mehCppLiteralStage1SrcSemaCpp561);
			}
			// Multi-value externs return a struct whose fields match the declared
			// results in order (see the bridge header's meh_ret_<name> typedefs);
			// every result type must be one the C boundary can carry.
			for (const auto &returnType : function.returnTypes) {
				const auto type = typeFromName(returnType);
				bool isClassResult = false;
				bool isPlainStructResult = false;
				if (type.kind == ValueType::Struct) {
					const auto *decl = structNamed(type.name);
					isClassResult = decl != nullptr && decl->isClass;
					isPlainStructResult = decl != nullptr && !decl->isClass && !decl->isUnion;
				}
				bool supported = type.kind == ValueType::Void || isNumeric(type) || type.kind == ValueType::Bool
					|| type.kind == ValueType::String || type.kind == ValueType::Error
					|| type.kind == ValueType::Chan || isClassResult || isPlainStructResult
					|| type.kind == ValueType::Map || type.kind == ValueType::Interface;
				if (!supported && type.kind == ValueType::List) {
					// A C-returned list is adopted with its raw element storage.
					// The element type is statically known, so the compiler
					// synthesises the matching per-element release stub at each
					// release site (see CodeGenerator::listElementRelease), and
					// meh_list_release runs it over the elements. Any element
					// type with a release stub is therefore safe to return.
					const auto element = listElementType(type);
					supported = element.kind == ValueType::Int || element.kind == ValueType::UInt
						|| element.kind == ValueType::Float || element.kind == ValueType::Bool
						|| element.kind == ValueType::String || element.kind == ValueType::Map
						|| element.kind == ValueType::Set || element.kind == ValueType::List
						|| element.kind == ValueType::Chan;
					if (element.kind == ValueType::Struct) {
						const auto *decl = structNamed(element.name);
						supported = decl != nullptr;
					}
					if (!supported && element.kind != ValueType::Invalid) {
						errorAt(function.location, mehCppLiteralStage1SrcSemaCpp559 + function.name + mehCppLiteralStage1SrcSemaCpp562 + typeName(element) + mehCppLiteralStage1SrcSemaCpp563);
						continue;
					}
				}
				if (!supported) errorAt(function.location, mehCppLiteralStage1SrcSemaCpp559 + function.name + mehCppLiteralStage1SrcSemaCpp564 + typeName(type));
			}
		}
		FunctionSignature signature;
		for (const auto &parameter : function.parameters) {
			signature.parameters.push_back(typeFromName(parameter.type));
		}
		for (const auto &returnType : function.returnTypes) signature.results.push_back(typeFromName(returnType));
		std::vector<std::string> paramNames;
		for (const auto &parameter : function.parameters) paramNames.push_back(parameter.type);
		functionParamNames_[key] = paramNames;
		std::vector<std::string> parameterNames;
		for (const auto &parameter : function.parameters) parameterNames.push_back(parameter.name);
		functionParameterNames_[key] = parameterNames;
		functionModules_[key] = function.module;
		functions_[key] = std::move(signature);
		if (functions_.find(function.name) == functions_.end()) {
			functionParamNames_[function.name] = functionParamNames_[key];
			functionParameterNames_[function.name] = functionParameterNames_[key];
			functionModules_[function.name] = function.module;
			functions_[function.name] = functions_[key];
		}
	}
	registerIntrinsics();
	// Register module consts. Names are registered first so a constant may
	// reference another constant in any order; then each value is analysed and
	// its type resolved. Consts are declarative symbols, so a const no longer
	// counts as a top-level statement and coexists with fn main.
	for (auto &mc : program.moduleConsts) {
		consts_[mc.name] = ConstInfo{};
	}
	for (auto &mc : program.moduleConsts) {
		const auto savedModule = currentModule_;
		currentModule_ = mc.module.empty() ? primaryModule : mc.module;
		auto &info = consts_[mc.name];
		info.declaration = &mc;
		info.module = mc.module.empty() ? primaryModule : mc.module;
		if (!mc.declaredType.empty()) {
			info.type = typeFromName(mc.declaredType);
			if (info.type.kind == ValueType::Invalid) errorAt(mc.location, mehCppLiteralStage1SrcSemaCpp451 + mc.declaredType + mehCppLiteralStage1SrcSemaCpp565 + mc.name + mehCppLiteralStage1SrcSemaCpp116);
		}
		if (mc.value) {
			if (!isConstantExpression(*mc.value)) {
				errorAt(mc.location, mehCppLiteralStage1SrcSemaCpp566 + mc.name + mehCppLiteralStage1SrcSemaCpp567);
			} else {
				const auto inferred = analyseExpression(*mc.value);
				if (info.type.kind == ValueType::Invalid) info.type = inferred;
				else if (inferred.kind != ValueType::Invalid && !assignable(info.type, inferred, mc.value.get())) {
					errorAt(mc.location, mehCppLiteralStage1SrcSemaCpp568 + mc.name + mehCppLiteralStage1SrcSemaCpp475 + typeName(info.type) + mehCppLiteralStage1SrcSemaCpp476 + typeName(inferred));
				}
			}
			if (info.type.kind != ValueType::Invalid && info.type.kind == ValueType::Struct && !isPlainStruct(info.type)) {
				errorAt(mc.location, mehCppLiteralStage1SrcSemaCpp566 + mc.name + mehCppLiteralStage1SrcSemaCpp569);
			}
		} else if (info.type.kind == ValueType::Invalid) {
			errorAt(mc.location, mehCppLiteralStage1SrcSemaCpp566 + mc.name + mehCppLiteralStage1SrcSemaCpp570);
		}
		mc.resolvedType = info.type.kind == ValueType::Invalid ? mehCppLiteralStage1SrcSemaCpp171 : encodeType(info.type);
		currentModule_ = savedModule;
	}
	// Register module-level mutable `mut` globals: resolve each type from its
	// declared type or a constant initialiser. A global shadows nothing and is
	// readable and assignable from any function in its module.
	for (auto &mg : program.moduleGlobals) {
		const auto savedModule = currentModule_;
		currentModule_ = mg.module.empty() ? primaryModule : mg.module;
		auto &info = globals_[mg.name];
		info.declaration = &mg;
		info.module = mg.module.empty() ? primaryModule : mg.module;
		if (!mg.declaredType.empty()) {
			info.type = typeFromName(mg.declaredType);
			if (info.type.kind == ValueType::Invalid) errorAt(mg.location, mehCppLiteralStage1SrcSemaCpp451 + mg.declaredType + mehCppLiteralStage1SrcSemaCpp571 + mg.name + mehCppLiteralStage1SrcSemaCpp116);
		}
		if (mg.value) {
			if (!isConstantExpression(*mg.value)) {
				errorAt(mg.location, mehCppLiteralStage1SrcSemaCpp572 + mg.name + mehCppLiteralStage1SrcSemaCpp567);
			} else {
				const auto inferred = analyseExpression(*mg.value);
				if (info.type.kind == ValueType::Invalid) info.type = inferred;
				else if (inferred.kind != ValueType::Invalid && !assignable(info.type, inferred, mg.value.get())) {
					errorAt(mg.location, mehCppLiteralStage1SrcSemaCpp573 + mg.name + mehCppLiteralStage1SrcSemaCpp475 + typeName(info.type) + mehCppLiteralStage1SrcSemaCpp476 + typeName(inferred));
				}
			}
		} else if (info.type.kind == ValueType::Invalid) {
			errorAt(mg.location, mehCppLiteralStage1SrcSemaCpp572 + mg.name + mehCppLiteralStage1SrcSemaCpp574);
		}
		mg.resolvedType = info.type.kind == ValueType::Invalid ? mehCppLiteralStage1SrcSemaCpp171 : encodeType(info.type);
		currentModule_ = savedModule;
	}
	bool hasMain = false;
	for (const auto &function : program.functions) {
		if (function.name != mehCppLiteralStage1SrcSemaCpp185 || !function.typeParams.empty()) continue;
		hasMain = true;
		if (!function.parameters.empty()) errorAt(function.location, mehCppLiteralStage1SrcSemaCpp575);
		if (function.returnTypes.size() > 1 || (function.returnTypes.size() == 1 && function.returnTypes[0] != mehCppLiteralStage1SrcSemaCpp120 && function.returnTypes[0] != mehCppLiteralStage1SrcSemaCpp159)) {
			errorAt(function.location, mehCppLiteralStage1SrcSemaCpp576);
		}
	}
	if (hasMain && !program.topLevel.empty()) errorAt(program.topLevel.front()->location, mehCppLiteralStage1SrcSemaCpp577);
	for (const auto &declaration : program.structs) declareStructMethods(declaration);
	for (const auto &declaration : program.structs) analyseStruct(declaration);
	resetVariables();
	poolNames_.clear();
	currentModule_ = program.moduleName.empty() ? mehCppLiteralStage1SrcSemaCpp185 : program.moduleName;
	analyseStatements(program.topLevel);
	warnUnusedVariables(scopes_[0]);
	for (const auto &block : program.buildBlocks) {
		const auto savedScopes = scopes_;
		resetVariables();
		poolNames_.clear();
		currentModule_ = program.moduleName.empty() ? mehCppLiteralStage1SrcSemaCpp185 : program.moduleName;
		analyseStatements(block);
		scopes_ = savedScopes;
	}
	for (std::size_t index = 0; index < program.functions.size(); ++index) {
		const auto &function = program.functions[index];
		if (function.isExtern || !function.typeParams.empty()) continue;
		analyseFunction(function);
	}
	for (auto &function : instantiations_) program.functions.push_back(std::move(function));
	for (auto &declaration : synthesizedStructs_) program.structs.push_back(std::move(declaration));
	for (auto &declaration : synthesizedInterfaces_) program.interfaces.push_back(std::move(declaration));
	usedFunctions_.insert(mehCppLiteralStage1SrcSemaCpp185);
	reportUnused(program);
	return !diagnostics_.hasErrors();
}

#include "capabilities.inc"

} // namespace meh
