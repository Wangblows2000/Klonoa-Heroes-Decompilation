	thumb_func_start sub_08022644
sub_08022644:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	mov r8, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	mov r9, r1
	lsl r2, r2, #16
	lsr r2, r2, #16
	mov r10, r2
	ldrb r0, [r0, #1]
	cmp r0, #54
	beq _08022670
	cmp r0, #54
	blt _08022684
	cmp r0, #93
	beq _08022674
	cmp r0, #94
	beq _08022678
	b _08022684
_08022670:
	mov r0, #82
	b _0802267A
_08022674:
	mov r0, #144
	b _0802267A
_08022678:
	mov r0, #145
_0802267A:
	mov r1, #0
	bl sub_08024648
	add r6, r0, #0
	b _08022686
_08022684:
	mov r6, #0
_08022686:
	cmp r6, #0
	bne _0802268E
	mov r0, #0
	b _08022736
_0802268E:
	ldr r0, _08022744
	str r0, [r6, #60]
	ldr r0, _08022748
	str r0, [r6, #64]
	add r0, r6, #0
	mov r1, #8
	mov r2, #8
	bl sub_080410D0
	ldr r0, [r6, #52]
	bl sub_080346B0
	ldr r0, [r6, #52]
	add r4, r6, #0
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #0
	bl sub_080347BC
	ldr r0, [r6, #48]
	ldr r1, _0802274C
	and r0, r1
	mov r1, #128
	lsl r1, r1, #15
	orr r0, r1
	str r0, [r6, #48]
	mov r1, r8
	ldr r0, [r1, #4]
	str r0, [r6, #4]
	ldr r0, [r1, #8]
	mov r1, #128
	lsl r1, r1, #5
	add r0, r0, r1
	str r0, [r6, #8]
	mov r1, r8
	ldr r0, [r1, #12]
	str r0, [r6, #12]
	mov r5, #0
	strb r5, [r4, #0]
	ldr r7, [r6, #56]
	mov r0, r9
	strh r0, [r7, #22]
	strh r0, [r7, #20]
	mov r1, r10
	strh r1, [r7, #26]
	add r4, #21
	mov r0, r8
	str r0, [r4, #8]
	mov r0, #120
	bl sub_08024E28
	strh r0, [r4, #0]
	mov r1, #0
	ldrsh r0, [r4, r1]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	strh r0, [r4, #2]
	strh r5, [r4, #4]
	mov r5, r8
	add r5, #47
	mov r0, #0
	ldrsb r0, [r5, r0]
	bl sub_080066A8
	lsl r0, r0, #24
	lsr r0, r0, #24
	str r0, [r4, #12]
	mov r0, #0
	ldrsb r0, [r5, r0]
	add r0, #4
	bl sub_080066A8
	lsl r0, r0, #24
	lsr r0, r0, #24
	strh r0, [r4, #6]
	mov r1, #0
	ldrsh r0, [r7, r1]
	cmp r0, #0
	bgt _08022734
	mov r0, #1
	strh r0, [r7, #0]
_08022734:
	add r0, r6, #0
_08022736:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08022744:
	.4byte sub_08024A98
_08022748:
	.4byte sub_08024D80
_0802274C:
	.4byte 0xFF7FFFFF
