	thumb_func_start sub_0803A910
sub_0803A910:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r7, r1, #0
	ldrb r0, [r5, #8]
	cmp r0, #0
	bne _0803A91E
	b _0803AA4A
_0803A91E:
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	bne _0803A92A
	b _0803AA4A
_0803A92A:
	bl sub_08034460
	add r6, r0, #0
	cmp r6, #0
	bne _0803A936
	b _0803AA4A
_0803A936:
	add r0, r4, #0
	bl sub_08052FE0
	mov r0, #14
	strb r0, [r4, #0]
	mov r0, #3
	strb r0, [r4, #1]
	ldr r0, _0803A958
	str r0, [r4, #60]
	mov r0, #2
	strb r0, [r4, #2]
	ldrb r0, [r5, #8]
	cmp r0, #4
	bne _0803A95C
	mov r0, #255
	strb r0, [r4, #3]
	b _0803A95E
_0803A958:
	.4byte sub_0803A2F4
_0803A95C:
	strb r7, [r4, #3]
_0803A95E:
	ldr r0, [r4, #48]
	mov r7, #4
	orr r0, r7
	str r0, [r4, #48]
	str r6, [r4, #52]
	add r0, r4, #0
	bl sub_0803A498
	str r0, [r4, #56]
	mov r1, #2
	ldrsh r0, [r5, r1]
	lsl r0, r0, #8
	str r0, [r4, #4]
	mov r1, #4
	ldrsh r0, [r5, r1]
	lsl r0, r0, #8
	str r0, [r4, #8]
	mov r1, #6
	ldrsh r0, [r5, r1]
	lsl r0, r0, #8
	str r0, [r4, #12]
	add r1, r4, #0
	add r1, #47
	mov r0, #0
	strb r0, [r1, #0]
	ldrb r0, [r5, #8]
	add r6, r1, #0
	cmp r0, #2
	beq _0803AA00
	cmp r0, #2
	bgt _0803A9A2
	cmp r0, #1
	beq _0803A9AA
	b _0803AA40
_0803A9A2:
	cmp r0, #3
	beq _0803AA04
	cmp r0, #4
	bne _0803AA40
_0803A9AA:
	mov r0, #0
	str r0, [r4, #80]
	ldrb r0, [r5, #9]
	mov r2, #15
	add r1, r2, #0
	and r1, r0
	lsl r1, r1, #4
	ldrb r3, [r5, #10]
	add r0, r2, #0
	and r0, r3
	orr r1, r0
	str r1, [r4, #68]
	ldrb r0, [r5, #11]
	add r1, r2, #0
	and r1, r0
	lsl r1, r1, #8
	ldrb r3, [r5, #12]
	add r0, r2, #0
	and r0, r3
	lsl r0, r0, #4
	orr r1, r0
	ldrb r0, [r5, #13]
	and r2, r0
	orr r1, r2
	str r1, [r4, #72]
	mov r0, #39
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034CF0
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #0
	bl sub_080347BC
	ldr r0, [r4, #52]
	mov r1, #3
	bl sub_080346A0
	b _0803AA40
_0803AA00:
	str r0, [r4, #80]
	strb r7, [r6, #0]
_0803AA04:
	mov r0, #0
	ldrsb r0, [r6, r0]
	cmp r0, #0
	bne _0803AA14
	mov r0, #5
	strb r0, [r6, #0]
	mov r0, #3
	str r0, [r4, #80]
_0803AA14:
	mov r0, #48
	str r0, [r4, #20]
	sub r0, #49
	str r0, [r4, #32]
	mov r0, #38
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034CF0
	add r0, r4, #0
	bl sub_0803A320
	ldr r0, [r4, #52]
	mov r1, #3
	bl sub_080346A0
	ldr r0, [r4, #52]
	mov r1, #6
	bl sub_0803489C
_0803AA40:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
_0803AA4A:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
