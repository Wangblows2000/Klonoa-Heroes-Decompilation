	thumb_func_start Entity21_State1
Entity21_State1:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r6, r1, #0
	ldrh r0, [r6, #2]
	ldr r1, _0800508C
	and r1, r0
	strh r1, [r6, #2]
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _080050CA
	add r0, r4, #0
	add r1, r6, #0
	bl sub_08004F88
	cmp r0, #0
	beq _08005090
	mov r0, #5
	b _0800515E
_0800508C:
	.4byte 0xFFBF
_08005090:
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _080050A6
	add r0, r4, #0
	bl sub_08024E94
	mov r1, #6
	and r0, r1
	b _080050AC
_080050A6:
	add r0, r4, #0
	bl sub_080066E8
_080050AC:
	strh r0, [r6, #4]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	mov r0, #2
	strb r0, [r4, #2]
	mov r0, #8
	strh r0, [r6, #0]
	b _08005160
_080050CA:
	ldrh r1, [r6, #2]
	mov r5, #1
	add r0, r5, #0
	and r0, r1
	cmp r0, #0
	beq _08005100
	bl sub_08054DF8
	and r0, r5
	cmp r0, #0
	beq _080050EC
	add r0, r4, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r1, #2
	b _080050F6
_080050EC:
	add r0, r4, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	sub r1, #2
_080050F6:
	mov r2, #6
	and r1, r2
	strh r1, [r6, #4]
	add r5, r0, #0
	b _08005126
_08005100:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0800511A
	add r0, r4, #0
	bl sub_080242C8
	strh r0, [r6, #4]
	ldrh r0, [r6, #2]
	mov r1, #64
	orr r0, r1
	strh r0, [r6, #2]
	b _08005122
_0800511A:
	add r0, r4, #0
	bl sub_080066E8
	strh r0, [r6, #4]
_08005122:
	add r5, r4, #0
	add r5, #47
_08005126:
	mov r0, #0
	ldrsb r0, [r5, r0]
	mov r2, #4
	ldrsh r1, [r6, r2]
	add r2, r4, #4
	bl sub_080243C0
	mov r7, #0
	strh r0, [r6, #4]
	mov r1, #0
	ldrsb r1, [r5, r1]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, r1
	beq _0800515C
	ldr r0, [r4, #52]
	mov r2, #2
	bl sub_080347BC
	mov r0, #2
	strb r0, [r4, #2]
	mov r0, #8
	strh r0, [r6, #0]
	str r7, [r4, #16]
	str r7, [r4, #20]
	str r7, [r4, #24]
	b _08005160
_0800515C:
	mov r0, #3
_0800515E:
	strb r0, [r4, #2]
_08005160:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
