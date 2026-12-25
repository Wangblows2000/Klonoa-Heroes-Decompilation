	thumb_func_start sub_0805265C
sub_0805265C:
	sub sp, #4
	mov r0, #0
	str r0, [sp, #0]
	ldr r1, _08052678
	mov r0, sp
	str r0, [r1, #0]
	ldr r0, _0805267C
	str r0, [r1, #4]
	ldr r0, _08052680
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	add sp, #4
	bx lr
	.align 2, 0
_08052678:
	.4byte 0x40000D4
_0805267C:
	.4byte gUnk_030001D0
_08052680:
	.4byte 0x85000012
