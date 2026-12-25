	thumb_func_start sub_080569B0
sub_080569B0:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #8
	mov r8, r0
	mov r9, r1
	bl sub_08065E78
	bl sub_08066348
	ldr r7, _080569D4
	add r0, r7, #0
	bl sub_080568F0
	mov r5, #0
	b _080569DA
	.align 2, 0
_080569D4:
	.4byte gUnk_020316C0
_080569D8:
	add r5, #1
_080569DA:
	cmp r5, #15
	bgt _080569EC
	mov r0, #0
	add r1, r7, #0
	bl sub_08064DDC
	lsl r0, r0, #16
	cmp r0, #0
	bne _080569D8
_080569EC:
	ldr r0, [r7, #0]
	ldr r1, _080569FC
	cmp r0, r1
	beq _08056A50
	str r1, [r7, #0]
	mov r5, #0
	b _08056A02
	.align 2, 0
_080569FC:
	.4byte 0x71050702
_08056A00:
	add r5, #1
_08056A02:
	cmp r5, #15
	bgt _08056A14
	mov r0, #0
	add r1, r7, #0
	bl sub_08064E8C
	lsl r0, r0, #16
	cmp r0, #0
	bne _08056A00
_08056A14:
	mov r6, #0
	str r6, [r7, #0]
	mov r4, #0
_08056A1A:
	mov r5, #0
	add r4, #1
	b _08056A22
_08056A20:
	add r5, #1
_08056A22:
	cmp r5, #15
	bgt _08056A36
	lsl r0, r4, #16
	lsr r0, r0, #16
	add r1, r7, #0
	bl sub_08064E8C
	lsl r0, r0, #16
	cmp r0, #0
	bne _08056A20
_08056A36:
	cmp r4, #1
	ble _08056A1A
	ldr r0, _08056A48
	ldr r1, _08056A4C
	add r0, r0, r1
	mov r1, #2
	strh r1, [r0, #0]
	b _08056AE2
	.align 2, 0
_08056A48:
	.4byte gUnk_030069D0
_08056A4C:
	.4byte 0x42C
_08056A50:
	ldr r7, _08056A5C
	mov r4, #0
	mov r6, #128
	lsl r6, r6, #9
_08056A58:
	mov r5, #0
	b _08056A62
_08056A5C:
	.4byte gUnk_020316C0
_08056A60:
	add r5, #1
_08056A62:
	cmp r5, #15
	bgt _08056A74
	lsr r0, r6, #16
	add r1, r7, #0
	bl sub_08064DDC
	lsl r0, r0, #16
	cmp r0, #0
	bne _08056A60
_08056A74:
	lsl r0, r4, #2
	add r0, sp
	ldr r1, [r7, #0]
	str r1, [r0, #0]
	mov r0, #128
	lsl r0, r0, #9
	add r6, r6, r0
	add r4, #1
	cmp r4, #1
	ble _08056A58
	mov r6, #0
	mov r1, sp
	mov r4, #1
_08056A8E:
	ldr r0, [r1, #0]
	cmp r0, r6
	bls _08056A96
	add r6, r0, #0
_08056A96:
	add r1, #4
	sub r4, #1
	cmp r4, #0
	bge _08056A8E
	mov r0, #1
	neg r0, r0
	cmp r6, r0
	bne _08056ABA
	mov r1, sp
	mov r4, #1
_08056AAA:
	ldr r0, [r1, #0]
	cmp r0, #0
	bne _08056AB2
	mov r6, #0
_08056AB2:
	add r1, #4
	sub r4, #1
	cmp r4, #0
	bge _08056AAA
_08056ABA:
	add r6, #1
	str r6, [r7, #0]
	mov r5, #0
	b _08056AC4
_08056AC2:
	add r5, #1
_08056AC4:
	cmp r5, #15
	bgt _08056AE2
	add r0, r6, #0
	mov r1, #2
	bl DivRem
	add r0, #1
	lsl r0, r0, #16
	lsr r0, r0, #16
	add r1, r7, #0
	bl sub_08064E8C
	lsl r0, r0, #16
	cmp r0, #0
	bne _08056AC2
_08056AE2:
	add r0, r6, #0
	mov r1, #2
	bl DivRem
	mov r1, r8
	mov r2, r9
	bl sub_08056B00
	add sp, #8
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
