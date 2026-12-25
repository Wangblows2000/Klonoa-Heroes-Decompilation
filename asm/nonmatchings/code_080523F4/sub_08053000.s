	thumb_func_start sub_08053000
sub_08053000:
	sub sp, #4
	ldr r0, _08053024
	mov r1, #152
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r1, _08053028
	str r1, [r0, #0]
	mov r0, #0
	str r0, [sp, #0]
	ldr r0, _0805302C
	mov r2, sp
	str r2, [r0, #0]
	str r1, [r0, #4]
	ldr r1, _08053030
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	add sp, #4
	bx lr
_08053024:
	.4byte gUnk_03003670
_08053028:
	.4byte gUnk_03000218
_0805302C:
	.4byte 0x40000D4
_08053030:
	.4byte 0x850005E8
