	thumb_func_start sub_08028D64
sub_08028D64:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	ldr r7, _08028DCC
	ldr r2, [r7, #0]
	ldr r1, _08028DD0
	add r0, r2, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	ble _08028D80
	b _08029030
_08028D80:
	ldr r3, _08028DD4
	add r0, r2, r3
	mov r5, #0
	ldrsh r0, [r0, r5]
	cmp r0, #31
	bgt _08028D8E
	b _08029030
_08028D8E:
	ldr r5, _08028DD8
	add r0, r2, r5
	ldrh r0, [r0, #0]
	mov r1, #12
	mov r9, r1
	mov r3, r9
	and r3, r0
	mov r9, r3
	cmp r3, #0
	bne _08028DA4
	b _08028F4C
_08028DA4:
	ldr r4, _08028DDC
	add r0, r2, r4
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #16
	bne _08028DB8
	mov r0, #133
	bl m4aSongNumStartOrContinue
_08028DB8:
	ldr r0, [r7, #0]
	add r1, r0, r4
	ldrb r2, [r1, #0]
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #59
	bgt _08028DE0
	add r0, r2, #1
	strb r0, [r1, #0]
	b _08028E2C
_08028DCC:
	.4byte gUnk_03000004
_08028DD0:
	.4byte 0x102E
_08028DD4:
	.4byte 0x1F06
_08028DD8:
	.4byte 0x1F04
_08028DDC:
	.4byte 0x102F
_08028DE0:
	mov r0, #60
	strb r0, [r1, #0]
	ldr r1, [r7, #0]
	ldr r0, _08028E10
	add r2, r1, r0
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #0
	bne _08028E2C
	add r0, r1, r5
	ldrh r1, [r0, #0]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _08028E14
	mov r0, #6
	strb r0, [r2, #0]
	mov r0, #133
	bl sub_08064B94
	mov r0, #134
	bl m4aSongNumStartOrContinue
	b _08028E2C
_08028E10:
	.4byte 0x1F10
_08028E14:
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _08028E2C
	mov r0, #7
	strb r0, [r2, #0]
	mov r0, #133
	bl sub_08064B94
	mov r0, #134
	bl m4aSongNumStartOrContinue
_08028E2C:
	ldr r5, _08028EEC
	ldr r4, [r5, #0]
	ldr r1, _08028EF0
	add r0, r4, r1
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r0, #60
	sub r0, r0, r1
	lsl r0, r0, #8
	mov r1, #60
	bl __divsi3
	add r2, r0, #0
	mov r6, #2
	ldr r3, _08028EF4
	add r4, r4, r3
	mov r7, #0
	mov r0, #6
	strh r0, [r4, #0]
	cmp r2, #23
	bgt _08028E58
	mov r6, #1
_08028E58:
	cmp r2, #7
	bgt _08028E5E
	mov r6, #0
_08028E5E:
	cmp r2, #23
	bgt _08028E66
	mov r0, #7
	strh r0, [r4, #0]
_08028E66:
	cmp r2, #208
	ble _08028E72
	ldr r0, [r5, #0]
	add r0, r0, r3
	mov r1, #7
	strh r1, [r0, #0]
_08028E72:
	cmp r2, #224
	ble _08028E7E
	ldr r0, [r5, #0]
	add r0, r0, r3
	mov r1, #0
	strh r1, [r0, #0]
_08028E7E:
	ldr r4, [r5, #0]
	ldr r3, _08028EF8
	add r1, r4, r3
	lsl r0, r2, #1
	add r0, r0, r2
	lsl r0, r0, #5
	mov r5, #144
	lsl r5, r5, #8
	add r0, r0, r5
	str r0, [r1, #0]
	add r0, r2, #0
	mul r0, r2
	mul r0, r2
	asr r2, r0, #16
	ldr r0, _08028EFC
	add r1, r4, r0
	lsl r0, r2, #4
	sub r0, r0, r2
	lsl r0, r0, #2
	str r0, [r1, #0]
	ldr r1, _08028F00
	add r3, r4, r1
	mov r0, #0
	ldrsb r0, [r3, r0]
	cmp r0, #0
	bne _08028EB4
	b _08028FFE
_08028EB4:
	ldr r5, _08028F04
	add r0, r4, r5
	ldrh r1, [r0, #0]
	mov r0, #3
	and r0, r1
	cmp r0, #0
	bne _08028EC4
	b _08028FFE
_08028EC4:
	ldr r0, _08028F08
	add r1, r4, r0
	ldrh r2, [r1, #0]
	mov r0, #4
	and r0, r2
	cmp r0, #0
	beq _08028F0C
	mov r0, #4
	eor r0, r2
	strh r0, [r1, #0]
	mov r1, #8
	and r0, r1
	cmp r0, #0
	beq _08028F1A
	mov r0, #7
	strb r0, [r3, #0]
	mov r0, #134
	bl m4aSongNumStartOrContinue
	b _08028F1C
_08028EEC:
	.4byte gUnk_03000004
_08028EF0:
	.4byte 0x102F
_08028EF4:
	.4byte 0x1046
_08028EF8:
	.4byte 0x1078
_08028EFC:
	.4byte 0x107C
_08028F00:
	.4byte 0x1F10
_08028F04:
	.4byte 0x1002
_08028F08:
	.4byte 0x1F04
_08028F0C:
	mov r0, #8
	and r0, r2
	cmp r0, #0
	beq _08028F1C
	mov r0, #8
	eor r0, r2
	strh r0, [r1, #0]
_08028F1A:
	strb r7, [r3, #0]
_08028F1C:
	ldr r0, _08028F40
	ldr r2, [r0, #0]
	ldr r1, _08028F44
	add r0, r2, r1
	ldrh r1, [r0, #0]
	mov r0, #12
	and r0, r1
	cmp r0, #0
	bne _08028FFE
	ldr r3, _08028F48
	add r1, r2, r3
	mov r0, #90
	strb r0, [r1, #0]
	mov r0, #133
	bl m4aSongNumStartOrContinue
	b _08028FFE
	.align 2, 0
_08028F40:
	.4byte gUnk_03000004
_08028F44:
	.4byte 0x1F04
_08028F48:
	.4byte 0x102F
_08028F4C:
	ldr r4, _0802903C
	add r1, r2, r4
	ldrb r3, [r1, #0]
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	ble _08029030
	ldr r5, _08029040
	add r0, r2, r5
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _08028F6C
	sub r0, r3, #1
	strb r0, [r1, #0]
_08028F6C:
	ldr r0, [r7, #0]
	add r0, r0, r4
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _08028F80
	mov r0, #133
	bl sub_08064B94
_08028F80:
	ldr r5, [r7, #0]
	ldr r0, _08029044
	add r0, r0, r5
	mov r8, r0
	add r6, r5, r4
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r1, r0, #8
	lsl r0, r0, #11
	add r0, r0, r1
	lsl r0, r0, #4
	mov r4, #90
	mov r1, #90
	bl __divsi3
	mov r1, r8
	str r0, [r1, #0]
	mov r0, #0
	ldrsb r0, [r6, r0]
	sub r4, r4, r0
	lsl r4, r4, #8
	add r0, r4, #0
	mov r1, #90
	bl __divsi3
	add r2, r0, #0
	mov r6, #2
	ldr r3, _08029048
	add r5, r5, r3
	strh r6, [r5, #0]
	cmp r2, #31
	bgt _08028FC2
	mov r6, #1
_08028FC2:
	cmp r2, #15
	bgt _08028FC8
	mov r6, #0
_08028FC8:
	cmp r2, #224
	ble _08028FD0
	mov r0, #1
	strh r0, [r5, #0]
_08028FD0:
	cmp r2, #63
	bgt _08028FDC
	ldr r0, [r7, #0]
	add r0, r0, r3
	mov r1, #1
	strh r1, [r0, #0]
_08028FDC:
	cmp r2, #47
	bgt _08028FE8
	ldr r0, [r7, #0]
	add r0, r0, r3
	mov r3, r9
	strh r3, [r0, #0]
_08028FE8:
	add r0, r2, #0
	mul r0, r2
	mul r0, r2
	asr r2, r0, #16
	ldr r1, [r7, #0]
	ldr r5, _0802904C
	add r1, r1, r5
	lsl r0, r2, #4
	sub r0, r0, r2
	lsl r0, r0, #2
	str r0, [r1, #0]
_08028FFE:
	ldr r0, _08029050
	ldr r2, [r0, #0]
	ldr r1, _0802903C
	add r0, r2, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	ble _08029030
	mov r3, #132
	lsl r3, r3, #5
	add r1, r2, r3
	mov r0, #232
	lsl r0, r0, #7
	str r0, [r1, #0]
	ldr r5, _08029054
	add r0, r2, r5
	ldr r0, [r0, #0]
	sub r3, #8
	add r1, r2, r3
	add r2, r6, #0
	bl sub_080357C8
	bl sub_08028C90
_08029030:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0802903C:
	.4byte 0x102F
_08029040:
	.4byte 0x1F10
_08029044:
	.4byte 0x1078
_08029048:
	.4byte 0x1046
_0802904C:
	.4byte 0x107C
_08029050:
	.4byte gUnk_03000004
_08029054:
	.4byte 0x1074
