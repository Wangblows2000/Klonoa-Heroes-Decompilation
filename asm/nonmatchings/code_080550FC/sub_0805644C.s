	thumb_func_start sub_0805644C
sub_0805644C:
	sub sp, #4
	mov r1, #0
	str r1, [sp, #0]
	ldr r1, _08056464
	mov r2, sp
	str r2, [r1, #0]
	str r0, [r1, #4]
	ldr r0, _08056468
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	add sp, #4
	bx lr
_08056464:
	.4byte 0x40000D4
_08056468:
	.4byte 0x85000140
