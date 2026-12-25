	thumb_func_start sub_080187E4
sub_080187E4:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r4, r0, #0
	ldr r0, _08018808
	add r2, r4, r0
	mov r6, #0
	ldrsb r6, [r2, r6]
	ldr r3, _0801880C
	ldrh r1, [r3, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08018810
	ldrb r0, [r2, #0]
	sub r0, #1
	strb r0, [r2, #0]
	b _08018872
	.align 2, 0
_08018808:
	.4byte 0x45D
_0801880C:
	.4byte gUnk_03005F60
_08018810:
	ldrh r1, [r3, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08018822
	ldrb r0, [r2, #0]
	add r0, #1
	strb r0, [r2, #0]
	b _08018872
_08018822:
	ldrh r1, [r3, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08018858
	ldr r1, _08018848
	add r0, r4, r1
	ldr r0, [r0, #0]
	add r0, r0, r6
	ldrb r0, [r0, #0]
	strb r0, [r4, #8]
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #2
	bne _08018850
	ldr r0, _0801884C
	bl m4aSongNumStart
	b _08018872
_08018848:
	.4byte 0x454
_0801884C:
	.4byte 0x26F
_08018850:
	mov r0, #121
	bl m4aSongNumStart
	b _08018872
_08018858:
	ldrh r1, [r3, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08018872
	ldr r2, _080188DC
	add r0, r4, r2
	ldr r0, [r0, #0]
	ldrb r0, [r0, #2]
	strb r0, [r4, #8]
	ldr r0, _080188E0
	bl m4aSongNumStart
_08018872:
	ldr r0, [r4, #4]
	ldr r2, _080188E4
	add r1, r4, r2
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_08006538
	add r5, r0, #0
	bl sub_080255B4
	add r1, r0, #0
	ldr r0, _080188E8
	add r4, r4, r0
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, r1
	blt _0801889A
	sub r0, r1, #1
	strb r0, [r4, #0]
_0801889A:
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bge _080188A6
	mov r0, #0
	strb r0, [r4, #0]
_080188A6:
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r6, r0
	beq _080188B4
	mov r0, #120
	bl m4aSongNumStart
_080188B4:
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
_080188DC:
	.4byte 0x454
_080188E0:
	.4byte 0x26F
_080188E4:
	.4byte 0x45E
_080188E8:
	.4byte 0x45D
