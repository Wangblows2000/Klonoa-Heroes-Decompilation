	thumb_func_start Entity1C_State2
Entity1C_State2:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldr r0, [r5, #56]
	ldr r2, [r0, #32]
	ldrh r1, [r4, #2]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0802004A
	ldr r1, [r2, #16]
	add r0, r5, #0
	bl sub_08006590
	b _08020052
_0802004A:
	ldr r1, [r2, #12]
	add r0, r5, #0
	bl sub_08006590
_08020052:
	cmp r0, #0
	beq _0802006A
	add r1, r0, #4
	add r0, r5, #0
	bl sub_0802451C
	cmp r0, #0
	bne _0802006A
	ldrh r1, [r4, #2]
	mov r0, #16
	orr r0, r1
	b _08020072
_0802006A:
	ldrh r1, [r4, #2]
	mov r0, #17
	neg r0, r0
	and r0, r1
_08020072:
	strh r0, [r4, #2]
	ldrh r1, [r4, #2]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08020086
	add r0, r5, #0
	bl sub_080242C8
	b _080200B6
_08020086:
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _080200AE
	add r0, r5, #0
	bl sub_080066E8
	strh r0, [r4, #4]
	add r0, r5, #4
	mov r2, #4
	ldrsh r1, [r4, r2]
	bl sub_080511E0
	cmp r0, #0
	beq _080200B8
	ldrh r0, [r4, #2]
	mov r1, #1
	orr r0, r1
	strh r0, [r4, #2]
	b _080200B8
_080200AE:
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
_080200B6:
	strh r0, [r4, #4]
_080200B8:
	ldrh r1, [r4, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _080200E0
	mov r0, #2
	and r0, r1
	cmp r0, #0
	bne _080200E0
	add r0, r5, #0
	mov r1, #56
	bl sub_08006590
	cmp r0, #0
	beq _080200E0
	ldrh r1, [r4, #2]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _0802014C
_080200E0:
	bl sub_08054DF8
	mov r7, #1
	and r0, r7
	mov r6, #2
	neg r6, r6
	cmp r0, #0
	beq _080200F2
	mov r6, #2
_080200F2:
	mov r2, #0
	ldrb r3, [r4, #8]
	ldrh r1, [r4, #4]
	lsl r1, r1, #16
	asr r1, r1, #17
	add r0, r3, #0
	asr r0, r1
	and r0, r7
	cmp r0, #0
	beq _08020128
	mov r0, #6
	mov r12, r0
	mov r7, #1
_0802010C:
	ldrh r0, [r4, #4]
	add r0, r0, r6
	mov r1, r12
	and r0, r1
	strh r0, [r4, #4]
	add r2, #1
	cmp r2, #3
	bgt _08020128
	lsr r1, r0, #1
	add r0, r3, #0
	asr r0, r1
	and r0, r7
	cmp r0, #0
	bne _0802010C
_08020128:
	cmp r2, #4
	bne _08020142
	add r0, r5, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r2, #4
	ldrsh r1, [r4, r2]
	add r2, r5, #4
	bl sub_080243C0
	strh r0, [r4, #4]
_08020142:
	ldrh r1, [r4, #2]
	mov r0, #65
	neg r0, r0
	and r0, r1
	b _08020150
_0802014C:
	mov r0, #64
	orr r0, r1
_08020150:
	strh r0, [r4, #2]
	mov r0, #4
	strb r0, [r5, #2]
	strh r0, [r4, #0]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
