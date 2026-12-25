	thumb_func_start sub_08015610
sub_08015610:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r4, r0, #0
	ldr r0, _08015634
	add r2, r4, r0
	mov r6, #0
	ldrsb r6, [r2, r6]
	ldr r3, _08015638
	ldrh r1, [r3, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0801563C
	ldrb r0, [r2, #0]
	sub r0, #1
	strb r0, [r2, #0]
	b _0801569E
	.align 2, 0
_08015634:
	.4byte 0x45D
_08015638:
	.4byte gUnk_03005F60
_0801563C:
	ldrh r1, [r3, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0801564E
	ldrb r0, [r2, #0]
	add r0, #1
	strb r0, [r2, #0]
	b _0801569E
_0801564E:
	ldrh r1, [r3, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08015668
	ldr r1, _08015664
	add r0, r4, r1
	ldr r0, [r0, #0]
	ldrb r0, [r0, #2]
	strb r0, [r4, #8]
	b _08015686
_08015664:
	.4byte 0x464
_08015668:
	ldrh r1, [r3, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0801569E
	ldr r1, _08015690
	add r0, r4, r1
	ldr r0, [r0, #0]
	add r0, r0, r6
	ldrb r0, [r0, #0]
	strb r0, [r4, #8]
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #2
	bne _08015698
_08015686:
	ldr r0, _08015694
	bl m4aSongNumStart
	b _0801569E
	.align 2, 0
_08015690:
	.4byte 0x464
_08015694:
	.4byte 0x26F
_08015698:
	mov r0, #121
	bl m4aSongNumStart
_0801569E:
	ldr r0, [r4, #4]
	ldr r2, _08015708
	add r1, r4, r2
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_08006538
	add r5, r0, #0
	bl sub_080255B4
	add r1, r0, #0
	ldr r0, _0801570C
	add r4, r4, r0
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, r1
	blt _080156C6
	sub r0, r1, #1
	strb r0, [r4, #0]
_080156C6:
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bge _080156D2
	mov r0, #0
	strb r0, [r4, #0]
_080156D2:
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r6, r0
	beq _080156E0
	mov r0, #120
	bl m4aSongNumStart
_080156E0:
	mov r3, #128
	lsl r3, r3, #2
	mov r0, #9
	str r0, [sp, #0]
	mov r0, #1
	str r0, [sp, #4]
	add r0, r5, #0
	mov r1, #32
	mov r2, #104
	bl sub_0802569C
	mov r0, #0
	ldrsb r0, [r4, r0]
	bl sub_08015194
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08015708:
	.4byte 0x45E
_0801570C:
	.4byte 0x45D
