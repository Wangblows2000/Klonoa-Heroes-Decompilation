	thumb_func_start sub_08049954
sub_08049954:
	push {lr}
	mov r2, #50
	str r2, [r0, #76]
	add r2, r0, #0
	add r2, #47
	strb r1, [r2, #0]
	ldr r3, _08049984
	lsl r2, r1, #1
	add r2, r2, r1
	lsl r2, r2, #2
	add r1, r2, r3
	ldr r1, [r1, #0]
	lsl r1, r1, #1
	str r1, [r0, #16]
	add r3, #8
	add r2, r2, r3
	ldr r1, [r2, #0]
	lsl r1, r1, #1
	str r1, [r0, #24]
	ldr r0, [r0, #52]
	bl sub_080345F0
	pop {r0}
	bx r0
_08049984:
	.4byte gUnk_0806A310
