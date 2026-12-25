	thumb_func_start Entity1F_State1
Entity1F_State1:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #2]
	mov r1, #65
	neg r1, r1
	and r1, r0
	mov r7, #0
	strh r1, [r5, #2]
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _08004AAC
	ldrh r1, [r5, #2]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _08004A68
	mov r0, #16
	orr r0, r1
	strh r0, [r5, #2]
_08004A68:
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _08004A7E
	add r0, r4, #0
	bl sub_08024E94
	mov r1, #6
	and r0, r1
	b _08004A8E
_08004A7E:
	ldrh r1, [r5, #2]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08004B76
	add r0, r4, #0
	bl sub_080066E8
_08004A8E:
	strh r0, [r5, #4]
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
	strh r0, [r5, #0]
	b _08004B76
_08004AAC:
	ldrh r1, [r5, #2]
	mov r6, #1
	add r0, r6, #0
	and r0, r1
	cmp r0, #0
	beq _08004B04
	bl sub_08054DF8
	and r0, r6
	cmp r0, #0
	beq _08004ACE
	add r2, r4, #0
	add r2, #47
	mov r0, #0
	ldrsb r0, [r2, r0]
	add r0, #2
	b _08004AD8
_08004ACE:
	add r2, r4, #0
	add r2, #47
	mov r0, #0
	ldrsb r0, [r2, r0]
	sub r0, #2
_08004AD8:
	mov r1, #6
	and r0, r1
	strh r0, [r5, #4]
	add r6, r2, #0
	ldrh r1, [r5, #2]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08004B3C
	mov r0, #4
	ldrsh r1, [r5, r0]
	add r0, r4, #0
	bl sub_080244A8
	cmp r0, #0
	beq _08004B3C
	ldrh r0, [r5, #4]
	add r0, #4
	mov r1, #6
	and r0, r1
	strh r0, [r5, #4]
	b _08004B3C
_08004B04:
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08004B14
	add r0, r4, #0
	bl sub_080066E8
	b _08004B36
_08004B14:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08004B2E
	add r0, r4, #0
	bl sub_080242C8
	strh r0, [r5, #4]
	ldrh r0, [r5, #2]
	mov r1, #64
	orr r0, r1
	strh r0, [r5, #2]
	b _08004B38
_08004B2E:
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
_08004B36:
	strh r0, [r5, #4]
_08004B38:
	add r6, r4, #0
	add r6, #47
_08004B3C:
	mov r0, #0
	ldrsb r0, [r6, r0]
	mov r2, #4
	ldrsh r1, [r5, r2]
	add r2, r4, #4
	bl sub_080243C0
	mov r7, #0
	strh r0, [r5, #4]
	mov r1, #0
	ldrsb r1, [r6, r1]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, r1
	beq _08004B72
	ldr r0, [r4, #52]
	mov r2, #2
	bl sub_080347BC
	mov r0, #2
	strb r0, [r4, #2]
	mov r0, #8
	strh r0, [r5, #0]
	str r7, [r4, #16]
	str r7, [r4, #20]
	str r7, [r4, #24]
	b _08004B76
_08004B72:
	mov r0, #3
	strb r0, [r4, #2]
_08004B76:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
