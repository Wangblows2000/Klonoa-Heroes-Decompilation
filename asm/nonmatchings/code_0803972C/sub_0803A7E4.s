	thumb_func_start sub_0803A7E4
sub_0803A7E4:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r7, r0, #0
	add r5, r2, #0
	ldr r0, _0803A814
	mov r2, #154
	lsl r2, r2, #1
	add r0, r0, r2
	ldr r0, [r0, #0]
	mov r8, r0
	mov r0, #3
	mov r9, r0
	cmp r1, #1
	bne _0803A808
	mov r1, #2
	mov r9, r1
_0803A808:
	mov r2, r9
	cmp r2, #2
	beq _0803A818
	cmp r2, #3
	beq _0803A820
	b _0803A830
_0803A814:
	.4byte gUnk_03003670
_0803A818:
	mov r0, #5
	add r1, r5, #0
	mov r2, #5
	b _0803A826
_0803A820:
	mov r0, #5
	add r1, r5, #0
	mov r2, #6
_0803A826:
	mov r3, #0
	bl sub_08053824
	cmp r0, #1
	beq _0803A904
_0803A830:
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _0803A904
	bl sub_08034460
	add r6, r0, #0
	cmp r6, #0
	beq _0803A904
	add r0, r4, #0
	bl sub_08052FE0
	mov r1, #0
	mov r0, #14
	strb r0, [r4, #0]
	mov r0, #3
	strb r0, [r4, #1]
	ldr r0, _0803A890
	str r0, [r4, #60]
	strb r1, [r4, #2]
	strb r5, [r4, #3]
	ldr r0, [r4, #48]
	mov r1, #2
	orr r0, r1
	str r0, [r4, #48]
	str r6, [r4, #52]
	add r0, r4, #0
	bl sub_0803A498
	str r0, [r4, #56]
	add r0, r7, #0
	mov r1, #8
	bl sub_080511E0
	cmp r0, #0
	beq _0803A894
	mov r1, r8
	ldr r0, [r1, #4]
	str r0, [r4, #4]
	ldr r0, [r1, #8]
	mov r2, #128
	lsl r2, r2, #6
	add r0, r0, r2
	str r0, [r4, #8]
	ldr r0, [r1, #12]
	b _0803A89E
	.align 2, 0
_0803A890:
	.4byte sub_0803A2F4
_0803A894:
	ldr r0, [r7, #0]
	str r0, [r4, #4]
	ldr r0, [r7, #4]
	str r0, [r4, #8]
	ldr r0, [r7, #8]
_0803A89E:
	str r0, [r4, #12]
	ldr r0, [r4, #8]
	str r0, [r4, #76]
	mov r0, #128
	lsl r0, r0, #1
	str r0, [r4, #20]
	mov r0, #16
	neg r0, r0
	str r0, [r4, #32]
	add r1, r4, #0
	add r1, #47
	mov r0, #0
	strb r0, [r1, #0]
	mov r0, r9
	str r0, [r4, #80]
	cmp r0, #2
	beq _0803A8C6
	cmp r0, #3
	beq _0803A8CA
	b _0803A8FA
_0803A8C6:
	mov r0, #4
	strb r0, [r1, #0]
_0803A8CA:
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	bne _0803A8D6
	mov r0, #5
	strb r0, [r1, #0]
_0803A8D6:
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
_0803A8FA:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
_0803A904:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
