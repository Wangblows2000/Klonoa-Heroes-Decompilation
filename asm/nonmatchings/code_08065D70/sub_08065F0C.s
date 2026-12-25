	thumb_func_start sub_08065F0C
sub_08065F0C:
	add r2, r0, #0
	lsl r1, r1, #16
	lsr r1, r1, #16
	ldr r3, [r2, #52]
	ldr r0, _08065F2C
	cmp r3, r0
	bne _08065F2A
	strh r1, [r2, #38]
	strh r1, [r2, #36]
	mov r0, #2
	strh r0, [r2, #40]
	ldr r0, [r2, #4]
	ldr r1, _08065F30
	and r0, r1
	str r0, [r2, #4]
_08065F2A:
	bx lr
_08065F2C:
	.4byte 0x68736D53
_08065F30:
	.4byte 0x7FFFFFFF
