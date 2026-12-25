	thumb_func_start sub_08054EB4
sub_08054EB4:
	sub sp, #4
	mov r0, #0
	str r0, [sp, #0]
	ldr r1, _08054ED4
	mov r0, sp
	str r0, [r1, #0]
	ldr r0, _08054ED8
	str r0, [r1, #4]
	ldr r0, _08054EDC
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	ldr r1, _08054EE0
	mov r0, #8
	strb r0, [r1, #0]
	add sp, #4
	bx lr
_08054ED4:
	.4byte 0x40000D4
_08054ED8:
	.4byte gUnk_030019D0
_08054EDC:
	.4byte 0x8500002D
_08054EE0:
	.4byte gUnk_03001A84
