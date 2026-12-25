	thumb_func_start Entity3A_State1_Sub17
Entity3A_State1_Sub17:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	mov r0, #0
	str r0, [r4, #24]
	str r0, [r4, #20]
	str r0, [r4, #16]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	mov r0, #20
	str r0, [r4, #68]
	ldr r0, _0801A2A0
	str r0, [r4, #60]
	mov r0, #18
	strb r0, [r4, #3]
	mov r0, #241
	bl sub_08065D44
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
	ldrh r1, [r5, #2]
	mov r0, #16
	orr r0, r1
	strh r0, [r5, #2]
	pop {r4, r5}
	pop {r0}
	bx r0
_0801A2A0:
	.4byte sub_08019988
