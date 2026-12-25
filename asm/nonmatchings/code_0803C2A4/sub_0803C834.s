	thumb_func_start sub_0803C834
sub_0803C834:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	add r6, r0, #0
	mov r8, r1
	ldr r0, [r6, #56]
	add r7, r0, #0
	add r7, #38
	mov r0, #0
	ldrsb r0, [r7, r0]
	cmp r0, #0
	blt _0803C87E
	bl sub_08053034
	add r5, r0, #0
	cmp r5, #0
	beq _0803C87E
	add r0, r5, #0
	bl sub_08052FE0
	bl sub_08052684
	add r4, r0, #0
	bl sub_08034460
	add r2, r0, #0
	cmp r4, #0
	beq _0803C872
	cmp r2, #0
	bne _0803C882
_0803C872:
	add r0, r2, #0
	bl sub_080344B0
	add r0, r4, #0
	bl sub_080526B4
_0803C87E:
	mov r0, #0
	b _0803C8E4
_0803C882:
	str r4, [r5, #56]
	mov r0, #0
	str r0, [sp, #0]
	ldr r0, _0803C8F0
	mov r1, sp
	str r1, [r0, #0]
	str r4, [r0, #4]
	ldr r1, _0803C8F4
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	str r2, [r5, #52]
	mov r2, #1
	strb r2, [r5, #0]
	mov r0, #6
	strb r0, [r5, #1]
	ldr r0, _0803C8F8
	str r0, [r5, #60]
	add r0, r5, #0
	add r0, #45
	mov r1, r8
	strb r1, [r0, #0]
	str r6, [r5, #80]
	ldr r4, [r5, #56]
	ldr r1, [r6, #56]
	mov r0, #0
	ldrsb r0, [r7, r0]
	str r0, [r4, #44]
	strh r2, [r4, #0]
	strh r2, [r4, #2]
	ldr r0, [r1, #4]
	str r0, [r4, #4]
	ldr r0, [r1, #8]
	str r0, [r4, #8]
	ldrh r0, [r1, #20]
	strh r0, [r4, #20]
	ldrh r0, [r1, #22]
	strh r0, [r4, #22]
	ldrh r0, [r1, #24]
	strh r0, [r4, #24]
	ldrh r0, [r1, #26]
	strh r0, [r4, #26]
	ldr r0, [r1, #32]
	str r0, [r4, #32]
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #19
	orr r0, r1
	str r0, [r5, #48]
	add r0, r5, #0
_0803C8E4:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0803C8F0:
	.4byte 0x40000D4
_0803C8F4:
	.4byte 0x85000012
_0803C8F8:
	.4byte sub_0803C7E4
