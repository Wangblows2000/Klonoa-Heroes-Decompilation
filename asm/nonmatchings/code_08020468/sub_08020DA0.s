	thumb_func_start sub_08020DA0
sub_08020DA0:
	push {r4, lr}
	add r4, r0, #0
	mov r3, #23
	ldrsb r3, [r4, r3]
	ldr r2, _08020DBC
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08020DC0
	ldrb r0, [r4, #23]
	sub r0, #1
	b _08020DCE
	.align 2, 0
_08020DBC:
	.4byte gUnk_03005F60
_08020DC0:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08020DD0
	ldrb r0, [r4, #23]
	add r0, #1
_08020DCE:
	strb r0, [r4, #23]
_08020DD0:
	mov r0, #23
	ldrsb r0, [r4, r0]
	cmp r0, #1
	ble _08020DDC
	mov r0, #1
	strb r0, [r4, #23]
_08020DDC:
	mov r0, #23
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bge _08020DE8
	mov r0, #0
	strb r0, [r4, #23]
_08020DE8:
	mov r0, #23
	ldrsb r0, [r4, r0]
	cmp r3, r0
	beq _08020DF6
	mov r0, #120
	bl m4aSongNumStart
_08020DF6:
	ldr r1, _08020E1C
	ldrh r0, [r1, #10]
	mov r2, #1
	and r2, r0
	cmp r2, #0
	beq _08020E34
	mov r0, #23
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bne _08020E24
	mov r1, #36
	ldrsh r0, [r4, r1]
	cmp r0, #0
	bne _08020E20
	mov r0, #124
	bl m4aSongNumStart
	b _08020E2C
	.align 2, 0
_08020E1C:
	.4byte gUnk_03005F60
_08020E20:
	mov r0, #5
	b _08020E2A
_08020E24:
	mov r0, #0
	strb r0, [r4, #21]
	mov r0, #9
_08020E2A:
	strb r0, [r4, #20]
_08020E2C:
	mov r0, #121
	bl m4aSongNumStart
	b _08020E4A
_08020E34:
	ldrh r1, [r1, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08020E4A
	strb r2, [r4, #21]
	mov r0, #9
	strb r0, [r4, #20]
	ldr r0, _08020E58
	bl m4aSongNumStart
_08020E4A:
	add r0, r4, #0
	bl sub_08020AB4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08020E58:
	.4byte 0x26F
