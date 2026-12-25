	thumb_func_start sub_0804F178
sub_0804F178:
	push {r4, lr}
	ldr r4, _0804F1C0
	ldrb r1, [r0, #0]
	strb r1, [r4, #0]
	ldrb r1, [r0, #1]
	strb r1, [r4, #1]
	ldrb r0, [r0, #2]
	strb r0, [r4, #2]
	ldrb r0, [r4, #1]
	add r1, r0, #0
	sub r1, #48
	ldrb r0, [r4, #2]
	add r2, r0, #0
	sub r2, #48
	mov r0, #48
	strb r0, [r4, #3]
	ldrb r0, [r4, #0]
	cmp r0, #65
	beq _0804F1EC
	cmp r0, #87
	bne _0804F20A
	cmp r1, #5
	bne _0804F1C4
	cmp r2, #1
	bne _0804F1C4
	bl sub_080544B8
	cmp r0, #1
	beq _0804F206
	mov r0, #0
	bl sub_080533CC
	cmp r0, #1
	ble _0804F20A
	b _0804F206
	.align 2, 0
_0804F1C0:
	.4byte gUnk_03003660
_0804F1C4:
	cmp r1, #7
	bne _0804F20A
	cmp r2, #2
	bne _0804F20A
	bl sub_080544B8
	cmp r0, #1
	beq _0804F1DE
	mov r0, #0
	bl sub_080533CC
	cmp r0, #3
	ble _0804F20A
_0804F1DE:
	ldr r1, _0804F1E8
	mov r0, #49
	strb r0, [r1, #3]
	b _0804F20A
	.align 2, 0
_0804F1E8:
	.4byte gUnk_03003660
_0804F1EC:
	cmp r1, #7
	bne _0804F20A
	cmp r2, #2
	bne _0804F20A
	bl sub_080544B8
	cmp r0, #1
	beq _0804F206
	mov r0, #0
	bl sub_080533CC
	cmp r0, #3
	ble _0804F20A
_0804F206:
	mov r0, #49
	strb r0, [r4, #3]
_0804F20A:
	ldr r1, _0804F224
	mov r2, #0
	mov r0, #3
	strb r0, [r1, #3]
	mov r0, #8
	strb r0, [r1, #0]
	strb r2, [r1, #1]
	bl m4aMPlayAllStop
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0804F224:
	.4byte gUnk_03003670
