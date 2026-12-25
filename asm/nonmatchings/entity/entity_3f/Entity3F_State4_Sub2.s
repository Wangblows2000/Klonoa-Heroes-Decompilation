	thumb_func_start Entity3F_State4_Sub2
Entity3F_State4_Sub2:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	add r4, r0, #0
	mov r8, r1
	mov r5, #0
	str r5, [r4, #24]
	str r5, [r4, #20]
	str r5, [r4, #16]
	str r5, [r4, #36]
	str r5, [r4, #32]
	str r5, [r4, #28]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_080347BC
	bl sub_08054DF8
	ldr r6, _08010450
	mov r1, #6
	bl __modsi3
	lsl r0, r0, #1
	add r0, r0, r6
	ldrh r0, [r0, #0]
	mov r1, r8
	strb r0, [r1, #4]
	mov r0, #0
	strh r5, [r1, #14]
	strb r0, [r1, #5]
	mov r0, #3
	strb r0, [r4, #3]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08010450:
	.4byte gUnk_08068340
