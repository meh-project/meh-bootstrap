.text
.globl meh_runtime_errno
.type meh_runtime_errno,@function
meh_runtime_errno:
	bl __errno
	ret
.size meh_runtime_errno, .-meh_runtime_errno
