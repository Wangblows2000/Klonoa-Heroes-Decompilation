	thumb_func_start sub_0803A4C8
sub_0803A4C8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r6, r0, #0
	add r5, r1, #0
	mov r9, r2
	mov r10, r3
	ldr r0, _0803A550
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r7, [r0, #0]
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	bne _0803A4F0
	b _0803A67C
_0803A4F0:
	bl sub_08034460
	mov r8, r0
	cmp r0, #0
	bne _0803A4FC
	b _0803A67C
_0803A4FC:
	add r0, r4, #0
	bl sub_08052FE0
	mov r1, #0
	mov r0, #14
	strb r0, [r4, #0]
	mov r0, #3
	strb r0, [r4, #1]
	ldr r0, _0803A554
	str r0, [r4, #60]
	strb r1, [r4, #2]
	mov r3, r9
	strb r3, [r4, #3]
	add r0, r4, #0
	add r0, #44
	mov r1, r10
	strb r1, [r0, #0]
	ldr r0, [r4, #48]
	mov r1, #1
	orr r0, r1
	str r0, [r4, #48]
	mov r3, r8
	str r3, [r4, #52]
	add r0, r4, #0
	bl sub_0803A498
	str r0, [r4, #56]
	add r0, r6, #4
	mov r1, #8
	bl sub_080511E0
	cmp r0, #0
	beq _0803A558
	ldr r0, [r7, #4]
	str r0, [r4, #4]
	ldr r0, [r7, #8]
	mov r1, #128
	lsl r1, r1, #6
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r7, #12]
	b _0803A562
_0803A550:
	.4byte gUnk_03003670
_0803A554:
	.4byte sub_0803A2F4
_0803A558:
	ldr r0, [r6, #4]
	str r0, [r4, #4]
	ldr r0, [r6, #8]
	str r0, [r4, #8]
	ldr r0, [r6, #12]
_0803A562:
	str r0, [r4, #12]
	bl sub_08054DF8
	mov r1, #255
	ldr r2, _0803A5B8
	and r0, r1
	add r1, r0, #0
	add r1, #64
	lsl r1, r1, #1
	add r1, r1, r2
	mov r3, #0
	ldrsh r1, [r1, r3]
	asr r1, r1, #4
	str r1, [r4, #16]
	mov r1, #128
	lsl r1, r1, #1
	str r1, [r4, #20]
	lsl r0, r0, #1
	add r0, r0, r2
	mov r1, #0
	ldrsh r0, [r0, r1]
	asr r0, r0, #4
	str r0, [r4, #24]
	mov r1, #0
	str r1, [r4, #28]
	mov r0, #16
	neg r0, r0
	str r0, [r4, #32]
	str r1, [r4, #36]
	ldrb r0, [r5, #9]
	str r0, [r4, #80]
	add r0, r4, #0
	add r0, #47
	strb r1, [r0, #0]
	ldr r1, [r4, #80]
	add r6, r0, #0
	cmp r1, #1
	beq _0803A5F6
	cmp r1, #1
	bgt _0803A5BC
	cmp r1, #0
	beq _0803A5C6
	b _0803A672
_0803A5B8:
	.4byte gUnk_0806A82C
_0803A5BC:
	cmp r1, #2
	beq _0803A63E
	cmp r1, #3
	beq _0803A642
	b _0803A672
_0803A5C6:
	ldrb r0, [r5, #10]
	mov r2, #15
	add r1, r2, #0
	and r1, r0
	lsl r1, r1, #4
	ldrb r3, [r5, #11]
	add r0, r2, #0
	and r0, r3
	orr r1, r0
	str r1, [r4, #68]
	ldrb r0, [r5, #12]
	add r1, r2, #0
	and r1, r0
	lsl r1, r1, #8
	ldrb r3, [r5, #13]
	add r0, r2, #0
	and r0, r3
	lsl r0, r0, #4
	orr r1, r0
	ldrb r0, [r5, #14]
	and r2, r0
	orr r1, r2
	str r1, [r4, #72]
	b _0803A61A
_0803A5F6:
	ldrb r1, [r5, #12]
	lsl r0, r1, #5
	sub r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r1
	lsl r0, r0, #3
	ldrb r2, [r5, #13]
	mov r1, #100
	mul r1, r2
	add r0, r0, r1
	ldrb r2, [r5, #14]
	lsl r1, r2, #2
	add r1, r1, r2
	lsl r1, r1, #1
	add r0, r0, r1
	ldrb r5, [r5, #15]
	add r0, r0, r5
	str r0, [r4, #68]
_0803A61A:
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
	b _0803A672
_0803A63E:
	mov r0, #4
	strb r0, [r6, #0]
_0803A642:
	mov r0, #0
	ldrsb r0, [r6, r0]
	cmp r0, #0
	bne _0803A64E
	mov r0, #5
	strb r0, [r6, #0]
_0803A64E:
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
_0803A672:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
_0803A67C:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
