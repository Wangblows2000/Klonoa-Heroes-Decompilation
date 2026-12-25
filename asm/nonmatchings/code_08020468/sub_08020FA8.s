	thumb_func_start sub_08020FA8
sub_08020FA8:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r2, _08020FC0
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08020FC4
	ldrb r0, [r4, #30]
	sub r0, #1
	b _08020FD2
	.align 2, 0
_08020FC0:
	.4byte gUnk_03005F60
_08020FC4:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08020FD4
	ldrb r0, [r4, #30]
	add r0, #1
_08020FD2:
	strb r0, [r4, #30]
_08020FD4:
	mov r1, #30
	ldrsb r1, [r4, r1]
	ldrh r3, [r4, #38]
	mov r5, #38
	ldrsh r0, [r4, r5]
	cmp r1, r0
	blt _08020FE6
	sub r0, r3, #1
	strb r0, [r4, #30]
_08020FE6:
	mov r0, #30
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bge _08020FF2
	mov r0, #0
	strb r0, [r4, #30]
_08020FF2:
	mov r1, #30
	ldrsb r1, [r4, r1]
	mov r0, #31
	ldrsb r0, [r4, r0]
	add r0, #8
	ldrb r3, [r4, #30]
	cmp r1, r0
	blt _08021006
	sub r0, r3, #7
	strb r0, [r4, #31]
_08021006:
	lsl r0, r3, #24
	asr r0, r0, #24
	mov r1, #31
	ldrsb r1, [r4, r1]
	cmp r0, r1
	bge _08021014
	strb r3, [r4, #31]
_08021014:
	ldrh r1, [r2, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08021038
	mov r0, #10
	strb r0, [r4, #20]
	mov r0, #121
	bl m4aSongNumStart
	ldr r0, _08021034
	mov r1, #2
	bl sub_0804ED88
	b _0802104C
	.align 2, 0
_08021034:
	.4byte 0x800007FF
_08021038:
	ldrh r1, [r2, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0802104C
	mov r0, #8
	strb r0, [r4, #20]
	ldr r0, _08021060
	bl m4aSongNumStart
_0802104C:
	add r0, r4, #0
	bl sub_08020AFC
	add r0, r4, #0
	bl sub_080209E0
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08021060:
	.4byte 0x26F
