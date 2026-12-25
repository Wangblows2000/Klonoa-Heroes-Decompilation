	thumb_func_start sub_08049AF8
sub_08049AF8:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #12
	add r4, r0, #0
	add r7, r1, #0
	ldr r0, [r4, #56]
	mov r8, r0
	add r0, #38
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	blt _08049B44
	bl sub_08053034
	add r6, r0, #0
	cmp r6, #0
	beq _08049B44
	add r0, r6, #0
	bl sub_08052FE0
	bl sub_08052684
	add r5, r0, #0
	bl sub_08034460
	add r2, r0, #0
	cmp r5, #0
	beq _08049B38
	cmp r2, #0
	bne _08049B48
_08049B38:
	add r0, r2, #0
	bl sub_080344B0
	add r0, r5, #0
	bl sub_080526B4
_08049B44:
	mov r0, #0
	b _08049BE8
_08049B48:
	str r5, [r6, #56]
	mov r0, #0
	str r0, [sp, #8]
	ldr r1, _08049BF4
	add r0, sp, #8
	str r0, [r1, #0]
	str r5, [r1, #4]
	ldr r0, _08049BF8
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	str r2, [r6, #52]
	mov r1, #1
	strb r1, [r6, #0]
	mov r0, #7
	strb r0, [r6, #1]
	ldr r0, _08049BFC
	str r0, [r6, #60]
	add r0, r6, #0
	add r0, #45
	strb r7, [r0, #0]
	str r4, [r6, #80]
	ldr r5, [r6, #56]
	ldr r4, [r4, #56]
	strh r1, [r5, #0]
	strh r1, [r5, #2]
	ldr r2, [r4, #4]
	str r2, [r5, #4]
	ldr r0, [r4, #8]
	str r0, [r5, #8]
	ldrh r0, [r4, #20]
	strh r0, [r5, #20]
	ldrh r0, [r4, #22]
	strh r0, [r5, #22]
	ldrh r0, [r4, #24]
	strh r0, [r5, #24]
	ldrh r0, [r4, #26]
	strh r0, [r5, #26]
	mov r0, #12
	ldrsh r1, [r2, r0]
	mov r0, #14
	ldrsh r2, [r2, r0]
	add r0, r6, #0
	bl sub_080410D0
	ldr r0, [r4, #32]
	str r0, [r5, #32]
	ldr r0, [r6, #48]
	mov r1, #224
	lsl r1, r1, #19
	orr r0, r1
	str r0, [r6, #48]
	mov r0, #36
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r6, #52]
	bl sub_08034CF0
	ldr r0, [r6, #52]
	mov r1, #2
	bl sub_080346A0
	mov r0, r8
	add r0, #39
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r0, sp
	bl sub_08059748
	mov r0, sp
	mov r1, #0
	bl sub_080595A4
	add r1, r0, #0
	lsl r1, r1, #16
	asr r1, r1, #16
	ldr r0, [r6, #52]
	bl sub_08034C18
	add r0, r6, #0
_08049BE8:
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08049BF4:
	.4byte 0x40000D4
_08049BF8:
	.4byte 0x85000012
_08049BFC:
	.4byte sub_080499C4
