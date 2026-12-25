	thumb_func_start sub_0803BC74
sub_0803BC74:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	bl sub_08053034
	add r5, r0, #0
	cmp r5, #0
	bne _0803BC84
	b _0803BE0C
_0803BC84:
	bl sub_08034460
	add r4, r0, #0
	cmp r4, #0
	bne _0803BC90
	b _0803BE0C
_0803BC90:
	add r0, r5, #0
	bl sub_08052FE0
	mov r1, #0
	mov r0, #14
	strb r0, [r5, #0]
	mov r0, #7
	strb r0, [r5, #1]
	str r4, [r5, #52]
	add r4, r5, #0
	add r4, #47
	strb r1, [r4, #0]
	str r6, [r5, #80]
	mov r0, #46
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r5, #52]
	bl sub_08034CF0
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r5, #48]
	ldrb r0, [r6, #11]
	cmp r0, #8
	bhi _0803BCCC
	lsl r2, r0, #3
	b _0803BCD4
_0803BCCC:
	ldrb r0, [r6, #11]
	sub r0, #8
	lsl r0, r0, #3
	neg r2, r0
_0803BCD4:
	ldrb r0, [r6, #11]
	cmp r0, #8
	bhi _0803BCE0
	ldrb r0, [r6, #12]
	lsl r1, r0, #3
	b _0803BCE8
_0803BCE0:
	ldrb r0, [r6, #12]
	sub r0, #8
	lsl r0, r0, #3
	neg r1, r0
_0803BCE8:
	mov r3, #2
	ldrsh r0, [r6, r3]
	add r0, r0, r2
	lsl r0, r0, #8
	str r0, [r5, #4]
	mov r2, #4
	ldrsh r0, [r6, r2]
	lsl r0, r0, #8
	str r0, [r5, #8]
	mov r3, #6
	ldrsh r0, [r6, r3]
	add r0, r0, r1
	lsl r0, r0, #8
	str r0, [r5, #12]
	ldr r0, _0803BD38
	str r0, [r5, #60]
	ldrb r0, [r6, #8]
	str r0, [r5, #68]
	ldrb r0, [r6, #9]
	str r0, [r5, #72]
	ldrb r0, [r6, #8]
	lsl r1, r0, #8
	ldrb r0, [r6, #9]
	orr r1, r0
	mov r0, #128
	lsl r0, r0, #2
	cmp r1, r0
	beq _0803BD80
	cmp r1, r0
	bgt _0803BD46
	sub r0, #255
	cmp r1, r0
	beq _0803BDA4
	cmp r1, r0
	bgt _0803BD3C
	sub r0, #1
	cmp r1, r0
	beq _0803BD92
	b _0803BE04
	.align 2, 0
_0803BD38:
	.4byte sub_0803BC5C
_0803BD3C:
	mov r0, #129
	lsl r0, r0, #1
	cmp r1, r0
	beq _0803BDB6
	b _0803BE04
_0803BD46:
	mov r0, #160
	lsl r0, r0, #3
	cmp r1, r0
	beq _0803BDE2
	cmp r1, r0
	bgt _0803BD5C
	mov r0, #192
	lsl r0, r0, #2
	cmp r1, r0
	beq _0803BDD0
	b _0803BE04
_0803BD5C:
	ldr r0, _0803BD7C
	cmp r1, r0
	beq _0803BDF4
	mov r0, #128
	lsl r0, r0, #4
	cmp r1, r0
	bne _0803BE04
	mov r0, #0
	strb r0, [r5, #2]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #10
	bl sub_080347BC
	b _0803BE04
_0803BD7C:
	.4byte 0x501
_0803BD80:
	mov r0, #1
	strb r0, [r5, #2]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #2
	bl sub_080347BC
	b _0803BE04
_0803BD92:
	mov r0, #2
	strb r0, [r5, #2]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #3
	bl sub_080347BC
	b _0803BE04
_0803BDA4:
	mov r0, #3
	strb r0, [r5, #2]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #4
	bl sub_080347BC
	b _0803BE04
_0803BDB6:
	mov r0, #4
	strb r0, [r5, #2]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #7
	bl sub_080347BC
	ldr r0, _0803BDCC
	str r0, [r5, #60]
	b _0803BE04
_0803BDCC:
	.4byte sub_0803BC44
_0803BDD0:
	mov r0, #5
	strb r0, [r5, #2]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #8
	bl sub_080347BC
	b _0803BE04
_0803BDE2:
	mov r0, #6
	strb r0, [r5, #2]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #9
	bl sub_080347BC
	b _0803BE04
_0803BDF4:
	mov r0, #7
	strb r0, [r5, #2]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #0
	bl sub_080347BC
_0803BE04:
	ldr r0, [r5, #52]
	mov r1, #6
	bl sub_0803489C
_0803BE0C:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
