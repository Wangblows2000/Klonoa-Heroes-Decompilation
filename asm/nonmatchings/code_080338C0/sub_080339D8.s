	thumb_func_start sub_080339D8
sub_080339D8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r7, r0, #0
	ldr r0, _08033A20
	mov r8, r0
	ldr r1, _08033A24
	mov r10, r1
	ldr r0, [r1, #0]
	lsr r5, r0, #16
	lsr r4, r0, #8
	mov r0, #255
	and r4, r0
	mov r2, r8
	ldrh r1, [r2, #4]
	mov r0, #64
	and r0, r1
	lsl r0, r0, #16
	lsr r3, r0, #16
	cmp r3, #0
	beq _08033A2C
	ldr r6, _08033A28
	add r1, r7, r6
	ldrh r0, [r1, #0]
	cmp r0, #0
	bne _08033A18
	mov r2, #199
	lsl r2, r2, #2
	add r0, r7, r2
	ldrh r0, [r0, #0]
_08033A18:
	sub r0, #1
	strh r0, [r1, #0]
	b _08033A54
	.align 2, 0
_08033A20:
	.4byte gUnk_03005F68
_08033A24:
	.4byte gUnk_03000054
_08033A28:
	.4byte 0x31A
_08033A2C:
	mov r6, r8
	ldrh r1, [r6, #4]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08033A60
	ldr r0, _08033A5C
	add r2, r7, r0
	ldrh r0, [r2, #0]
	add r0, #1
	strh r0, [r2, #0]
	mov r6, #199
	lsl r6, r6, #2
	add r1, r7, r6
	lsl r0, r0, #16
	lsr r0, r0, #16
	ldrh r1, [r1, #0]
	cmp r0, r1
	bcc _08033A54
	strh r3, [r2, #0]
_08033A54:
	mov r0, #120
	bl m4aSongNumStart
	b _08033ADC
_08033A5C:
	.4byte 0x31A
_08033A60:
	mov r0, r8
	ldrh r1, [r0, #2]
	mov r2, #1
	mov r9, r2
	mov r0, r9
	and r0, r1
	cmp r0, #0
	beq _08033AB8
	add r0, r5, #0
	add r1, r4, #0
	bl sub_08034038
	add r6, r0, #0
	ldr r1, _08033AB4
	add r0, r7, r1
	ldrh r2, [r0, #0]
	asr r6, r2
	mov r0, r9
	and r6, r0
	cmp r6, #0
	bne _08033A8C
	b _08033C24
_08033A8C:
	lsl r0, r5, #16
	lsl r1, r4, #8
	orr r0, r1
	orr r0, r2
	mov r1, r10
	str r0, [r1, #0]
	mov r2, #196
	lsl r2, r2, #2
	add r1, r7, r2
	mov r0, #4
	strh r0, [r1, #0]
	mov r6, #203
	lsl r6, r6, #2
	add r1, r7, r6
	mov r0, #63
	strh r0, [r1, #0]
	mov r0, #121
	bl m4aSongNumStart
	b _08033C24
_08033AB4:
	.4byte 0x31A
_08033AB8:
	mov r0, r8
	ldrh r1, [r0, #2]
	mov r2, #2
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	beq _08033ADC
	mov r1, #196
	lsl r1, r1, #2
	add r0, r7, r1
	strh r2, [r0, #0]
	ldr r0, _08033AD8
	bl m4aSongNumStart
	b _08033C24
	.align 2, 0
_08033AD8:
	.4byte 0x26F
_08033ADC:
	mov r6, #1
	neg r6, r6
	mov r2, #5
	mov r9, r2
	mov r0, r8
	ldrh r1, [r0, #4]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08033AFC
	cmp r4, #0
	beq _08033B16
	sub r6, r4, #1
	mov r1, #6
	mov r9, r1
	b _08033B16
_08033AFC:
	mov r2, r8
	ldrh r1, [r2, #4]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08033B16
	add r0, r5, #0
	bl sub_0802E24C
	sub r0, #1
	cmp r4, r0
	bge _08033B16
	add r6, r4, #1
_08033B16:
	cmp r6, #0
	blt _08033B88
	add r0, r5, #0
	add r1, r6, #0
	bl sub_0802E27C
	add r4, r0, #0
	cmp r4, #0
	beq _08033B88
	add r0, r5, #0
	add r1, r6, #0
	bl sub_08034038
	cmp r0, #0
	beq _08033B88
	ldr r2, _08033B7C
	lsl r0, r5, #16
	lsl r1, r6, #8
	orr r0, r1
	str r0, [r2, #0]
	mov r1, #196
	lsl r1, r1, #2
	add r0, r7, r1
	mov r1, #0
	mov r2, r9
	strh r2, [r0, #0]
	ldr r2, _08033B80
	add r0, r7, r2
	strh r1, [r0, #0]
	mov r1, #199
	lsl r1, r1, #2
	add r0, r7, r1
	strh r4, [r0, #0]
	sub r2, #8
	add r0, r7, r2
	strh r4, [r0, #0]
	add r0, r5, #0
	add r1, r6, #0
	bl sub_0802E49C
	mov r2, #200
	lsl r2, r2, #2
	add r1, r7, r2
	str r0, [r1, #0]
	ldr r1, _08033B84
	add r0, r7, r1
	strh r6, [r0, #0]
	add r0, r2, #0
	bl m4aSongNumStart
	b _08033C24
_08033B7C:
	.4byte gUnk_03000054
_08033B80:
	.4byte 0x31A
_08033B84:
	.4byte 0x31E
_08033B88:
	mov r6, #1
	neg r6, r6
	mov r2, #7
	mov r9, r2
	mov r0, r8
	ldrh r1, [r0, #4]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _08033BAA
	cmp r5, #1
	ble _08033BBE
	sub r6, r5, #1
	mov r1, #8
	mov r9, r1
	b _08033BBE
_08033BAA:
	mov r2, r8
	ldrh r1, [r2, #4]
	mov r0, #128
	lsl r0, r0, #2
	and r0, r1
	cmp r0, #0
	beq _08033BBE
	cmp r5, #6
	bgt _08033BBE
	add r6, r5, #1
_08033BBE:
	cmp r6, #0
	blt _08033C24
	add r0, r6, #0
	mov r1, #0
	bl sub_0802E27C
	add r4, r0, #0
	cmp r4, #0
	beq _08033C24
	add r0, r6, #0
	mov r1, #0
	bl sub_08034038
	cmp r0, #0
	beq _08033C24
	ldr r1, _08033C34
	lsl r0, r6, #16
	str r0, [r1, #0]
	mov r1, #196
	lsl r1, r1, #2
	add r0, r7, r1
	mov r5, #0
	mov r2, r9
	strh r2, [r0, #0]
	add r1, #10
	add r0, r7, r1
	strh r5, [r0, #0]
	mov r2, #199
	lsl r2, r2, #2
	add r0, r7, r2
	strh r4, [r0, #0]
	sub r1, #8
	add r0, r7, r1
	strh r4, [r0, #0]
	add r0, r6, #0
	mov r1, #0
	bl sub_0802E49C
	mov r4, #200
	lsl r4, r4, #2
	add r1, r7, r4
	str r0, [r1, #0]
	add r0, r6, #0
	bl sub_0802CE90
	ldr r2, _08033C38
	add r0, r7, r2
	strh r5, [r0, #0]
	add r0, r4, #0
	bl m4aSongNumStart
_08033C24:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08033C34:
	.4byte gUnk_03000054
_08033C38:
	.4byte 0x31E
