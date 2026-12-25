	thumb_func_start Entity36_State1
Entity36_State1:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #2]
	mov r1, #17
	neg r1, r1
	and r1, r0
	strh r1, [r4, #2]
	add r0, r5, #0
	bl sub_080221E0
	cmp r0, #0
	beq _08022222
	add r0, r5, #0
	bl sub_080066B8
	strb r0, [r4, #4]
	mov r0, #5
	b _080222CC
_08022222:
	ldrb r1, [r4, #5]
	mov r0, #5
	ldrsb r0, [r4, r0]
	cmp r0, #8
	bgt _0802223A
	cmp r0, #7
	bgt _080222CE
	strb r1, [r4, #4]
	add r0, r5, #0
	add r0, #47
	strb r1, [r0, #0]
	b _080222CE
_0802223A:
	ldrh r1, [r4, #2]
	mov r6, #1
	add r0, r6, #0
	and r0, r1
	cmp r0, #0
	beq _0802226C
	bl sub_08054DF8
	and r0, r6
	cmp r0, #0
	beq _0802225A
	add r0, r5, #0
	add r0, #47
	ldrb r1, [r0, #0]
	add r1, #2
	b _08022262
_0802225A:
	add r0, r5, #0
	add r0, #47
	ldrb r1, [r0, #0]
	sub r1, #2
_08022262:
	mov r2, #6
	and r1, r2
	strb r1, [r4, #4]
	add r6, r0, #0
	b _08022294
_0802226C:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08022286
	add r0, r5, #0
	bl sub_080242C8
	strb r0, [r4, #4]
	ldrh r0, [r4, #2]
	mov r1, #16
	orr r0, r1
	strh r0, [r4, #2]
	b _08022290
_08022286:
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strb r0, [r4, #4]
_08022290:
	add r6, r5, #0
	add r6, #47
_08022294:
	mov r0, #0
	ldrsb r0, [r6, r0]
	mov r1, #4
	ldrsb r1, [r4, r1]
	add r2, r5, #4
	bl sub_080243C0
	mov r7, #0
	strb r0, [r4, #4]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #0
	ldrsb r1, [r6, r1]
	cmp r0, r1
	beq _080222CA
	ldr r0, [r5, #52]
	mov r2, #2
	bl sub_080347BC
	mov r0, #2
	strb r0, [r5, #2]
	mov r0, #8
	strh r0, [r4, #0]
	str r7, [r5, #16]
	str r7, [r5, #20]
	str r7, [r5, #24]
	b _080222CE
_080222CA:
	mov r0, #3
_080222CC:
	strb r0, [r5, #2]
_080222CE:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
