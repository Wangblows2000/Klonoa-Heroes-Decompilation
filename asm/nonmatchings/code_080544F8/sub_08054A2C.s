	thumb_func_start sub_08054A2C
sub_08054A2C:
	sub sp, #4
	mov r2, #0
	str r2, [sp, #0]
	ldr r0, _08054A90
	mov r1, sp
	str r1, [r0, #0]
	mov r1, #128
	lsl r1, r1, #18
	str r1, [r0, #4]
	ldr r1, _08054A94
	str r1, [r0, #8]
	ldr r1, [r0, #8]
	str r2, [sp, #0]
	mov r1, sp
	str r1, [r0, #0]
	mov r1, #192
	lsl r1, r1, #18
	str r1, [r0, #4]
	ldr r1, _08054A98
	str r1, [r0, #8]
	ldr r1, [r0, #8]
	str r2, [sp, #0]
	mov r1, sp
	str r1, [r0, #0]
	mov r1, #192
	lsl r1, r1, #19
	str r1, [r0, #4]
	ldr r1, _08054A9C
	str r1, [r0, #8]
	ldr r1, [r0, #8]
	str r2, [sp, #0]
	mov r1, sp
	str r1, [r0, #0]
	mov r1, #160
	lsl r1, r1, #19
	str r1, [r0, #4]
	ldr r2, _08054AA0
	str r2, [r0, #8]
	ldr r1, [r0, #8]
	mov r1, #160
	str r1, [sp, #0]
	mov r1, sp
	str r1, [r0, #0]
	mov r1, #224
	lsl r1, r1, #19
	str r1, [r0, #4]
	str r2, [r0, #8]
	ldr r0, [r0, #8]
	add sp, #4
	bx lr
_08054A90:
	.4byte 0x40000D4
_08054A94:
	.4byte 0x85010000
_08054A98:
	.4byte 0x85001F80
_08054A9C:
	.4byte 0x85006000
_08054AA0:
	.4byte 0x85000100
