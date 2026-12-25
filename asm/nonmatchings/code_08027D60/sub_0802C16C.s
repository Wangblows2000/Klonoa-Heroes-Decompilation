	thumb_func_start sub_0802C16C
sub_0802C16C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	ldr r2, _0802C1D4
	ldr r0, [r2, #0]
	add r1, r0, #0
	add r0, #1
	str r0, [r2, #0]
	ldr r3, _0802C1D8
	cmp r1, #120
	ble _0802C18E
	mov r0, #0
	str r0, [r2, #0]
	str r0, [r3, #0]
_0802C18E:
	ldr r4, _0802C1DC
	ldrh r0, [r4, #0]
	add r1, r0, #0
	cmp r1, #159
	bgt _0802C19A
	add r1, #228
_0802C19A:
	ldr r0, [r3, #0]
	cmp r0, r1
	bge _0802C1A2
	str r1, [r3, #0]
_0802C1A2:
	bl sub_0802BE7C
	ldr r0, [r4, #0]
	mov r1, #255
	and r0, r1
	ldr r5, _0802C1E0
	ldr r0, [r5, #0]
	ldr r2, _0802C1E4
	add r1, r0, r2
	ldrb r0, [r1, #0]
	cmp r0, #5
	bls _0802C1BE
	mov r0, #0
	strb r0, [r1, #0]
_0802C1BE:
	ldr r1, [r5, #0]
	add r0, r1, r2
	ldrb r0, [r0, #0]
	cmp r0, #4
	bls _0802C1CA
	b _0802C3B4
_0802C1CA:
	lsl r0, r0, #2
	ldr r1, _0802C1E8
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0802C1D4:
	.4byte gUnk_0825104C
_0802C1D8:
	.4byte gUnk_0300002C
_0802C1DC:
	.4byte 0x4000006
_0802C1E0:
	.4byte gUnk_03000004
_0802C1E4:
	.4byte 0x1028
_0802C1E8:
	.4byte _0802C1EC
_0802C1EC:
	.4byte _0802C2FC
	.4byte _0802C200
	.4byte _0802C254
	.4byte _0802C2A8
	.4byte _0802C708
_0802C200:
	ldr r3, _0802C248
	ldr r2, [r3, #0]
	ldr r4, _0802C24C
	add r0, r2, r4
	ldrh r1, [r0, #0]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0802C21C
	ldr r0, _0802C250
	add r1, r2, r0
	ldr r0, [r1, #0]
	add r0, #8
	str r0, [r1, #0]
_0802C21C:
	ldr r2, [r3, #0]
	add r0, r2, r4
	ldrh r1, [r0, #0]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0802C234
	ldr r4, _0802C250
	add r1, r2, r4
	ldr r0, [r1, #0]
	sub r0, #8
	str r0, [r1, #0]
_0802C234:
	ldr r0, [r3, #0]
	ldr r7, _0802C250
	add r0, r0, r7
	ldr r0, [r0, #0]
	mov r1, #120
	mov r2, #48
	bl sub_0804EA0C
	b _0802C708
	.align 2, 0
_0802C248:
	.4byte gUnk_03000004
_0802C24C:
	.4byte 0x1002
_0802C250:
	.4byte 0x105C
_0802C254:
	ldr r3, _0802C29C
	ldr r2, [r3, #0]
	ldr r4, _0802C2A0
	add r0, r2, r4
	ldrh r1, [r0, #0]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0802C270
	ldr r0, _0802C2A4
	add r1, r2, r0
	ldrh r0, [r1, #0]
	add r0, #4
	strh r0, [r1, #0]
_0802C270:
	ldr r2, [r3, #0]
	add r0, r2, r4
	ldrh r1, [r0, #0]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0802C288
	ldr r4, _0802C2A4
	add r1, r2, r4
	ldrh r0, [r1, #0]
	sub r0, #4
	strh r0, [r1, #0]
_0802C288:
	ldr r0, [r3, #0]
	ldr r7, _0802C2A4
	add r0, r0, r7
	mov r1, #0
	ldrsh r0, [r0, r1]
	mov r1, #120
	mov r2, #56
	bl sub_0804EA08
	b _0802C708
_0802C29C:
	.4byte gUnk_03000004
_0802C2A0:
	.4byte 0x1002
_0802C2A4:
	.4byte 0x1036
_0802C2A8:
	ldr r3, _0802C2F0
	ldr r2, [r3, #0]
	ldr r4, _0802C2F4
	add r0, r2, r4
	ldrh r1, [r0, #0]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0802C2C4
	ldr r7, _0802C2F8
	add r1, r2, r7
	ldrh r0, [r1, #0]
	add r0, #4
	strh r0, [r1, #0]
_0802C2C4:
	ldr r2, [r3, #0]
	add r0, r2, r4
	ldrh r1, [r0, #0]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0802C2DC
	ldr r0, _0802C2F8
	add r1, r2, r0
	ldrh r0, [r1, #0]
	sub r0, #4
	strh r0, [r1, #0]
_0802C2DC:
	ldr r0, [r3, #0]
	ldr r1, _0802C2F8
	add r0, r0, r1
	mov r2, #0
	ldrsh r0, [r0, r2]
	mov r1, #120
	mov r2, #64
	bl sub_0804EA08
	b _0802C708
_0802C2F0:
	.4byte gUnk_03000004
_0802C2F4:
	.4byte 0x1002
_0802C2F8:
	.4byte 0x1030
_0802C2FC:
	ldr r4, _0802C39C
	ldr r0, [r4, #0]
	ldr r3, _0802C3A0
	add r0, r0, r3
	ldr r0, [r0, #0]
	mov r1, #120
	mov r2, #48
	bl sub_0804EA0C
	ldr r0, [r4, #0]
	ldr r7, _0802C3A4
	add r0, r0, r7
	mov r1, #0
	ldrsh r0, [r0, r1]
	mov r1, #120
	mov r2, #56
	bl sub_0804EA08
	ldr r0, [r4, #0]
	ldr r2, _0802C3A8
	add r0, r0, r2
	mov r3, #0
	ldrsh r0, [r0, r3]
	mov r1, #120
	mov r2, #64
	bl sub_0804EA08
	ldr r2, [r4, #0]
	mov r3, #128
	lsl r3, r3, #5
	add r0, r2, r3
	ldrh r1, [r0, #0]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0802C34E
	sub r7, #2
	add r1, r2, r7
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
_0802C34E:
	ldr r2, [r4, #0]
	add r0, r2, r3
	ldrh r1, [r0, #0]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0802C366
	ldr r0, _0802C3AC
	add r1, r2, r0
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
_0802C366:
	ldr r2, [r4, #0]
	add r0, r2, r3
	ldrh r1, [r0, #0]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0802C37E
	ldr r7, _0802C3B0
	add r1, r2, r7
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
_0802C37E:
	ldr r2, [r4, #0]
	add r0, r2, r3
	ldrh r1, [r0, #0]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _0802C38E
	b _0802C708
_0802C38E:
	ldr r0, _0802C3B0
	add r1, r2, r0
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	b _0802C708
	.align 2, 0
_0802C39C:
	.4byte gUnk_03000004
_0802C3A0:
	.4byte 0x105C
_0802C3A4:
	.4byte 0x1036
_0802C3A8:
	.4byte 0x1030
_0802C3AC:
	.4byte 0x1034
_0802C3B0:
	.4byte 0x1032
_0802C3B4:
	ldr r0, _0802C4D0
	ldr r2, _0802C4D4
	add r1, r1, r2
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_08027D24
	add r7, r0, #0
	mov r4, #0
	mov r1, #0
	ldrsb r1, [r7, r1]
	cmp r1, #0
	blt _0802C40E
	ldr r0, [r5, #0]
	ldr r2, _0802C4D8
	add r0, r0, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r9, r5
	cmp r0, r1
	beq _0802C400
	add r3, r2, #0
	add r2, r7, #0
_0802C3E6:
	add r2, #16
	add r4, #1
	mov r1, #0
	ldrsb r1, [r2, r1]
	cmp r1, #0
	blt _0802C40E
	ldr r0, [r5, #0]
	add r0, r0, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, r1
	bne _0802C3E6
_0802C400:
	lsl r0, r4, #4
	add r0, r0, r7
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bge _0802C422
_0802C40E:
	sub r4, #1
	ldr r2, _0802C4DC
	ldr r1, [r2, #0]
	lsl r0, r4, #4
	add r0, r0, r7
	ldrb r0, [r0, #0]
	ldr r3, _0802C4D8
	add r1, r1, r3
	strb r0, [r1, #0]
	mov r9, r2
_0802C422:
	lsl r0, r4, #4
	add r5, r7, r0
	mov r4, r9
	ldr r2, [r4, #0]
	ldr r0, _0802C4E0
	add r4, r2, r0
	mov r1, #8
	ldrsh r0, [r5, r1]
	lsl r0, r0, #8
	str r0, [r4, #0]
	ldr r3, _0802C4E4
	add r1, r2, r3
	mov r3, #10
	ldrsh r0, [r5, r3]
	add r0, #26
	lsl r3, r0, #8
	str r3, [r1, #0]
	ldr r0, _0802C4E8
	add r6, r2, r0
	mov r0, #0
	ldrsb r0, [r6, r0]
	cmp r0, #0
	beq _0802C452
	b _0802C578
_0802C452:
	ldr r1, _0802C4EC
	add r0, r2, r1
	ldr r1, [r4, #0]
	ldr r0, [r0, #0]
	cmp r1, r0
	beq _0802C460
	b _0802C578
_0802C460:
	ldr r4, _0802C4F0
	add r0, r2, r4
	ldr r0, [r0, #0]
	cmp r3, r0
	beq _0802C46C
	b _0802C578
_0802C46C:
	ldr r1, _0802C4F4
	add r0, r2, r1
	ldrh r1, [r0, #0]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _0802C47C
	b _0802C578
_0802C47C:
	mov r3, #2
	ldrsb r3, [r5, r3]
	cmp r3, #8
	bne _0802C4FC
	sub r4, #45
	add r0, r2, r4
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r1, #0
	cmp r0, #5
	ble _0802C494
	add r1, #2
_0802C494:
	mov r0, #0
	bl sub_080289F8
	mov r0, #0
	mov r1, #0
	bl sub_08028A2C
	ldr r0, _0802C4F8
	ldr r0, [r0, #0]
	mov r1, #128
	lsl r1, r1, #23
	and r0, r1
	cmp r0, #0
	beq _0802C4C8
	mov r2, r9
	ldr r0, [r2, #0]
	add r0, r0, r4
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #5
	beq _0802C4C8
	mov r0, #9
	mov r1, #1
	bl sub_08028A2C
_0802C4C8:
	mov r0, #130
	bl m4aSongNumStart
	b _0802C578
_0802C4D0:
	.4byte 0x41563254
_0802C4D4:
	.4byte 0x102B
_0802C4D8:
	.4byte 0x102C
_0802C4DC:
	.4byte gUnk_03000004
_0802C4E0:
	.4byte 0x104C
_0802C4E4:
	.4byte 0x1050
_0802C4E8:
	.4byte 0x1F10
_0802C4EC:
	.4byte 0x1054
_0802C4F0:
	.4byte 0x1058
_0802C4F4:
	.4byte 0x1002
_0802C4F8:
	.4byte gUnk_03000008
_0802C4FC:
	ldr r4, _0802C52C
	add r0, r2, r4
	ldrh r1, [r0, #0]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0802C534
	ldr r1, _0802C530
	add r0, r2, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #5
	bgt _0802C534
	cmp r3, #2
	beq _0802C534
	cmp r3, #6
	beq _0802C534
	cmp r3, #7
	beq _0802C534
	mov r0, #5
	strb r0, [r6, #0]
	b _0802C578
	.align 2, 0
_0802C52C:
	.4byte 0x1F04
_0802C530:
	.4byte 0x102B
_0802C534:
	ldr r0, _0802C560
	ldr r1, [r0, #0]
	ldr r2, _0802C564
	add r0, r1, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0802C56C
	ldr r3, _0802C568
	add r0, r1, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0802C56C
	mov r0, #3
	mov r1, #0
	bl sub_08028A2C
	b _0802C578
	.align 2, 0
_0802C560:
	.4byte gUnk_03000004
_0802C564:
	.4byte 0x102B
_0802C568:
	.4byte 0x102C
_0802C56C:
	mov r0, #2
	ldrsb r0, [r5, r0]
	mov r1, #3
	ldrsb r1, [r5, r1]
	bl sub_08028A2C
_0802C578:
	ldr r2, _0802C5CC
	ldr r4, [r2, #0]
	ldr r1, _0802C5D0
	add r0, r4, r1
	mov r3, #0
	ldrsh r1, [r0, r3]
	mov r3, #8
	ldrsh r0, [r5, r3]
	mov r9, r2
	cmp r1, r0
	beq _0802C590
	b _0802C6FC
_0802C590:
	ldr r1, _0802C5D4
	add r0, r4, r1
	mov r2, #0
	ldrsh r1, [r0, r2]
	mov r3, #10
	ldrsh r0, [r5, r3]
	add r0, #26
	cmp r1, r0
	beq _0802C5A4
	b _0802C6FC
_0802C5A4:
	mov r6, #0
	ldrb r1, [r5, #2]
	mov r0, #2
	ldrsb r0, [r5, r0]
	cmp r0, #1
	bne _0802C5E0
	ldr r1, _0802C5D8
	add r0, r4, r1
	mov r1, #0
	ldrsb r1, [r0, r1]
	lsl r0, r1, #2
	add r0, r0, r1
	lsl r0, r0, #1
	ldrb r2, [r5, #3]
	add r0, r0, r2
	ldr r3, _0802C5DC
	add r1, r4, r3
	strb r0, [r1, #0]
	b _0802C5F8
	.align 2, 0
_0802C5CC:
	.4byte gUnk_03000004
_0802C5D0:
	.4byte 0x1032
_0802C5D4:
	.4byte 0x1034
_0802C5D8:
	.4byte 0x102B
_0802C5DC:
	.4byte 0x1041
_0802C5E0:
	cmp r0, #2
	bne _0802C5F0
	ldrb r1, [r5, #3]
	ldr r2, _0802C5EC
	add r0, r4, r2
	b _0802C5F6
_0802C5EC:
	.4byte 0x1041
_0802C5F0:
	add r1, #90
	ldr r3, _0802C6E0
	add r0, r4, r3
_0802C5F6:
	strb r1, [r0, #0]
_0802C5F8:
	mov r4, r9
	ldr r1, [r4, #0]
	ldr r2, _0802C6E4
	add r0, r1, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0802C61A
	mov r0, #0
	ldrsb r0, [r5, r0]
	cmp r0, #1
	bne _0802C61A
	ldr r3, _0802C6E0
	add r1, r1, r3
	mov r0, #92
	strb r0, [r1, #0]
_0802C61A:
	mov r4, r9
	ldr r0, [r4, #0]
	ldr r1, _0802C6E8
	add r2, r0, r1
	mov r1, #26
	strh r1, [r2, #0]
	ldr r2, _0802C6EC
	add r0, r0, r2
	ldrh r1, [r0, #0]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0802C63E
	mov r0, #4
	ldrsb r0, [r5, r0]
	cmp r0, #0
	ble _0802C63E
	add r6, r0, #0
_0802C63E:
	mov r3, r9
	ldr r0, [r3, #0]
	ldr r4, _0802C6EC
	add r0, r0, r4
	ldrh r1, [r0, #0]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0802C65A
	mov r0, #5
	ldrsb r0, [r5, r0]
	cmp r0, #0
	ble _0802C65A
	add r6, r0, #0
_0802C65A:
	mov r1, r9
	ldr r0, [r1, #0]
	ldr r2, _0802C6EC
	add r0, r0, r2
	ldrh r1, [r0, #0]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0802C676
	mov r0, #6
	ldrsb r0, [r5, r0]
	cmp r0, #0
	ble _0802C676
	add r6, r0, #0
_0802C676:
	mov r3, r9
	ldr r0, [r3, #0]
	ldr r4, _0802C6EC
	add r0, r0, r4
	ldrh r1, [r0, #0]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0802C692
	mov r0, #7
	ldrsb r0, [r5, r0]
	cmp r0, #0
	ble _0802C692
	add r6, r0, #0
_0802C692:
	cmp r6, #0
	ble _0802C708
	mov r2, #0
	mov r0, #0
	ldrsb r0, [r7, r0]
	cmp r0, #0
	blt _0802C708
	cmp r6, r0
	beq _0802C6B6
	add r1, r7, #0
_0802C6A6:
	add r1, #16
	add r2, #1
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	blt _0802C708
	cmp r6, r0
	bne _0802C6A6
_0802C6B6:
	lsl r0, r2, #4
	add r2, r0, r7
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #0
	blt _0802C708
	ldr r0, _0802C6F0
	ldr r3, [r0, #0]
	ldr r7, _0802C6F4
	add r0, r3, r7
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r0, #1
	ldrsb r0, [r2, r0]
	cmp r1, r0
	blt _0802C708
	ldr r1, _0802C6F8
	add r0, r3, r1
	strb r6, [r0, #0]
	b _0802C708
	.align 2, 0
_0802C6E0:
	.4byte 0x1041
_0802C6E4:
	.4byte 0x102B
_0802C6E8:
	.4byte 0x1042
_0802C6EC:
	.4byte 0x1002
_0802C6F0:
	.4byte gUnk_03000004
_0802C6F4:
	.4byte 0x102D
_0802C6F8:
	.4byte 0x102C
_0802C6FC:
	ldr r0, _0802C7AC
	ldr r0, [r0, #0]
	ldr r2, _0802C7B0
	add r0, r0, r2
	mov r1, #31
	strh r1, [r0, #0]
_0802C708:
	ldr r0, _0802C7B4
	ldr r4, _0802C7AC
	ldr r1, [r4, #0]
	ldr r3, _0802C7B8
	add r1, r1, r3
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_08027D24
	add r3, r0, #0
	ldr r4, [r4, #0]
	ldr r7, _0802C7BC
	add r0, r4, r7
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	str r0, [sp, #12]
	ldr r1, _0802C7C0
	add r0, r4, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	str r0, [sp, #16]
	ldr r2, _0802C7C4
	add r0, r4, r2
	ldrb r0, [r0, #0]
	lsr r0, r0, #3
	mov r10, r0
	mov r0, #7
	mov r7, r10
	and r7, r0
	mov r10, r7
	cmp r7, #3
	ble _0802C756
	mov r0, #7
	add r1, r7, #0
	sub r1, r0, r1
	mov r10, r1
_0802C756:
	ldr r2, _0802C7C8
	add r0, r4, r2
	mov r7, #0
	ldrsh r2, [r0, r7]
	ldr r1, _0802C7CC
	add r0, r4, r1
	mov r4, #0
	ldrsh r1, [r0, r4]
	add r2, r2, r1
	str r2, [sp, #4]
	mov r0, #30
	sub r0, r0, r1
	str r0, [sp, #8]
	mov r0, #0
	ldrsb r0, [r3, r0]
	cmp r0, #0
	bge _0802C77A
	b _0802C8E8
_0802C77A:
	mov r8, r3
_0802C77C:
	mov r7, r8
	mov r0, #1
	ldrsb r0, [r7, r0]
	ldr r1, [sp, #12]
	cmp r1, r0
	bge _0802C78A
	b _0802C8D8
_0802C78A:
	cmp r1, r0
	bne _0802C7F0
	ldr r2, [sp, #16]
	cmp r2, #0
	beq _0802C7F0
	mov r0, #2
	ldrsb r0, [r7, r0]
	cmp r0, #0
	beq _0802C7D0
	cmp r2, #2
	beq _0802C7A2
	b _0802C8D8
_0802C7A2:
	mov r0, #131
	bl m4aSongNumStartOrContinue
	b _0802C8D8
	.align 2, 0
_0802C7AC:
	.4byte gUnk_03000004
_0802C7B0:
	.4byte 0x1042
_0802C7B4:
	.4byte 0x41563254
_0802C7B8:
	.4byte 0x102B
_0802C7BC:
	.4byte 0x102D
_0802C7C0:
	.4byte 0x102E
_0802C7C4:
	.4byte 0x103E
_0802C7C8:
	.4byte 0x1034
_0802C7CC:
	.4byte 0x13C4
_0802C7D0:
	mov r3, r8
	mov r0, #3
	ldrsb r0, [r3, r0]
	ldr r4, [sp, #16]
	cmp r0, r4
	bge _0802C7DE
	b _0802C8D8
_0802C7DE:
	ldrb r0, [r3, #3]
	lsl r0, r0, #24
	asr r0, r0, #25
	asr r1, r4, #1
	cmp r0, r1
	bne _0802C7F0
	mov r0, #131
	bl m4aSongNumStartOrContinue
_0802C7F0:
	mov r7, r8
	mov r1, #10
	ldrsh r0, [r7, r1]
	ldr r2, [sp, #4]
	sub r6, r0, r2
	cmp r6, #56
	ble _0802C8D8
	ldr r3, [sp, #8]
	cmp r3, r6
	ble _0802C8D8
	ldr r0, _0802C85C
	ldr r5, [r0, #0]
	lsl r0, r6, #2
	add r0, r5, r0
	ldr r4, _0802C860
	add r1, r0, r4
	mov r2, #0
	ldrsh r7, [r1, r2]
	mov r9, r7
	ldr r3, _0802C864
	add r0, r0, r3
	mov r4, #0
	ldrsh r6, [r0, r4]
	mov r7, r8
	mov r0, #8
	ldrsh r1, [r7, r0]
	ldr r2, _0802C868
	add r0, r5, r2
	mov r3, #0
	ldrsh r0, [r0, r3]
	sub r7, r1, r0
	lsl r0, r7, #8
	mov r1, r9
	bl __divsi3
	add r7, r0, #0
	add r0, #111
	cmp r0, #222
	bhi _0802C8D8
	mov r0, r8
	mov r4, #2
	ldrsb r4, [r0, r4]
	cmp r4, #2
	beq _0802C86C
	cmp r4, #8
	beq _0802C8B4
	add r1, r7, #0
	add r1, #120
	sub r2, r6, #2
	mov r3, r9
	mov r0, #31
	str r0, [sp, #0]
	add r0, r4, #0
	b _0802C8D4
_0802C85C:
	.4byte gUnk_03000004
_0802C860:
	.4byte 0x1704
_0802C864:
	.4byte 0x1706
_0802C868:
	.4byte 0x1032
_0802C86C:
	mov r1, r8
	mov r0, #3
	ldrsb r0, [r1, r0]
	cmp r0, #9
	bne _0802C890
	ldr r2, _0802C88C
	add r0, r5, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r0, #10
	mov r1, #1
	bl sub_08053C00
	b _0802C8A4
	.align 2, 0
_0802C88C:
	.4byte 0x102B
_0802C890:
	ldr r3, _0802C8B0
	add r0, r5, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r4, r8
	mov r1, #3
	ldrsb r1, [r4, r1]
	bl sub_08053C00
_0802C8A4:
	cmp r0, #0
	beq _0802C8AA
	mov r0, r10
_0802C8AA:
	add r0, #10
	b _0802C8C8
	.align 2, 0
_0802C8B0:
	.4byte 0x102B
_0802C8B4:
	ldr r0, _0802C974
	ldr r1, [r0, #0]
	mov r0, #128
	lsl r0, r0, #23
	and r1, r0
	mov r0, #0
	cmp r1, #0
	beq _0802C8C6
	mov r0, r10
_0802C8C6:
	add r0, #15
_0802C8C8:
	add r1, r7, #0
	add r1, #120
	sub r2, r6, #2
	mov r3, r9
	mov r4, #31
	str r4, [sp, #0]
_0802C8D4:
	bl sub_08027EE0
_0802C8D8:
	mov r7, #16
	add r8, r7
	mov r1, r8
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	blt _0802C8E8
	b _0802C77C
_0802C8E8:
	ldr r3, _0802C978
	ldr r2, [r3, #0]
	ldr r4, _0802C97C
	add r2, r2, r4
	ldrb r0, [r2, #0]
	add r0, #1
	mov r1, #255
	and r0, r1
	mov r1, #1
	and r0, r1
	strb r0, [r2, #0]
	ldr r0, [r3, #0]
	add r0, r0, r4
	ldrb r0, [r0, #0]
	mov r9, r3
	cmp r0, #0
	beq _0802C9A4
	mov r6, #0
	ldr r2, _0802C980
	mov r8, r2
_0802C910:
	mov r4, r9
	ldr r3, [r4, #0]
	lsl r1, r6, #1
	ldr r7, _0802C984
	add r0, r3, r7
	add r0, r0, r1
	mov r2, #0
	ldrsh r4, [r0, r2]
	ldr r7, _0802C988
	add r0, r3, r7
	add r0, r0, r1
	mov r1, #0
	ldrsh r5, [r0, r1]
	mov r2, r8
	ldr r2, [r2, #0]
	mov r10, r2
	lsl r2, r6, #4
	add r2, r10
	strh r4, [r2, #0]
	ldr r7, _0802C98C
	add r0, r3, r7
	mov r7, #0
	ldrsh r1, [r0, r7]
	lsl r1, r1, #8
	lsl r0, r4, #4
	sub r0, r0, r4
	lsl r0, r0, #3
	sub r1, r1, r0
	str r1, [r2, #8]
	ldr r0, _0802C990
	add r3, r3, r0
	mov r1, #0
	ldrsh r0, [r3, r1]
	add r0, r0, r5
	lsl r0, r0, #8
	str r0, [r2, #12]
	add r6, #1
	cmp r6, #159
	ble _0802C910
	ldr r1, _0802C994
	ldr r2, _0802C998
	mov r0, r10
	mov r3, #0
	bl sub_0804EA78
	ldr r0, _0802C99C
	ldr r1, _0802C9A0
	bl sub_080550D8
	b _0802CA0C
_0802C974:
	.4byte gUnk_03000008
_0802C978:
	.4byte gUnk_03000004
_0802C97C:
	.4byte 0x1029
_0802C980:
	.4byte gUnk_0300001C
_0802C984:
	.4byte 0x1284
_0802C988:
	.4byte 0x13C4
_0802C98C:
	.4byte 0x1032
_0802C990:
	.4byte 0x1034
_0802C994:
	.4byte 0x4000020
_0802C998:
	.4byte 0xA6600004
_0802C99C:
	.4byte 0x400000C
_0802C9A0:
	.4byte 0x9C02
_0802C9A4:
	mov r6, #0
	ldr r2, _0802CA1C
	mov r8, r2
_0802C9AA:
	mov r4, r9
	ldr r3, [r4, #0]
	lsl r1, r6, #1
	ldr r7, _0802CA20
	add r0, r3, r7
	add r0, r0, r1
	mov r2, #0
	ldrsh r4, [r0, r2]
	ldr r7, _0802CA24
	add r0, r3, r7
	add r0, r0, r1
	mov r1, #0
	ldrsh r5, [r0, r1]
	mov r2, r8
	ldr r2, [r2, #0]
	mov r10, r2
	lsl r2, r6, #4
	add r2, r10
	strh r4, [r2, #0]
	ldr r7, _0802CA28
	add r0, r3, r7
	mov r7, #0
	ldrsh r1, [r0, r7]
	lsl r1, r1, #8
	lsl r0, r4, #4
	sub r0, r0, r4
	lsl r0, r0, #3
	sub r1, r1, r0
	str r1, [r2, #8]
	ldr r0, _0802CA2C
	add r3, r3, r0
	mov r1, #0
	ldrsh r0, [r3, r1]
	add r0, r0, r5
	lsl r0, r0, #8
	str r0, [r2, #12]
	add r6, #1
	cmp r6, #159
	ble _0802C9AA
	ldr r1, _0802CA30
	ldr r2, _0802CA34
	mov r0, r10
	mov r3, #1
	bl sub_0804EA78
	ldr r0, _0802CA38
	ldr r1, _0802CA3C
	bl sub_080550D8
_0802CA0C:
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0802CA1C:
	.4byte gUnk_03000020
_0802CA20:
	.4byte 0x1284
_0802CA24:
	.4byte 0x13C4
_0802CA28:
	.4byte 0x1032
_0802CA2C:
	.4byte 0x1034
_0802CA30:
	.4byte 0x4000020
_0802CA34:
	.4byte 0xA6600004
_0802CA38:
	.4byte 0x400000C
_0802CA3C:
	.4byte 0x9E06
