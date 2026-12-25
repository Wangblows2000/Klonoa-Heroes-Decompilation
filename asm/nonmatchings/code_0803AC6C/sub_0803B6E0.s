	thumb_func_start sub_0803B6E0
sub_0803B6E0:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldr r6, _0803B734
	add r0, r6, #0
	add r0, #204
	ldrb r0, [r0, #0]
	lsl r4, r0, #8
	add r0, r6, #0
	add r0, #205
	ldrb r0, [r0, #0]
	orr r4, r0
	mov r0, #9
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r5, #52]
	bl sub_08034CF0
	ldr r0, _0803B738
	cmp r4, r0
	bgt _0803B770
	sub r0, #2
	cmp r4, r0
	blt _0803B712
	b _0803B876
_0803B712:
	ldr r0, _0803B73C
	cmp r4, r0
	bgt _0803B744
	sub r0, #1
	cmp r4, r0
	bge _0803B7F2
	ldr r0, _0803B740
	cmp r4, r0
	bge _0803B726
	b _0803B890
_0803B726:
	add r0, #4
	cmp r4, r0
	ble _0803B7D8
	add r0, #253
	cmp r4, r0
	beq _0803B800
	b _0803B890
_0803B734:
	.4byte gUnk_03003670
_0803B738:
	.4byte 0x703
_0803B73C:
	.4byte 0x404
_0803B740:
	.4byte 0x301
_0803B744:
	ldr r0, _0803B75C
	cmp r4, r0
	beq _0803B828
	cmp r4, r0
	bgt _0803B760
	sub r0, #2
	cmp r4, r0
	beq _0803B828
	add r0, #1
	cmp r4, r0
	beq _0803B842
	b _0803B890
_0803B75C:
	.4byte 0x503
_0803B760:
	ldr r0, _0803B76C
	cmp r4, r0
	beq _0803B842
	add r0, #255
	b _0803B798
	.align 2, 0
_0803B76C:
	.4byte 0x504
_0803B770:
	ldr r0, _0803B78C
	cmp r4, r0
	bne _0803B778
	b _0803B876
_0803B778:
	cmp r4, r0
	bgt _0803B7A4
	sub r0, #3
	cmp r4, r0
	beq _0803B7F2
	cmp r4, r0
	bgt _0803B790
	sub r0, #1
	b _0803B7B0
	.align 2, 0
_0803B78C:
	.4byte 0xA07
_0803B790:
	ldr r0, _0803B7A0
	cmp r4, r0
	beq _0803B842
	add r0, #1
_0803B798:
	cmp r4, r0
	beq _0803B85C
	b _0803B890
	.align 2, 0
_0803B7A0:
	.4byte 0xA05
_0803B7A4:
	ldr r0, _0803B7B8
	cmp r4, r0
	beq _0803B7F2
	cmp r4, r0
	bgt _0803B7C0
	ldr r0, _0803B7BC
_0803B7B0:
	cmp r4, r0
	beq _0803B7D8
	b _0803B890
	.align 2, 0
_0803B7B8:
	.4byte 0xE01
_0803B7BC:
	.4byte 0xD01
_0803B7C0:
	ldr r0, _0803B7D0
	cmp r4, r0
	beq _0803B81A
	ldr r0, _0803B7D4
	cmp r4, r0
	beq _0803B876
	b _0803B890
	.align 2, 0
_0803B7D0:
	.4byte 0xF01
_0803B7D4:
	.4byte 0x1101
_0803B7D8:
	add r1, r5, #0
	add r1, #47
	mov r0, #0
	strb r0, [r1, #0]
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #0
	bl sub_080347BC
	mov r0, #118
	bl m4aSongNumStart
	b _0803B896
_0803B7F2:
	add r1, r5, #0
	add r1, #47
	mov r0, #0
	strb r0, [r1, #0]
	ldr r0, [r5, #52]
	mov r1, #0
	b _0803B80C
_0803B800:
	add r1, r5, #0
	add r1, #47
	mov r0, #1
	strb r0, [r1, #0]
	ldr r0, [r5, #52]
	mov r1, #1
_0803B80C:
	mov r2, #1
	bl sub_080347BC
	mov r0, #117
	bl m4aSongNumStart
	b _0803B896
_0803B81A:
	add r0, r6, #0
	add r0, #206
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #2
	bgt _0803B842
_0803B828:
	add r1, r5, #0
	add r1, #47
	mov r0, #0
	strb r0, [r1, #0]
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #2
	bl sub_080347BC
	mov r0, #114
	bl m4aSongNumStart
	b _0803B896
_0803B842:
	add r1, r5, #0
	add r1, #47
	mov r0, #1
	strb r0, [r1, #0]
	ldr r0, [r5, #52]
	mov r1, #1
	mov r2, #2
	bl sub_080347BC
	mov r0, #115
	bl m4aSongNumStart
	b _0803B896
_0803B85C:
	add r1, r5, #0
	add r1, #47
	mov r0, #0
	strb r0, [r1, #0]
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #3
	bl sub_080347BC
	mov r0, #116
	bl m4aSongNumStart
	b _0803B896
_0803B876:
	add r1, r5, #0
	add r1, #47
	mov r0, #0
	strb r0, [r1, #0]
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #4
	bl sub_080347BC
	mov r0, #113
	bl m4aSongNumStart
	b _0803B896
_0803B890:
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
_0803B896:
	ldr r0, [r5, #12]
	ldr r1, [r5, #76]
	sub r0, r0, r1
	str r0, [r5, #12]
	ldr r0, [r5, #52]
	mov r1, #15
	bl sub_0803489C
	ldr r0, _0803B8EC
	str r0, [r5, #60]
	mov r0, #60
	str r0, [r5, #68]
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
	ldr r0, _0803B8F0
	mov r1, #152
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r4, [r0, #0]
	mov r6, #71
_0803B8C0:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #16
	and r0, r1
	cmp r0, #0
	beq _0803B8DE
	ldrb r0, [r5, #1]
	cmp r0, #4
	bne _0803B8DE
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
_0803B8DE:
	sub r6, #1
	add r4, #84
	cmp r6, #0
	bge _0803B8C0
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0803B8EC:
	.4byte sub_0803B3A0
_0803B8F0:
	.4byte gUnk_03003670
