	thumb_func_start Entity7C_Update
Entity7C_Update:
	push {r4, r5, r6, r7, lr}
	sub sp, #40
	add r5, r0, #0
	ldr r6, _080023EC
	ldrh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _080023F8
	lsr r0, r1, #2
	mov r1, #1
	bic r1, r0
	add r2, sp, #36
	add r0, r5, #0
	bl sub_08024218
	cmp r0, #0
	beq _080023F0
	ldr r1, [sp, #36]
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
	ldr r1, [sp, #36]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r5, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D84
	ldrh r1, [r6, #2]
	mov r0, #4
	orr r0, r1
	b _080023F6
	.align 2, 0
_080023EC:
	.4byte gUnk_020316C0
_080023F0:
	ldrh r1, [r6, #2]
	ldr r0, _080024FC
	and r0, r1
_080023F6:
	strh r0, [r6, #2]
_080023F8:
	ldr r1, _08002500
	ldrb r0, [r5, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r6, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	bne _08002412
	b _0800261E
_08002412:
	ldrh r1, [r6, #2]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0800244E
	ldr r1, [r6, #28]
	sub r1, #1
	lsl r1, r1, #2
	add r0, r6, #0
	add r0, #32
	add r0, r0, r1
	ldr r1, [r0, #0]
	ldr r0, [r1, #16]
	cmp r0, #0
	bge _08002432
	add r0, #3
_08002432:
	asr r0, r0, #2
	str r0, [r5, #16]
	ldr r0, [r1, #24]
	cmp r0, #0
	bge _0800243E
	add r0, #3
_0800243E:
	asr r0, r0, #2
	str r0, [r5, #24]
	add r0, r5, #0
	add r0, #16
	mov r1, #128
	mov r2, #2
	bl sub_08007840
_0800244E:
	ldr r0, [r5, #16]
	ldr r1, [r5, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r5, #20]
	ldr r1, [r5, #32]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r5, #24]
	ldr r1, [r5, #36]
	add r0, r0, r1
	str r0, [sp, #8]
	add r4, sp, #12
	mov r7, #0
	str r7, [r4, #8]
	str r7, [r4, #4]
	str r7, [sp, #12]
	add r0, r4, #0
	mov r1, sp
	add r2, r4, #0
	bl sub_08053200
	str r0, [sp, #36]
	ldr r0, [sp, #12]
	lsl r0, r0, #4
	ldr r1, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #12]
	ldr r0, [r4, #4]
	lsl r0, r0, #4
	ldr r1, [r5, #8]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	lsl r0, r0, #4
	ldr r1, [r5, #12]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r1, [sp, #36]
	add r0, r4, #0
	bl sub_080511E0
	cmp r0, #0
	bne _080024B6
	ldr r0, [r5, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r5, #12]
_080024B6:
	add r0, r5, #0
	add r0, #28
	mov r1, #128
	lsl r1, r1, #4
	mov r2, #32
	bl sub_08007840
	add r0, r5, #0
	bl sub_08001D40
	mov r0, #5
	ldrsb r0, [r6, r0]
	cmp r0, #0
	beq _080024DE
	mov r1, #6
	ldrsb r1, [r6, r1]
	add r0, r5, #0
	bl sub_08001D74
	strb r7, [r6, #5]
_080024DE:
	mov r0, #6
	ldrsb r0, [r6, r0]
	cmp r0, #1
	bne _08002504
	ldr r0, [r5, #16]
	cmp r0, #0
	bne _0800251C
	ldr r0, [r5, #24]
	cmp r0, #0
	bne _0800251C
	add r0, r5, #0
	mov r1, #0
	bl sub_08001D74
	b _0800251C
_080024FC:
	.4byte 0xFFFB
_08002500:
	.4byte gUnk_08250084
_08002504:
	cmp r0, #0
	bne _0800251C
	ldr r0, [r5, #16]
	cmp r0, #0
	bne _08002514
	ldr r0, [r5, #24]
	cmp r0, #0
	beq _0800251C
_08002514:
	add r0, r5, #0
	mov r1, #1
	bl sub_08001D74
_0800251C:
	ldr r1, [r6, #8]
	mov r4, #128
	lsl r4, r4, #5
	add r0, r1, r4
	ldr r2, [r5, #4]
	ldr r3, [r5, #12]
	cmp r0, r2
	blt _08002544
	ldr r7, _08002564
	add r0, r1, r7
	cmp r0, r2
	bgt _08002544
	ldr r1, [r6, #16]
	add r0, r1, r4
	cmp r0, r3
	blt _08002544
	add r4, r7, #0
	add r0, r1, r4
	cmp r0, r3
	ble _080025F8
_08002544:
	add r1, sp, #24
	str r2, [sp, #24]
	ldr r0, [r5, #8]
	str r0, [r1, #4]
	add r2, r3, #0
	str r2, [r1, #8]
	ldr r0, [sp, #36]
	add r4, r1, #0
	cmp r0, #2
	beq _08002588
	cmp r0, #2
	bgt _08002568
	cmp r0, #0
	beq _08002572
	b _080025E4
	.align 2, 0
_08002564:
	.4byte 0xFFFFF000
_08002568:
	cmp r0, #4
	beq _080025A4
	cmp r0, #6
	beq _080025C8
	b _080025E4
_08002572:
	ldrh r1, [r6, #22]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _080025AE
	ldr r0, [sp, #24]
	mov r7, #128
	lsl r7, r7, #4
	add r0, r0, r7
	str r0, [sp, #24]
	b _080025E4
_08002588:
	ldrh r1, [r6, #22]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0800259A
	mov r3, #128
	lsl r3, r3, #4
	add r0, r2, r3
	b _080025E2
_0800259A:
	ldr r7, _080025A0
	add r0, r2, r7
	b _080025E2
_080025A0:
	.4byte 0xFFFFF800
_080025A4:
	ldrh r1, [r6, #22]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _080025BC
_080025AE:
	ldr r0, [sp, #24]
	ldr r1, _080025B8
	add r0, r0, r1
	str r0, [sp, #24]
	b _080025E4
_080025B8:
	.4byte 0xFFFFF800
_080025BC:
	ldr r0, [sp, #24]
	mov r3, #128
	lsl r3, r3, #4
	add r0, r0, r3
	str r0, [sp, #24]
	b _080025E4
_080025C8:
	ldrh r1, [r6, #22]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _080025DC
	ldr r7, _080025D8
	add r0, r2, r7
	b _080025E2
_080025D8:
	.4byte 0xFFFFF800
_080025DC:
	mov r1, #128
	lsl r1, r1, #4
	add r0, r3, r1
_080025E2:
	str r0, [r4, #8]
_080025E4:
	add r0, r4, #0
	bl sub_0800314C
	ldr r0, [r5, #4]
	str r0, [r6, #8]
	ldr r0, [r5, #12]
	str r0, [r6, #16]
	ldrh r0, [r6, #22]
	add r0, #1
	strh r0, [r6, #22]
_080025F8:
	ldrh r1, [r6, #2]
	mov r2, #128
	lsl r2, r2, #8
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _0800261E
	ldr r0, [r5, #56]
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #0
	bgt _0800261E
	add r0, r2, #0
	orr r0, r1
	strh r0, [r6, #2]
	mov r0, #8
	strb r0, [r5, #2]
	bl sub_08024060
_0800261E:
	add sp, #40
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
