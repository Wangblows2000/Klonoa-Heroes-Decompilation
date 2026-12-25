	thumb_func_start sub_08054AA4
sub_08054AA4:
	sub sp, #4
	mov r2, #0
	str r2, [sp, #0]
	ldr r0, _08054AD4
	mov r1, sp
	str r1, [r0, #0]
	mov r1, #192
	lsl r1, r1, #19
	str r1, [r0, #4]
	ldr r1, _08054AD8
	str r1, [r0, #8]
	ldr r1, [r0, #8]
	str r2, [sp, #0]
	mov r1, sp
	str r1, [r0, #0]
	mov r1, #160
	lsl r1, r1, #19
	str r1, [r0, #4]
	ldr r1, _08054ADC
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	add sp, #4
	bx lr
	.align 2, 0
_08054AD4:
	.4byte 0x40000D4
_08054AD8:
	.4byte 0x85006000
_08054ADC:
	.4byte 0x85000100
