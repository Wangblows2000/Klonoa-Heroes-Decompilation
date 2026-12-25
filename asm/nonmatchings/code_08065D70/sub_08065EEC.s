	thumb_func_start sub_08065EEC
sub_08065EEC:
	add r2, r0, #0
	lsl r1, r1, #16
	lsr r1, r1, #16
	ldr r3, [r2, #52]
	ldr r0, _08065F04
	cmp r3, r0
	bne _08065F02
	strh r1, [r2, #38]
	strh r1, [r2, #36]
	ldr r0, _08065F08
	strh r0, [r2, #40]
_08065F02:
	bx lr
_08065F04:
	.4byte 0x68736D53
_08065F08:
	.4byte 0x101
