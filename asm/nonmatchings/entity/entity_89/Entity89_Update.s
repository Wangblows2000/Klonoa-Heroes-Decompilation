	thumb_func_start Entity89_Update
Entity89_Update:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r4, r0, #0
	ldr r5, [r4, #68]
	ldrh r1, [r5, #0]
	ldr r0, _0801D718
	cmp r1, r0
	beq _0801D6EA
	b _0801D814
_0801D6EA:
	ldr r0, [r5, #52]
	mov r2, #16
	ldrsb r2, [r0, r2]
	add r0, r5, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	str r1, [sp, #0]
	ldr r6, [r4, #72]
	cmp r6, #0
	beq _0801D70A
	mov r0, #8
	sub r0, r0, r1
	mov r1, #7
	and r0, r1
	str r0, [sp, #0]
_0801D70A:
	cmp r2, #18
	bhi _0801D7B8
	lsl r0, r2, #2
	ldr r1, _0801D71C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0801D718:
	.4byte 0x7603
_0801D71C:
	.4byte _0801D720
_0801D720:
	.4byte _0801D77C
	.4byte _0801D7B8
	.4byte _0801D77C
	.4byte _0801D7B8
	.4byte _0801D77C
	.4byte _0801D7B8
	.4byte _0801D77C
	.4byte _0801D77C
	.4byte _0801D7A0
	.4byte _0801D7A0
	.4byte _0801D784
	.4byte _0801D774
	.4byte _0801D7B8
	.4byte _0801D7B8
	.4byte _0801D7B8
	.4byte _0801D7B8
	.4byte _0801D76C
	.4byte _0801D7B8
	.4byte _0801D7A8
_0801D76C:
	ldr r0, _0801D770
	b _0801D786
_0801D770:
	.4byte gUnk_08250CBC
_0801D774:
	ldr r0, _0801D778
	b _0801D786
_0801D778:
	.4byte gUnk_08250CCC
_0801D77C:
	ldr r0, _0801D780
	b _0801D786
_0801D780:
	.4byte gUnk_08250CDC
_0801D784:
	ldr r0, _0801D79C
_0801D786:
	ldr r1, [sp, #0]
	lsl r1, r1, #1
	add r2, r1, r0
	mov r3, #0
	ldrsb r3, [r2, r3]
	add r0, #1
	add r1, r1, r0
	mov r2, #0
	ldrsb r2, [r1, r2]
	b _0801D7BC
	.align 2, 0
_0801D79C:
	.4byte gUnk_08250CEC
_0801D7A0:
	ldr r0, _0801D7A4
	b _0801D7AA
_0801D7A4:
	.4byte gUnk_08250CFC
_0801D7A8:
	ldr r0, _0801D7B4
_0801D7AA:
	mov r3, #0
	ldrsb r3, [r0, r3]
	mov r2, #1
	ldrsb r2, [r0, r2]
	b _0801D7BC
_0801D7B4:
	.4byte gUnk_08250CFE
_0801D7B8:
	mov r3, #0
	mov r2, #0
_0801D7BC:
	cmp r6, #0
	beq _0801D7C2
	neg r3, r3
_0801D7C2:
	lsl r1, r3, #8
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r5, #8]
	str r0, [r4, #8]
	lsl r1, r2, #8
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [r4, #12]
	ldr r0, [r4, #56]
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	beq _0801D824
	ldr r0, [r4, #76]
	lsr r0, r0, #3
	mov r1, #1
	bic r1, r0
	add r0, r4, #0
	mov r2, sp
	bl sub_08024218
	cmp r0, #0
	beq _0801D808
	ldr r1, [sp, #0]
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
	ldr r0, [r4, #76]
	mov r1, #8
	orr r0, r1
	str r0, [r4, #76]
	b _0801D824
_0801D808:
	ldr r0, [r4, #76]
	mov r1, #9
	neg r1, r1
	and r0, r1
	str r0, [r4, #76]
	b _0801D824
_0801D814:
	ldr r0, [r4, #52]
	cmp r0, #0
	beq _0801D81E
	bl sub_080344B0
_0801D81E:
	add r0, r4, #0
	bl sub_08052FE0
_0801D824:
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
