	thumb_func_start Entity23_State12
Entity23_State12:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #16
	bne _080169AA
	add r6, r5, #0
	add r6, #47
	mov r4, #0
	ldrsb r4, [r6, r4]
	add r0, r5, #0
	bl sub_080066B8
	strb r0, [r6, #0]
	add r0, r5, #0
	mov r1, #9
	bl sub_080241B8
	add r0, r5, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r5, #0
	mov r2, #1
	mov r3, #0
	bl sub_0804E0D0
	mov r0, #193
	bl sub_08065D44
	strb r4, [r6, #0]
	add r0, r5, #0
	bl sub_080241CC
_080169AA:
	ldr r0, [r5, #52]
	bl sub_08034824
	cmp r0, #0
	beq _080169B8
	mov r0, #5
	strb r0, [r5, #2]
_080169B8:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
