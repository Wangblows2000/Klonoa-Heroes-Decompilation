	thumb_func_start sub_0804D534
sub_0804D534:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r7, r0, #0
	ldr r1, _0804D584
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r1
	mov r1, #160
	lsl r1, r1, #1
	add r0, r0, r1
	ldrh r0, [r0, #0]
	ldr r1, _0804D588
	mov r9, r1
	and r1, r0
	mov r9, r1
	add r0, r7, #0
	bl sub_0804C514
	add r4, r0, #0
	cmp r4, #0
	bne _0804D58C
	add r0, r7, #0
	mov r1, #11
	mov r2, #4
	bl sub_0803E7E8
	str r4, [r7, #16]
	str r4, [r7, #20]
	str r4, [r7, #24]
	str r4, [r7, #28]
	str r4, [r7, #32]
	str r4, [r7, #36]
	b _0804D596
_0804D584:
	.4byte gUnk_03003670
_0804D588:
	.4byte 0x30F
_0804D58C:
	add r0, r7, #0
	mov r1, #12
	mov r2, #4
	bl sub_0803E7E8
_0804D596:
	ldr r6, [r7, #56]
	ldr r0, [r6, #4]
	str r0, [sp, #0]
	ldr r1, _0804D630
	mov r10, r1
	str r1, [r6, #4]
	mov r0, #45
	add r0, r0, r7
	mov r8, r0
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r4, #128
	lsl r4, r4, #16
	add r5, r7, #0
	add r5, #72
	add r0, r7, #0
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0804E258
	mov r0, r8
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r7, #0
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0804E258
	mov r0, r8
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r7, #0
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0804E258
	mov r1, r10
	add r1, #36
	str r1, [r6, #4]
	ldr r0, [r7, #68]
	mov r1, #15
	and r0, r1
	cmp r0, #0
	bne _0804D604
	add r1, r7, #4
	add r0, r7, #0
	add r0, #47
	mov r2, #0
	ldrsb r2, [r0, r2]
	mov r0, r8
	mov r3, #0
	ldrsb r3, [r0, r3]
	add r0, r7, #0
	bl sub_0803DB10
_0804D604:
	ldr r1, [sp, #0]
	str r1, [r6, #4]
	ldr r0, [r7, #68]
	add r0, #1
	str r0, [r7, #68]
	cmp r0, #216
	bne _0804D65A
	mov r4, #0
	mov r0, #2
	mov r1, r9
	and r1, r0
	cmp r1, #0
	beq _0804D634
	add r0, r7, #0
	mov r1, #200
	bl sub_0803F964
	cmp r0, #0
	blt _0804D634
	str r4, [r7, #68]
	str r4, [r7, #72]
	b _0804D636
_0804D630:
	.4byte gUnk_0825246C
_0804D634:
	mov r4, #1
_0804D636:
	cmp r4, #1
	bne _0804D65A
	add r0, r7, #0
	mov r1, #19
	mov r2, #7
	bl sub_0803E768
	mov r0, #0
	str r0, [r7, #68]
	str r0, [r7, #16]
	str r0, [r7, #20]
	str r0, [r7, #24]
	str r0, [r7, #28]
	str r0, [r7, #32]
	str r0, [r7, #36]
	ldrb r0, [r7, #3]
	add r0, #1
	strb r0, [r7, #3]
_0804D65A:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
