	thumb_func_start sub_08065CA0
sub_08065CA0:
	add r2, r0, #0
	lsl r1, r1, #16
	lsr r1, r1, #16
	ldr r3, [r2, #52]
	ldr r0, _08065CBC
	cmp r3, r0
	bne _08065CB8
	strh r1, [r2, #38]
	strh r1, [r2, #36]
	mov r0, #128
	lsl r0, r0, #1
	strh r0, [r2, #40]
_08065CB8:
	bx lr
	.align 2, 0
_08065CBC:
	.4byte 0x68736D53
