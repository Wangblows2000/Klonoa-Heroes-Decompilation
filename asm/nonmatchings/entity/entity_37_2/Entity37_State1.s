	thumb_func_start Entity37_State1
Entity37_State1:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #2]
	mov r1, #17
	neg r1, r1
	and r1, r0
	mov r6, #0
	strh r1, [r4, #2]
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _080149E8
	add r0, r5, #0
	bl sub_08014850
	cmp r0, #0
	beq _080149AA
	str r0, [r4, #8]
	mov r0, #6
	strb r0, [r5, #2]
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #6
	bl sub_080347BC
	b _08014AAE
_080149AA:
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _080149C4
	add r0, r5, #0
	bl sub_08024E94
	mov r1, #6
	and r0, r1
	add r1, r5, #0
	add r1, #47
	strb r0, [r1, #0]
_080149C4:
	ldr r2, [r5, #52]
	mov r0, #16
	ldrsb r0, [r2, r0]
	cmp r0, #3
	beq _080149DE
	add r0, r5, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r2, #0
	mov r2, #3
	bl sub_080347BC
_080149DE:
	ldrh r0, [r4, #2]
	mov r1, #64
	orr r0, r1
	strh r0, [r4, #2]
	b _08014AAE
_080149E8:
	ldrh r1, [r4, #2]
	mov r7, #1
	add r0, r7, #0
	and r0, r1
	cmp r0, #0
	beq _08014A14
	mov r0, #4
	ldrsh r6, [r4, r0]
	bl sub_08054DF8
	and r0, r7
	cmp r0, #0
	beq _08014A06
	sub r1, r6, #2
	b _08014A08
_08014A06:
	add r1, r6, #2
_08014A08:
	mov r0, #6
	and r1, r0
	strh r1, [r4, #4]
	ldrh r1, [r4, #2]
	mov r0, #16
	b _08014A28
_08014A14:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08014A2E
	add r0, r5, #0
	bl sub_080242C8
	strh r0, [r4, #4]
	ldrh r0, [r4, #2]
	mov r1, #16
_08014A28:
	orr r0, r1
	strh r0, [r4, #2]
	b _08014A60
_08014A2E:
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08014A56
	add r0, r5, #0
	add r1, r4, #0
	bl sub_080148A8
	strh r0, [r4, #4]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r1, #1
	neg r1, r1
	cmp r0, r1
	bne _08014A60
	ldrh r1, [r4, #2]
	mov r0, #65
	neg r0, r0
	and r0, r1
	strh r0, [r4, #2]
_08014A56:
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strh r0, [r4, #4]
_08014A60:
	add r6, r5, #0
	add r6, #47
	mov r0, #0
	ldrsb r0, [r6, r0]
	mov r2, #4
	ldrsh r1, [r4, r2]
	add r2, r5, #4
	bl sub_080243C0
	mov r2, #0
	strh r0, [r4, #4]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r1, #0
	ldrsb r1, [r6, r1]
	cmp r0, r1
	beq _08014AAA
	str r2, [r5, #24]
	str r2, [r5, #20]
	str r2, [r5, #16]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #3
	bl sub_080347BC
	ldrh r1, [r4, #2]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08014AA2
	mov r0, #8
	b _08014AA4
_08014AA2:
	mov r0, #16
_08014AA4:
	strh r0, [r4, #0]
	mov r0, #2
	b _08014AAC
_08014AAA:
	mov r0, #3
_08014AAC:
	strb r0, [r5, #2]
_08014AAE:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
