	thumb_func_start sub_0803E60C
sub_0803E60C:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r6, r1, #0
	add r7, r2, #0
	mov r12, r3
	ldr r5, _0803E688
	add r0, r5, #0
	add r0, #204
	mov r2, #0
	ldrsb r2, [r0, r2]
	lsl r0, r2, #8
	add r1, r5, #0
	add r1, #205
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	orr r0, r1
	lsl r0, r0, #16
	lsr r3, r0, #16
	lsl r2, r2, #16
	lsl r1, r1, #8
	orr r2, r1
	add r0, r5, #0
	add r0, #206
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	orr r2, r0
	ldr r0, _0803E68C
	cmp r2, r0
	beq _0803E650
	ldr r0, _0803E690
	cmp r2, r0
	bne _0803E698
_0803E650:
	add r0, r4, #0
	mov r1, #20
	mov r2, #16
	bl sub_080410D0
	ldr r2, [r4, #56]
	ldr r0, [r2, #44]
	mov r1, #224
	lsl r1, r1, #5
	orr r0, r1
	str r0, [r2, #44]
	ldr r0, [r4, #52]
	add r1, r6, #0
	bl sub_08034CE4
	ldr r0, [r4, #52]
	mov r1, #4
	bl sub_080346A0
	mov r0, #202
	lsl r0, r0, #1
	add r1, r5, r0
	mov r0, #8
	strb r0, [r1, #0]
	ldr r0, _0803E694
	add r1, r5, r0
	mov r0, #10
	b _0803E71A
_0803E688:
	.4byte gUnk_03003670
_0803E68C:
	.4byte 0x80102
_0803E690:
	.4byte 0xA0802
_0803E694:
	.4byte 0x195
_0803E698:
	ldr r0, _0803E6B4
	cmp r3, r0
	bgt _0803E6C0
	sub r0, #1
	cmp r3, r0
	bge _0803E6E2
	ldr r0, _0803E6B8
	cmp r3, r0
	blt _0803E730
	add r0, #1
	cmp r3, r0
	ble _0803E6E2
	ldr r0, _0803E6BC
	b _0803E6CC
_0803E6B4:
	.4byte 0x602
_0803E6B8:
	.4byte 0x203
_0803E6BC:
	.4byte 0x402
_0803E6C0:
	ldr r0, _0803E6D4
	cmp r3, r0
	beq _0803E6E2
	cmp r3, r0
	bgt _0803E6DC
	ldr r0, _0803E6D8
_0803E6CC:
	cmp r3, r0
	beq _0803E6E2
	b _0803E730
	.align 2, 0
_0803E6D4:
	.4byte 0xC01
_0803E6D8:
	.4byte 0xA02
_0803E6DC:
	ldr r0, _0803E724
	cmp r3, r0
	bne _0803E730
_0803E6E2:
	add r0, r4, #0
	mov r1, #20
	mov r2, #16
	bl sub_080410D0
	ldr r2, [r4, #56]
	ldr r0, [r2, #44]
	mov r1, #224
	lsl r1, r1, #5
	orr r0, r1
	str r0, [r2, #44]
	ldr r0, [r4, #52]
	add r1, r6, #0
	bl sub_08034CE4
	ldr r0, [r4, #52]
	mov r1, #4
	bl sub_080346A0
	ldr r2, _0803E728
	mov r0, #202
	lsl r0, r0, #1
	add r1, r2, r0
	mov r0, #7
	strb r0, [r1, #0]
	ldr r0, _0803E72C
	add r1, r2, r0
	mov r0, #12
_0803E71A:
	strb r0, [r1, #0]
	bl sub_08023FD4
	b _0803E75E
	.align 2, 0
_0803E724:
	.4byte 0x1001
_0803E728:
	.4byte gUnk_03003670
_0803E72C:
	.4byte 0x195
_0803E730:
	lsl r1, r7, #16
	asr r1, r1, #16
	mov r0, r12
	lsl r2, r0, #16
	asr r2, r2, #16
	add r0, r4, #0
	bl sub_080410D0
	ldr r2, [r4, #56]
	ldr r0, [r2, #44]
	ldr r1, _0803E764
	and r0, r1
	str r0, [r2, #44]
	ldr r0, [r4, #52]
	ldrb r1, [r4, #1]
	bl sub_08034CE4
	ldr r0, [r4, #52]
	mov r1, #3
	bl sub_080346A0
	bl sub_08023FBC
_0803E75E:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0803E764:
	.4byte 0xFFFFEFFF
