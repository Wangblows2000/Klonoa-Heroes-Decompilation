	thumb_func_start Entity11_State1
Entity11_State1:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #2]
	ldr r1, _08007E94
	and r1, r0
	mov r7, #0
	strh r1, [r5, #2]
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _08007EC2
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #7
	ble _08007E98
	add r0, r4, #0
	bl sub_080066E8
	strh r0, [r5, #4]
	add r1, r4, #0
	add r1, #47
	mov r2, #0
	ldrsb r2, [r1, r2]
	lsl r0, r0, #16
	asr r0, r0, #16
	add r6, r1, #0
	cmp r2, r0
	beq _08007EAA
	mov r0, #2
	strb r0, [r4, #2]
	mov r0, #4
	strh r0, [r5, #0]
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #2
	bl sub_080347BC
	b _08007F4C
_08007E94:
	.4byte 0xFFBF
_08007E98:
	add r0, r4, #0
	bl sub_08024E94
	mov r1, #6
	and r0, r1
	add r1, r4, #0
	add r1, #47
	strb r0, [r1, #0]
	add r6, r1, #0
_08007EAA:
	ldr r2, [r4, #52]
	mov r0, #16
	ldrsb r0, [r2, r0]
	cmp r0, #0
	beq _08007F4C
	mov r1, #0
	ldrsb r1, [r6, r1]
	add r0, r2, #0
	mov r2, #0
	bl sub_080347BC
	b _08007F4C
_08007EC2:
	bl sub_08054DF8
	add r2, r0, #0
	add r0, r4, #0
	add r0, #47
	mov r3, #0
	ldrsb r3, [r0, r3]
	add r1, r2, #0
	add r6, r0, #0
	cmp r2, #0
	bge _08007EDA
	add r1, r2, #3
_08007EDA:
	asr r0, r1, #2
	lsl r0, r0, #2
	sub r0, r2, r0
	lsl r0, r0, #1
	add r0, r3, r0
	mov r1, #6
	and r0, r1
	strh r0, [r5, #4]
	ldrh r1, [r5, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08007EF8
	mov r0, #64
	b _08007F0C
_08007EF8:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08007F12
	add r0, r4, #0
	bl sub_080242C8
	strh r0, [r5, #4]
	ldrh r0, [r5, #2]
	mov r1, #64
_08007F0C:
	orr r0, r1
	strh r0, [r5, #2]
	b _08007F22
_08007F12:
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _08007F22
	add r0, r4, #0
	bl sub_080066E8
	strh r0, [r5, #4]
_08007F22:
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #4
	ldrsh r0, [r5, r2]
	cmp r0, r1
	beq _08007F48
	ldr r0, [r4, #52]
	mov r2, #2
	bl sub_080347BC
	mov r1, #0
	mov r0, #2
	strb r0, [r4, #2]
	mov r0, #4
	strh r0, [r5, #0]
	str r1, [r4, #16]
	str r1, [r4, #20]
	str r1, [r4, #24]
	b _08007F4C
_08007F48:
	mov r0, #3
	strb r0, [r4, #2]
_08007F4C:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
