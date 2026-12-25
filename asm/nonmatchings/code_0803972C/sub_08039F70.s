	thumb_func_start sub_08039F70
sub_08039F70:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r6, r0, #0
	mov r9, r1
	mov r10, r2
	str r3, [sp, #0]
	bl sub_08053034
	add r7, r0, #0
	cmp r7, #0
	beq _0803A078
	bl sub_08034460
	add r5, r0, #0
	cmp r5, #0
	beq _0803A078
	ldrb r4, [r6, #8]
	ldrb r0, [r6, #9]
	mov r8, r0
	ldrb r6, [r6, #10]
	add r0, r7, #0
	bl sub_08052FE0
	mov r1, #0
	mov r0, #14
	strb r0, [r7, #0]
	mov r0, #1
	strb r0, [r7, #1]
	ldr r0, _0803A018
	str r0, [r7, #60]
	strb r1, [r7, #2]
	ldr r0, [sp, #36]
	strb r0, [r7, #3]
	str r5, [r7, #52]
	mov r2, r9
	lsl r0, r2, #8
	str r0, [r7, #4]
	mov r2, r10
	lsl r0, r2, #8
	str r0, [r7, #8]
	ldr r2, [sp, #0]
	lsl r0, r2, #8
	str r0, [r7, #12]
	str r1, [r7, #76]
	str r4, [r7, #80]
	add r0, r7, #0
	add r0, #47
	mov r1, r8
	strb r1, [r0, #0]
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	str r0, [r7, #72]
	add r0, r7, #0
	add r0, #45
	strb r6, [r0, #0]
	mov r0, #38
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r7, #52]
	bl sub_08034CF0
	ldr r0, _0803A01C
	add r2, r0, #0
	add r2, #204
	mov r1, #0
	ldrsb r1, [r2, r1]
	cmp r1, #9
	ble _0803A00E
	cmp r1, #10
	ble _0803A020
	mov r1, #0
	ldrsb r1, [r2, r1]
	sub r1, #10
_0803A00E:
	add r0, r7, #0
	bl sub_08039DB0
	b _0803A02C
	.align 2, 0
_0803A018:
	.4byte sub_08039F58
_0803A01C:
	.4byte gUnk_03003670
_0803A020:
	add r0, #205
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r7, #0
	bl sub_08039DB0
_0803A02C:
	ldr r0, [r7, #52]
	mov r1, #6
	bl sub_0803489C
	ldr r0, _0803A088
	mov r2, #154
	lsl r2, r2, #1
	add r0, r0, r2
	ldr r2, [r0, #0]
	mov r1, #160
	lsl r1, r1, #6
	str r1, [r7, #68]
	ldr r0, [r7, #76]
	cmp r0, #1
	bne _0803A052
	mov r0, #160
	lsl r0, r0, #5
	orr r0, r1
	str r0, [r7, #68]
_0803A052:
	ldr r0, [r2, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _0803A06E
	ldr r0, [r7, #68]
	lsl r1, r0, #1
	add r1, r1, r0
	lsr r0, r1, #31
	add r1, r1, r0
	asr r1, r1, #1
	str r1, [r7, #68]
_0803A06E:
	ldr r0, [r7, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r7, #48]
_0803A078:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0803A088:
	.4byte gUnk_03003670
