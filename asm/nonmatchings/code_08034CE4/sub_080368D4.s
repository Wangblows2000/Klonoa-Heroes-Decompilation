	thumb_func_start sub_080368D4
sub_080368D4:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	bl sub_080364B0
	add r6, r0, #0
	ldr r1, _08036930
	add r0, r4, #0
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r1, r0, r1
	mov r2, #160
	lsl r2, r2, #1
	add r0, r1, r2
	ldrh r0, [r0, #0]
	add r2, #2
	add r0, r1, r2
	ldrh r0, [r0, #0]
	ldr r0, [r4, #68]
	cmp r0, #0
	bne _08036934
	ldr r0, [r4, #52]
	bl sub_08034D0C
	add r5, r0, #0
	cmp r5, #1
	bne _08036950
	add r1, r4, #4
	add r0, r4, #0
	add r0, #47
	mov r2, #0
	ldrsb r2, [r0, r2]
	sub r0, #2
	mov r3, #0
	ldrsb r3, [r0, r3]
	add r0, r4, #0
	bl sub_0804AA40
	mov r0, #72
	bl m4aSongNumStart
	str r5, [r4, #68]
	b _08036950
	.align 2, 0
_08036930:
	.4byte gUnk_03003670
_08036934:
	ldr r0, [r4, #52]
	bl sub_08034D0C
	cmp r0, #2
	bls _08036950
	add r0, r4, #0
	bl sub_08036278
	cmp r0, #0
	beq _08036950
	mov r1, #0
	mov r0, #4
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_08036950:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0803696E
	cmp r6, #0
	beq _08036968
	mov r1, #0
	mov r0, #3
	strb r0, [r4, #2]
	strb r1, [r4, #3]
	b _0803696E
_08036968:
	mov r0, #2
	strb r0, [r4, #2]
	strb r6, [r4, #3]
_0803696E:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
