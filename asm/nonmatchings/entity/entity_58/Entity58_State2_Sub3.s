	thumb_func_start Entity58_State2_Sub3
Entity58_State2_Sub3:
	push {r4, r5, lr}
	add r4, r0, #0
	ldrh r0, [r1, #0]
	sub r0, #1
	mov r5, #0
	strh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #0
	bgt _08012C9A
	mov r0, #4
	strb r0, [r4, #3]
	str r5, [r4, #16]
	str r5, [r4, #24]
	mov r0, #30
	strh r0, [r1, #0]
	b _08012D16
_08012C9A:
	cmp r0, #23
	bgt _08012CB0
	ldr r0, [r4, #16]
	asr r1, r0, #3
	sub r0, r0, r1
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	asr r1, r0, #3
	sub r0, r0, r1
	str r0, [r4, #24]
	b _08012D16
_08012CB0:
	cmp r0, #24
	bne _08012CCE
	add r0, r4, #0
	bl sub_080241CC
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #4
	bl sub_080347BC
	b _08012D16
_08012CCE:
	cmp r0, #29
	bgt _08012CF4
	ldrh r1, [r1, #2]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08012D16
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #4
	bl sub_080347BC
	str r5, [r4, #16]
	str r5, [r4, #24]
	b _08012D16
_08012CF4:
	cmp r0, #30
	bne _08012D16
	add r0, r4, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r1, r4, #0
	add r1, #16
	mov r2, #3
	mov r3, #1
	bl sub_08027B50
	add r0, r4, #0
	mov r1, #3
	bl sub_080241B8
_08012D16:
	pop {r4, r5}
	pop {r0}
	bx r0
