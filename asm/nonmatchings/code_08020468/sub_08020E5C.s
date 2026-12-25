	thumb_func_start sub_08020E5C
sub_08020E5C:
	push {r4, r5, lr}
	add r4, r0, #0
	mov r3, #28
	ldrsb r3, [r4, r3]
	ldr r2, _08020E78
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08020E7C
	ldrb r0, [r4, #28]
	sub r0, #1
	b _08020E8A
	.align 2, 0
_08020E78:
	.4byte gUnk_03005F60
_08020E7C:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08020E8C
	ldrb r0, [r4, #28]
	add r0, #1
_08020E8A:
	strb r0, [r4, #28]
_08020E8C:
	mov r1, #28
	ldrsb r1, [r4, r1]
	ldrh r2, [r4, #36]
	mov r5, #36
	ldrsh r0, [r4, r5]
	cmp r1, r0
	blt _08020E9E
	sub r0, r2, #1
	strb r0, [r4, #28]
_08020E9E:
	mov r0, #28
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bge _08020EAA
	mov r0, #0
	strb r0, [r4, #28]
_08020EAA:
	mov r0, #28
	ldrsb r0, [r4, r0]
	cmp r3, r0
	beq _08020EB8
	mov r0, #120
	bl m4aSongNumStart
_08020EB8:
	mov r3, #28
	ldrsb r3, [r4, r3]
	mov r0, #29
	ldrsb r0, [r4, r0]
	add r0, #4
	ldrb r2, [r4, #28]
	cmp r3, r0
	blt _08020ECC
	sub r0, r2, #3
	strb r0, [r4, #29]
_08020ECC:
	lsl r0, r2, #24
	asr r0, r0, #24
	mov r1, #29
	ldrsb r1, [r4, r1]
	cmp r0, r1
	bge _08020EDA
	strb r2, [r4, #29]
_08020EDA:
	ldr r2, _08020F1C
	ldrh r1, [r2, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08020F20
	lsl r1, r3, #1
	add r0, r4, #0
	add r0, #40
	add r0, r0, r1
	mov r2, #0
	ldrsh r1, [r0, r2]
	lsl r1, r1, #1
	mov r5, #200
	lsl r5, r5, #3
	add r0, r4, r5
	add r0, r0, r1
	ldrh r0, [r0, #0]
	mov r1, #0
	strh r0, [r4, #38]
	strb r1, [r4, #30]
	strb r1, [r4, #31]
	add r0, r4, #0
	bl sub_0802088C
	ldrb r0, [r4, #30]
	strb r0, [r4, #26]
	mov r0, #6
	strb r0, [r4, #20]
	mov r0, #121
	bl m4aSongNumStart
	b _08020F34
_08020F1C:
	.4byte gUnk_03005F60
_08020F20:
	ldrh r1, [r2, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08020F34
	mov r0, #4
	strb r0, [r4, #20]
	ldr r0, _08020F48
	bl m4aSongNumStart
_08020F34:
	add r0, r4, #0
	bl sub_08020AD8
	add r0, r4, #0
	bl sub_08020970
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08020F48:
	.4byte 0x26F
