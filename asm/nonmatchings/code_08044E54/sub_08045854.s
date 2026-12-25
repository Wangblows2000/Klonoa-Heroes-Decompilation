	thumb_func_start sub_08045854
sub_08045854:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r4, r0, #0
	mov r8, r1
	mov r9, r2
	ldr r0, _080458B8
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r6, [r0, #0]
	bl sub_08053034
	add r5, r0, #0
	cmp r5, #0
	bne _08045878
	b _0804599E
_08045878:
	bl sub_08034460
	add r7, r0, #0
	cmp r7, #0
	bne _08045884
	b _0804599E
_08045884:
	add r0, r5, #0
	bl sub_08052FE0
	mov r0, #5
	strb r0, [r5, #0]
	mov r0, #1
	strb r0, [r5, #1]
	strb r0, [r5, #2]
	ldr r0, _080458BC
	str r0, [r5, #60]
	str r7, [r5, #52]
	add r0, r4, #0
	mov r1, #8
	bl sub_080511E0
	cmp r0, #0
	beq _080458C0
	ldr r0, [r6, #4]
	str r0, [r5, #4]
	ldr r0, [r6, #8]
	mov r1, #128
	lsl r1, r1, #6
	add r0, r0, r1
	str r0, [r5, #8]
	ldr r0, [r6, #12]
	b _080458CA
_080458B8:
	.4byte gUnk_03003670
_080458BC:
	.4byte sub_0804581C
_080458C0:
	ldr r0, [r4, #0]
	str r0, [r5, #4]
	ldr r0, [r4, #4]
	str r0, [r5, #8]
	ldr r0, [r4, #8]
_080458CA:
	str r0, [r5, #12]
	mov r1, r8
	ldr r0, [r1, #0]
	str r0, [r5, #16]
	ldr r0, [r1, #4]
	str r0, [r5, #20]
	ldr r0, [r1, #8]
	str r0, [r5, #24]
	mov r0, #16
	neg r0, r0
	str r0, [r5, #32]
	mov r0, #3
	str r0, [r5, #68]
	mov r0, #1
	str r0, [r5, #76]
	add r0, r5, #0
	add r0, #45
	mov r4, #0
	strb r4, [r0, #0]
	ldr r0, [r5, #52]
	mov r1, #8
	bl sub_08034CE4
	ldr r0, [r5, #52]
	add r6, r5, #0
	add r6, #47
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #0
	bl sub_080347BC
	mov r0, r9
	strb r0, [r6, #0]
	str r4, [r5, #80]
	mov r1, r9
	cmp r1, #4
	bhi _0804597A
	lsl r0, r1, #2
	ldr r1, _08045920
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08045920:
	.4byte _08045924
_08045924:
	.4byte _08045938
	.4byte _08045940
	.4byte _08045954
	.4byte _0804595A
	.4byte _0804596C
_08045938:
	ldr r0, _0804593C
	b _08045942
_0804593C:
	.4byte 0x3F6
_08045940:
	ldr r0, _08045950
_08045942:
	str r0, [r5, #80]
	ldr r0, [r5, #52]
	mov r1, #1
	bl sub_080346A0
	b _0804597A
	.align 2, 0
_08045950:
	.4byte 0x3F7
_08045954:
	mov r0, #254
	lsl r0, r0, #2
	b _0804595C
_0804595A:
	ldr r0, _08045968
_0804595C:
	str r0, [r5, #80]
	ldr r0, [r5, #52]
	mov r1, #2
	bl sub_080346A0
	b _0804597A
_08045968:
	.4byte 0x3FA
_0804596C:
	mov r0, #255
	lsl r0, r0, #2
	str r0, [r5, #80]
	ldr r0, [r5, #52]
	mov r1, #3
	bl sub_080346A0
_0804597A:
	add r0, r5, #0
	mov r1, #12
	mov r2, #16
	bl sub_080410D0
	bl sub_08054DF8
	mov r1, #63
	and r1, r0
	mov r0, #210
	lsl r0, r0, #1
	add r1, r1, r0
	str r1, [r5, #72]
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #14
	orr r0, r1
	str r0, [r5, #48]
_0804599E:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
