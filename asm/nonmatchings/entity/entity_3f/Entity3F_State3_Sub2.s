	thumb_func_start Entity3F_State3_Sub2
Entity3F_State3_Sub2:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r7, r0, #0
	mov r8, r1
	ldr r0, [r7, #56]
	ldr r6, [r0, #32]
_0800FD52:
	bl sub_08054DF8
	mov r1, #4
	ldrsh r5, [r6, r1]
	ldr r4, [r6, #8]
	add r1, r4, #0
	bl __modsi3
	add r5, r5, r0
	lsr r0, r4, #31
	add r4, r4, r0
	asr r4, r4, #1
	sub r5, r5, r4
	lsl r5, r5, #8
	str r5, [r7, #28]
	mov r0, #0
	str r0, [r7, #32]
	bl sub_08054DF8
	mov r2, #6
	ldrsh r5, [r6, r2]
	ldr r4, [r6, #8]
	add r1, r4, #0
	bl __modsi3
	add r5, r5, r0
	lsr r0, r4, #31
	add r4, r4, r0
	asr r4, r4, #1
	sub r5, r5, r4
	lsl r5, r5, #8
	str r5, [r7, #36]
	ldr r0, [r7, #28]
	add r1, r5, #0
	bl sub_08006ED4
	cmp r0, #0
	bne _0800FD52
	mov r0, r8
	ldrh r1, [r0, #2]
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	mov r2, #0
	orr r0, r1
	mov r1, r8
	strh r0, [r1, #2]
	strb r2, [r1, #5]
	ldr r0, [r7, #52]
	add r1, r7, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_080347BC
	mov r0, #3
	strb r0, [r7, #3]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
