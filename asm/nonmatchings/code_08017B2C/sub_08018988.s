	thumb_func_start sub_08018988
sub_08018988:
	push {r4, r5, r6, lr}
	sub sp, #16
	add r6, r0, #0
	mov r3, #10
	ldrsb r3, [r6, r3]
	ldr r2, _080189A4
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _080189A8
	ldrb r0, [r6, #10]
	sub r0, #1
	b _080189B6
_080189A4:
	.4byte gUnk_03005F60
_080189A8:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _080189B8
	ldrb r0, [r6, #10]
	add r0, #1
_080189B6:
	strb r0, [r6, #10]
_080189B8:
	ldr r1, _08018AA0
	add r0, r6, r1
	mov r1, #10
	ldrsb r1, [r6, r1]
	ldrb r2, [r0, #0]
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r1, r0
	blt _080189D0
	sub r0, r2, #1
	strb r0, [r6, #10]
_080189D0:
	mov r0, #10
	ldrsb r0, [r6, r0]
	cmp r0, #0
	bge _080189DC
	mov r0, #0
	strb r0, [r6, #10]
_080189DC:
	mov r0, #10
	ldrsb r0, [r6, r0]
	cmp r3, r0
	beq _080189EA
	mov r0, #120
	bl m4aSongNumStart
_080189EA:
	mov r0, #140
	lsl r0, r0, #3
	add r2, r6, r0
	ldrb r3, [r6, #10]
	mov r1, #10
	ldrsb r1, [r6, r1]
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r1, r0
	bge _08018A00
	strb r3, [r2, #0]
_08018A00:
	mov r1, #10
	ldrsb r1, [r6, r1]
	mov r0, #0
	ldrsb r0, [r2, r0]
	add r0, #4
	cmp r1, r0
	blt _08018A14
	ldrb r0, [r6, #10]
	sub r0, #3
	strb r0, [r2, #0]
_08018A14:
	mov r1, #10
	ldrsb r1, [r6, r1]
	mov r2, #141
	lsl r2, r2, #3
	add r0, r6, r2
	add r0, r0, r1
	ldrb r0, [r0, #0]
	strb r0, [r6, #11]
	add r0, r6, #0
	bl sub_08018170
	add r0, r6, #0
	bl sub_080181A0
	add r0, r6, #0
	bl sub_08018350
	ldr r2, _08018AA4
	ldrh r1, [r2, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08018AB4
	ldr r0, _08018AA8
	add r5, r6, r0
	ldr r0, [r6, #4]
	mov r1, #15
	bl sub_08006538
	mov r2, #11
	ldrsb r2, [r6, r2]
	mov r1, sp
	bl sub_08025790
	ldr r0, [r6, #4]
	mov r1, #3
	bl sub_08006538
	mov r2, #139
	lsl r2, r2, #3
	add r1, r6, r2
	ldrh r1, [r1, #0]
	mov r2, sp
	add r3, r5, #0
	bl sub_08025A30
	mov r0, #143
	lsl r0, r0, #3
	add r4, r6, r0
	add r0, r4, #0
	add r1, r5, #0
	bl sub_0802EBB8
	add r0, r4, #0
	bl sub_0802EBD4
	ldr r2, _08018AAC
	add r1, r6, r2
	mov r0, #1
	strb r0, [r1, #0]
	ldr r0, _08018AB0
	add r1, r6, r0
	mov r0, #13
	strb r0, [r1, #0]
	mov r0, #6
	strb r0, [r6, #8]
	mov r0, #121
	bl m4aSongNumStart
	b _08018AE0
_08018AA0:
	.4byte 0x45F
_08018AA4:
	.4byte gUnk_03005F60
_08018AA8:
	.4byte 0x19D4
_08018AAC:
	.4byte 0x45D
_08018AB0:
	.4byte 0x45C
_08018AB4:
	ldrh r1, [r2, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08018AE0
	mov r1, #143
	lsl r1, r1, #3
	add r4, r6, r1
	add r0, r4, #0
	mov r1, #0
	bl sub_0802EBB8
	add r0, r4, #0
	bl sub_0802EBD4
	mov r0, #255
	strb r0, [r6, #11]
	mov r0, #8
	strb r0, [r6, #8]
	ldr r0, _08018AE8
	bl m4aSongNumStart
_08018AE0:
	add sp, #16
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08018AE8:
	.4byte 0x26F
