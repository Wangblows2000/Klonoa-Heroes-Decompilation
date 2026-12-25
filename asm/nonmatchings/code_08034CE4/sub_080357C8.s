	thumb_func_start sub_080357C8
sub_080357C8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #36
	add r6, r0, #0
	str r2, [sp, #8]
	ldr r2, [r1, #0]
	lsl r2, r2, #8
	ldr r0, [r1, #4]
	lsl r0, r0, #8
	lsr r0, r0, #16
	mov r9, r0
	ldr r3, [r1, #8]
	lsl r3, r3, #8
	ldr r1, _0803585C
	add r0, r1, #0
	add r0, #98
	add r1, #100
	asr r2, r2, #16
	mov r5, #0
	ldrsh r4, [r0, r5]
	sub r0, r2, r4
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r10, r0
	asr r3, r3, #16
	mov r7, #0
	ldrsh r1, [r1, r7]
	sub r0, r3, r1
	lsl r0, r0, #16
	lsr r5, r0, #16
	add r0, r4, #0
	sub r0, #32
	cmp r2, r0
	blt _08035844
	ldr r0, _08035860
	mov r8, r0
	add r0, #228
	mov r7, #0
	ldrsh r0, [r0, r7]
	add r0, r4, r0
	add r0, #32
	cmp r2, r0
	bgt _08035844
	mov r2, r9
	lsl r0, r2, #16
	asr r4, r0, #16
	sub r3, r3, r4
	add r0, r1, #0
	sub r0, #32
	cmp r3, r0
	blt _08035844
	mov r0, r8
	add r0, #230
	mov r7, #0
	ldrsh r0, [r0, r7]
	add r0, r1, r0
	add r0, #32
	cmp r3, r0
	ble _08035864
_08035844:
	mov r0, r10
	lsl r2, r0, #16
	asr r2, r2, #16
	lsl r3, r5, #16
	asr r3, r3, #16
	add r0, r6, #0
	ldr r1, [sp, #8]
	bl sub_08035080
	mov r0, #0
	b _080359AA
	.align 2, 0
_0803585C:
	.4byte gUnk_03005F60
_08035860:
	.4byte gUnk_03003670
_08035864:
	mov r0, #14
	ldrsb r0, [r6, r0]
	ldr r1, [sp, #8]
	cmp r0, r1
	beq _08035874
	add r0, r6, #0
	bl sub_080347C8
_08035874:
	ldrb r0, [r6, #18]
	mov r2, r10
	lsl r2, r2, #16
	str r2, [sp, #28]
	lsl r5, r5, #16
	str r5, [sp, #32]
	cmp r0, #0
	beq _0803588E
	asr r0, r2, #16
	asr r1, r5, #16
	ldrb r2, [r6, #18]
	bl sub_080346C8
_0803588E:
	mov r0, #0
	strb r0, [r6, #17]
	ldr r1, [r6, #0]
	ldr r0, [r1, #16]
	add r1, r1, r0
	str r1, [sp, #12]
	ldr r0, [r6, #8]
	ldr r1, [r0, #4]
	add r5, r0, r1
	mov r3, #0
	mov r9, r3
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r9, r0
	bge _0803598C
	ldr r7, [sp, #32]
	asr r7, r7, #16
	mov r8, r7
	mov r0, sp
	add r0, #6
	str r0, [sp, #24]
	add r1, sp, #4
	mov r10, r1
	str r4, [sp, #16]
	sub r0, r7, r4
	lsl r0, r0, #16
	str r0, [sp, #20]
_080358C6:
	ldr r0, [r5, #12]
	ldr r2, [sp, #12]
	add r0, r2, r0
	ldrh r1, [r5, #10]
	bl sub_08052EB0
	lsl r0, r0, #16
	lsr r7, r0, #16
	cmp r0, #0
	blt _0803597A
	ldr r0, _08035900
	ldrh r0, [r0, #0]
	mov r3, #128
	lsl r3, r3, #2
	add r1, r3, #0
	and r0, r1
	cmp r0, #0
	beq _08035904
	ldr r4, [sp, #24]
	str r4, [sp, #0]
	add r0, r5, #0
	ldr r2, [sp, #28]
	asr r1, r2, #16
	ldr r3, [sp, #20]
	asr r2, r3, #16
	add r3, sp, #4
	bl sub_08034DEC
	b _0803592A
_08035900:
	.4byte gUnk_030000C2
_08035904:
	mov r1, #0
	ldrsb r1, [r5, r1]
	ldr r4, [sp, #28]
	asr r0, r4, #16
	add r0, r0, r1
	ldr r2, _080359BC
	add r1, r2, #0
	and r0, r1
	mov r3, r10
	strh r0, [r3, #0]
	mov r0, #1
	ldrsb r0, [r5, r0]
	add r0, r8
	ldr r4, [sp, #16]
	sub r0, r0, r4
	mov r1, #255
	and r0, r1
	ldr r1, [sp, #24]
	strh r0, [r1, #0]
_0803592A:
	mov r4, sp
	add r4, #6
	add r0, r6, #0
	add r1, r5, #0
	bl sub_080349F0
	ldrh r3, [r5, #2]
	mov r2, #255
	lsl r2, r2, #8
	add r0, r2, #0
	and r0, r3
	ldrh r1, [r4, #0]
	orr r0, r1
	ldr r1, _080359C0
	ldrh r1, [r1, #0]
	orr r0, r1
	ldrh r1, [r5, #4]
	mov r4, r10
	ldrh r2, [r4, #0]
	orr r1, r2
	ldr r2, _080359C4
	ldrh r2, [r2, #0]
	orr r1, r2
	ldrh r4, [r5, #6]
	add r2, r7, #0
	orr r2, r4
	mov r4, #15
	ldrsb r4, [r6, r4]
	lsl r4, r4, #12
	orr r2, r4
	lsl r2, r2, #16
	lsr r2, r2, #16
	lsl r3, r3, #24
	asr r3, r3, #24
	add r3, r8
	mov r4, #24
	ldrsb r4, [r6, r4]
	add r3, r3, r4
	bl sub_08052978
_0803597A:
	mov r7, #1
	add r9, r7
	add r5, #16
	ldr r0, [r6, #8]
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r9, r0
	blt _080358C6
_0803598C:
	add r0, r6, #0
	ldr r1, [sp, #8]
	bl sub_08034D20
	mov r0, #255
	lsl r0, r0, #16
	ldr r1, [sp, #32]
	and r0, r1
	ldr r2, [sp, #28]
	lsl r1, r2, #7
	lsr r1, r1, #23
	mov r2, #128
	lsl r2, r2, #24
	orr r1, r2
	orr r0, r1
_080359AA:
	add sp, #36
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080359BC:
	.4byte 0x1FF
_080359C0:
	.4byte gUnk_030000C2
_080359C4:
	.4byte gUnk_030000C0
