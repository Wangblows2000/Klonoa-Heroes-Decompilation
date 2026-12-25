	thumb_func_start sub_0804F394
sub_0804F394:
	push {r4, r5, r6, r7, lr}
	sub sp, #8
	mov r2, sp
	ldrb r1, [r0, #0]
	mov r3, #0
	strb r1, [r2, #0]
	ldrb r1, [r0, #1]
	strb r1, [r2, #1]
	ldrb r1, [r0, #2]
	strb r1, [r2, #2]
	mov r1, sp
	ldrb r0, [r0, #3]
	strb r0, [r1, #3]
	mov r0, sp
	strb r3, [r0, #4]
	ldrb r0, [r0, #0]
	sub r0, #65
	cmp r0, #25
	bls _0804F3BC
	b _0804F5BC
_0804F3BC:
	lsl r0, r0, #2
	ldr r1, _0804F3C8
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0804F3C8:
	.4byte _0804F3CC
_0804F3CC:
	.4byte _0804F434
	.4byte _0804F48C
	.4byte _0804F4A0
	.4byte _0804F5BC
	.4byte _0804F5BC
	.4byte _0804F5BC
	.4byte _0804F5BC
	.4byte _0804F454
	.4byte _0804F5BC
	.4byte _0804F5BC
	.4byte _0804F5BC
	.4byte _0804F5BC
	.4byte _0804F4AC
	.4byte _0804F5BC
	.4byte _0804F5BC
	.4byte _0804F4D4
	.4byte _0804F5BC
	.4byte _0804F564
	.4byte _0804F4A6
	.4byte _0804F43C
	.4byte _0804F5BC
	.4byte _0804F45C
	.4byte _0804F434
	.4byte _0804F5BC
	.4byte _0804F5BC
	.4byte _0804F476
_0804F434:
	mov r0, sp
	bl sub_0804F178
	b _0804F5C2
_0804F43C:
	mov r0, sp
	ldrb r0, [r0, #1]
	add r5, r0, #0
	sub r5, #48
	mov r0, sp
	ldrb r1, [r0, #2]
	sub r1, #48
	add r0, r5, #0
	mov r2, #0
	bl sub_0804F2A0
	b _0804F5C2
_0804F454:
	mov r0, sp
	bl sub_0804F2D0
	b _0804F5C2
_0804F45C:
	mov r0, sp
	ldrb r0, [r0, #1]
	add r5, r0, #0
	sub r5, #48
	mov r0, sp
	ldrb r0, [r0, #2]
	add r1, r0, #0
	sub r1, #48
	add r0, r5, #0
	mov r2, #0
	bl sub_0804EF40
	b _0804F5C4
_0804F476:
	ldr r1, _0804F488
	add r3, r1, #0
	add r3, #214
	mov r2, #0
	mov r0, #1
	strb r0, [r3, #0]
	mov r0, #11
	b _0804F4C8
	.align 2, 0
_0804F488:
	.4byte gUnk_03003670
_0804F48C:
	ldr r1, _0804F49C
	add r3, r1, #0
	add r3, #214
	mov r2, #0
	mov r0, #1
	strb r0, [r3, #0]
	mov r0, #12
	b _0804F4C8
_0804F49C:
	.4byte gUnk_03003670
_0804F4A0:
	bl sub_0804F070
	b _0804F5C2
_0804F4A6:
	bl sub_0804F090
	b _0804F5C2
_0804F4AC:
	mov r0, sp
	ldrb r0, [r0, #1]
	cmp r0, #50
	bne _0804F4BA
	bl sub_0804F010
	b _0804F5C2
_0804F4BA:
	ldr r1, _0804F4D0
	add r3, r1, #0
	add r3, #214
	mov r2, #0
	mov r0, #1
	strb r0, [r3, #0]
	mov r0, #14
_0804F4C8:
	strb r0, [r1, #0]
	strb r2, [r1, #1]
	b _0804F5C2
	.align 2, 0
_0804F4D0:
	.4byte gUnk_03003670
_0804F4D4:
	mov r0, sp
	ldrb r0, [r0, #1]
	add r5, r0, #0
	sub r5, #48
	ldr r0, _0804F52C
	add r6, r0, #0
	add r6, #208
	mov r1, #0
	strb r5, [r6, #0]
	add r7, r0, #0
	add r7, #209
	strb r1, [r7, #0]
	mov r0, sp
	ldrb r0, [r0, #2]
	add r4, r0, #0
	sub r4, #48
	mov r0, #0
	ldrsb r0, [r6, r0]
	add r2, r4, #0
	bl sub_0802E1B8
	cmp r0, #0
	beq _0804F5BC
	mov r0, #0
	ldrsb r0, [r6, r0]
	mov r1, #0
	ldrsb r1, [r7, r1]
	add r2, r4, #0
	bl sub_080534FC
	cmp r0, #0
	bgt _0804F5BC
	mov r0, #10
	add r1, r4, #0
	mov r2, #1
	bl sub_0804F330
	cmp r5, #1
	bne _0804F530
	cmp r4, #1
	bne _0804F530
	bl sub_080543C8
	b _0804F5C2
_0804F52C:
	.4byte gUnk_03003670
_0804F530:
	cmp r5, #3
	bne _0804F548
	cmp r4, #0
	bne _0804F53E
	bl sub_0805441C
	b _0804F5C2
_0804F53E:
	cmp r4, #1
	bne _0804F548
	bl sub_080543DC
	b _0804F5C2
_0804F548:
	cmp r5, #5
	bne _0804F556
	cmp r4, #0
	bne _0804F556
	bl sub_0805442C
	b _0804F5C2
_0804F556:
	cmp r5, #7
	bne _0804F5C2
	cmp r4, #1
	bne _0804F5C2
	bl sub_080543FC
	b _0804F5C2
_0804F564:
	mov r0, sp
	ldrb r0, [r0, #1]
	add r5, r0, #0
	sub r5, #48
	mov r0, sp
	ldrb r0, [r0, #2]
	add r1, r0, #0
	sub r1, #48
	mov r0, sp
	ldrb r0, [r0, #3]
	add r4, r0, #0
	sub r4, #48
	ldr r6, _0804F5B4
	add r0, r6, #0
	add r0, #208
	strb r5, [r0, #0]
	add r2, r6, #0
	add r2, #209
	strb r1, [r2, #0]
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #0
	ldrsb r1, [r2, r1]
	add r2, r4, #0
	bl sub_080534FC
	cmp r0, #0
	blt _0804F5BC
	ldr r0, _0804F5B8
	add r1, r6, r0
	mov r0, #2
	strb r0, [r1, #0]
	mov r0, #10
	add r1, r4, #0
	mov r2, #22
	bl sub_0804F330
	b _0804F5C2
	.align 2, 0
_0804F5B4:
	.4byte gUnk_03003670
_0804F5B8:
	.4byte 0x107
_0804F5BC:
	mov r0, #1
	neg r0, r0
	b _0804F5C4
_0804F5C2:
	mov r0, #0
_0804F5C4:
	add sp, #8
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
