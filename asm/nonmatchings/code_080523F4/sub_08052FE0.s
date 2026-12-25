	thumb_func_start sub_08052FE0
sub_08052FE0:
	sub sp, #4
	mov r1, #0
	str r1, [sp, #0]
	ldr r1, _08052FF8
	mov r2, sp
	str r2, [r1, #0]
	str r0, [r1, #4]
	ldr r0, _08052FFC
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	add sp, #4
	bx lr
_08052FF8:
	.4byte 0x40000D4
_08052FFC:
	.4byte 0x85000015
