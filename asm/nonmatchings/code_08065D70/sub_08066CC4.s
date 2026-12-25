	thumb_func_start sub_08066CC4
sub_08066CC4:
	push {r4, lr}
	add r2, r0, #0
	lsl r1, r1, #16
	lsr r1, r1, #16
	ldr r3, [r2, #52]
	ldr r0, _08066CE8
	cmp r3, r0
	bne _08066CE0
	strh r1, [r2, #30]
	ldrh r4, [r2, #28]
	add r0, r1, #0
	mul r0, r4
	asr r0, r0, #8
	strh r0, [r2, #32]
_08066CE0:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08066CE8:
	.4byte 0x68736D53
