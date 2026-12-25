	thumb_func_start sub_0805ECD8
sub_0805ECD8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #60
	ldr r4, _0805ED44
	ldr r1, [r4, #4]
	mov r0, #164
	mul r1, r0
	add r0, r4, #0
	add r0, #20
	add r7, r1, r0
	ldr r0, _0805ED48
	ldr r0, [r0, #0]
	ldr r1, _0805ED4C
	add r0, r0, r1
	bl sub_080557FC
	ldr r0, _0805ED50
	bl sub_0805644C
	mov r2, #133
	lsl r2, r2, #3
	add r4, r4, r2
	ldrh r0, [r4, #0]
	mov r1, #7
	and r1, r0
	sub r0, r1, #1
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #1
	bls _0805ED6C
	cmp r1, #4
	beq _0805ED6C
	ldr r0, _0805ED54
	add r0, #249
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0805ED58
	mov r0, #205
	lsl r0, r0, #1
	str r0, [sp, #0]
	mov r0, #14
	str r0, [sp, #4]
	mov r0, #0
	mov r1, #19
	mov r2, #15
	mov r3, #1
	bl sub_0805646C
	b _0805ED6C
_0805ED44:
	.4byte gUnk_030069D0
_0805ED48:
	.4byte gUnk_0828FD28
_0805ED4C:
	.4byte gUnk_0828FD20
_0805ED50:
	.4byte gUnk_020316C0
_0805ED54:
	.4byte gUnk_03003670
_0805ED58:
	ldr r0, _0805ED90
	str r0, [sp, #0]
	mov r0, #14
	str r0, [sp, #4]
	mov r0, #15
	mov r1, #19
	mov r2, #15
	mov r3, #1
	bl sub_0805646C
_0805ED6C:
	ldr r0, _0805ED94
	add r0, #249
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0805ED9C
	ldr r0, _0805ED98
	str r0, [sp, #0]
	mov r0, #14
	str r0, [sp, #4]
	mov r0, #15
	mov r1, #19
	mov r2, #15
	mov r3, #1
	bl sub_0805646C
	b _0805EDB2
_0805ED90:
	.4byte 0x1C7
_0805ED94:
	.4byte gUnk_03003670
_0805ED98:
	.4byte 0x1A9
_0805ED9C:
	mov r0, #220
	lsl r0, r0, #1
	str r0, [sp, #0]
	mov r0, #14
	str r0, [sp, #4]
	mov r0, #0
	mov r1, #19
	mov r2, #15
	mov r3, #1
	bl sub_0805646C
_0805EDB2:
	mov r3, #192
	lsl r3, r3, #24
	mov r4, #1
	str r4, [sp, #0]
	mov r0, #0
	mov r1, #0
	mov r2, #16
	bl sub_08052BCC
	ldr r3, _0805EE9C
	str r4, [sp, #0]
	mov r0, #128
	mov r1, #64
	mov r2, #16
	bl sub_08052BCC
	ldr r3, _0805EEA0
	str r4, [sp, #0]
	mov r0, #192
	mov r1, #0
	mov r2, #80
	bl sub_08052BCC
	mov r0, #128
	lsl r0, r0, #1
	mov r3, #128
	lsl r3, r3, #24
	str r4, [sp, #0]
	mov r1, #64
	mov r2, #80
	bl sub_08052BCC
	mov r0, #144
	lsl r0, r0, #1
	mov r4, #128
	lsl r4, r4, #23
	str r4, [sp, #0]
	mov r5, #0
	str r5, [sp, #4]
	mov r1, #8
	mov r2, #0
	mov r3, #0
	bl sub_08052A88
	mov r0, #146
	lsl r0, r0, #1
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #8
	mov r2, #16
	mov r3, #0
	bl sub_08052A88
	mov r0, #148
	lsl r0, r0, #1
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #8
	mov r2, #32
	mov r3, #0
	bl sub_08052A88
	mov r0, #150
	lsl r0, r0, #1
	mov r4, #128
	lsl r4, r4, #7
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #8
	mov r2, #0
	mov r3, #16
	bl sub_08052A88
	mov r0, #151
	lsl r0, r0, #1
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #8
	mov r2, #16
	mov r3, #16
	bl sub_08052A88
	mov r0, #152
	lsl r0, r0, #1
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #8
	mov r2, #32
	mov r3, #16
	bl sub_08052A88
	bl sub_0805A5AC
	bl sub_0805517C
	ldr r2, _0805EEA4
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	lsl r0, r0, #16
	lsr r3, r0, #16
	cmp r3, #0
	beq _0805EEAC
	ldr r1, _0805EEA8
	ldrh r0, [r1, #8]
	sub r0, #1
	strh r0, [r1, #8]
	lsl r0, r0, #16
	cmp r0, #0
	bge _0805EE92
	mov r0, #5
	strh r0, [r1, #8]
_0805EE92:
	mov r0, #120
	bl m4aSongNumStart
	b _0805EECE
	.align 2, 0
_0805EE9C:
	.4byte 0xC0008000
_0805EEA0:
	.4byte 0xC0004000
_0805EEA4:
	.4byte gUnk_03005F60
_0805EEA8:
	.4byte gUnk_030069D0
_0805EEAC:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0805EECE
	ldr r1, _0805F000
	ldrh r0, [r1, #8]
	add r0, #1
	strh r0, [r1, #8]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #5
	ble _0805EEC8
	strh r3, [r1, #8]
_0805EEC8:
	mov r0, #120
	bl m4aSongNumStart
_0805EECE:
	mov r3, #104
	str r3, [sp, #32]
	mov r0, #216
	str r0, [sp, #36]
	mov r1, #136
	str r1, [sp, #40]
	mov r2, #208
	str r2, [sp, #44]
	ldr r4, _0805F000
	ldr r0, [r4, #4]
	mov r1, #3
	bl sub_08053424
	cmp r0, #1
	beq _0805EF16
	ldrh r2, [r4, #8]
	mov r3, #8
	ldrsh r0, [r4, r3]
	cmp r0, #2
	bne _0805EF16
	ldr r3, _0805F004
	ldrh r1, [r3, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0805EF06
	sub r0, r2, #1
	strh r0, [r4, #8]
_0805EF06:
	ldrh r1, [r3, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0805EF16
	ldrh r0, [r4, #8]
	add r0, #1
	strh r0, [r4, #8]
_0805EF16:
	ldrh r0, [r7, #0]
	ldr r5, _0805F008
	mov r1, #21
	str r1, [sp, #0]
	mov r1, #7
	mov r2, #0
	add r3, r5, #0
	bl sub_08057300
	ldr r0, _0805F000
	mov r8, r0
	ldr r0, [r0, #4]
	mov r6, sp
	add r6, #14
	add r3, sp, #16
	add r1, sp, #24
	str r1, [sp, #0]
	add r1, sp, #12
	add r2, r6, #0
	bl sub_0803EF94
	ldr r0, _0805F00C
	str r0, [sp, #0]
	mov r4, #9
	str r4, [sp, #4]
	mov r0, #1
	mov r1, #3
	mov r2, #3
	mov r3, #1
	bl sub_0805646C
	add r0, sp, #12
	mov r1, #0
	ldrsh r0, [r0, r1]
	str r4, [sp, #0]
	mov r1, #4
	mov r2, #3
	add r3, r5, #0
	bl sub_08057300
	mov r0, #41
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #7
	mov r2, #3
	add r3, r5, #0
	bl sub_08057300
	mov r2, #0
	ldrsh r0, [r6, r2]
	ldr r1, _0805F010
	str r1, [sp, #0]
	mov r1, #8
	mov r2, #3
	add r3, r5, #0
	bl sub_08057300
	mov r3, r8
	mov r1, #8
	ldrsh r0, [r3, r1]
	cmp r0, #0
	beq _0805EF94
	b _0805F21C
_0805EF94:
	mov r2, #0
	mov r4, r8
	add r3, r7, #0
	add r3, #18
	str r3, [sp, #48]
	add r0, r7, #0
	add r0, #88
	str r0, [sp, #52]
	add r1, r7, #0
	add r1, #92
	str r1, [sp, #56]
	ldrh r3, [r7, #16]
	cmp r2, r3
	bge _0805EFC2
	mov r1, #233
	lsl r1, r1, #2
	add r0, r4, r1
_0805EFB6:
	strh r2, [r0, #0]
	add r0, #2
	add r2, #1
	ldrh r3, [r7, #16]
	cmp r2, r3
	blt _0805EFB6
_0805EFC2:
	ldr r4, _0805F000
	ldr r0, _0805F014
	add r1, r4, r0
	strh r2, [r1, #0]
	mov r2, #233
	lsl r2, r2, #2
	add r0, r4, r2
	mov r3, #0
	ldrsh r2, [r1, r3]
	sub r2, #1
	ldr r3, [r4, #4]
	mov r1, #0
	bl sub_0805A04C
	ldr r2, _0805F004
	ldrh r1, [r2, #12]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0805F034
	ldrh r0, [r4, #12]
	add r0, #1
	strh r0, [r4, #12]
	ldrh r0, [r7, #16]
	cmp r0, #1
	bhi _0805F018
	mov r0, #124
	bl m4aSongNumStart
	b _0805F020
	.align 2, 0
_0805F000:
	.4byte gUnk_030069D0
_0805F004:
	.4byte gUnk_03005F60
_0805F008:
	.4byte gUnk_020316C0
_0805F00C:
	.4byte 0x12B
_0805F010:
	.4byte 0x409
_0805F014:
	.4byte 0x424
_0805F018:
	mov r0, #155
	lsl r0, r0, #2
	bl m4aSongNumStart
_0805F020:
	ldr r1, _0805F030
	mov r2, #12
	ldrsh r0, [r1, r2]
	ldrh r3, [r7, #16]
	cmp r0, r3
	blt _0805F06A
	mov r0, #0
	b _0805F068
_0805F030:
	.4byte gUnk_030069D0
_0805F034:
	ldrh r1, [r2, #12]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805F06A
	ldrh r0, [r4, #12]
	sub r0, #1
	strh r0, [r4, #12]
	ldrh r0, [r7, #16]
	cmp r0, #1
	bhi _0805F052
	mov r0, #124
	bl m4aSongNumStart
	b _0805F05A
_0805F052:
	mov r0, #155
	lsl r0, r0, #2
	bl m4aSongNumStart
_0805F05A:
	ldr r1, _0805F200
	mov r2, #12
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bge _0805F06A
	ldrh r0, [r7, #16]
	sub r0, #1
_0805F068:
	strh r0, [r1, #12]
_0805F06A:
	ldr r3, _0805F200
	mov r9, r3
	mov r1, #12
	ldrsh r0, [r3, r1]
	lsl r0, r0, #1
	mov r2, #233
	lsl r2, r2, #2
	add r2, r9
	mov r10, r2
	add r0, r10
	ldrh r0, [r0, #0]
	mov r3, #14
	ldrsh r1, [r7, r3]
	cmp r0, r1
	bne _0805F08A
	b _0805F234
_0805F08A:
	ldr r4, _0805F204
	lsl r0, r1, #1
	ldr r1, [sp, #48]
	add r0, r1, r0
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r4
	ldr r1, [r4, #0]
	add r1, r1, r0
	mov r8, r1
	mov r2, r8
	add r2, #8
	ldr r6, _0805F208
	mov r5, #1
	str r5, [sp, #0]
	mov r0, #243
	lsl r0, r0, #1
	str r0, [sp, #4]
	mov r0, #16
	str r0, [sp, #8]
	mov r0, #12
	mov r1, #0
	add r3, r6, #0
	bl sub_0805712C
	mov r2, r9
	mov r3, #12
	ldrsh r0, [r2, r3]
	lsl r0, r0, #1
	add r0, r10
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	ldr r1, [sp, #48]
	add r0, r1, r0
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r4
	ldr r1, [r4, #0]
	add r1, r1, r0
	mov r8, r1
	mov r2, r8
	add r2, #8
	str r5, [sp, #0]
	ldr r0, _0805F20C
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r0, #21
	mov r1, #0
	add r3, r6, #0
	bl sub_0805712C
	ldr r2, [sp, #40]
	add r2, #24
	str r2, [sp, #40]
	ldr r3, [sp, #44]
	add r3, #24
	str r3, [sp, #44]
	mov r2, r8
	add r2, #30
	str r5, [sp, #0]
	ldr r0, _0805F210
	str r0, [sp, #4]
	mov r0, #2
	str r0, [sp, #8]
	mov r0, #13
	mov r1, #8
	add r3, r6, #0
	bl sub_0805712C
	ldr r0, _0805F214
	add r0, r9
	ldrh r0, [r0, #0]
	lsr r4, r0, #2
	mov r0, #7
	and r4, r0
	cmp r4, #4
	ble _0805F132
	mov r0, #8
	sub r4, r0, r4
_0805F132:
	mov r6, #0
	mov r0, r8
	ldrh r0, [r0, #26]
	cmp r6, r0
	bge _0805F17C
	mov r1, #228
	lsl r1, r1, #1
	mov r9, r1
	lsr r0, r4, #31
	add r0, r4, r0
	asr r0, r0, #1
	sub r0, #114
	neg r5, r0
_0805F14C:
	lsl r0, r4, #1
	add r0, r0, r4
	cmp r0, #0
	bge _0805F156
	add r0, #3
_0805F156:
	asr r0, r0, #2
	mov r3, #27
	sub r3, r3, r0
	mov r0, #128
	lsl r0, r0, #8
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	mov r0, r9
	mov r1, #13
	add r2, r5, #0
	bl sub_08052A88
	add r5, #8
	add r6, #1
	mov r2, r8
	ldrh r2, [r2, #26]
	cmp r6, r2
	blt _0805F14C
_0805F17C:
	ldr r0, _0805F200
	ldr r0, [r0, #4]
	mov r1, #3
	bl sub_08053424
	cmp r0, #1
	bne _0805F1D4
	mov r6, #0
	mov r3, r8
	ldrh r3, [r3, #28]
	cmp r6, r3
	bge _0805F1D4
	mov r0, #228
	lsl r0, r0, #1
	mov r9, r0
	lsr r0, r4, #31
	add r0, r4, r0
	asr r0, r0, #1
	sub r0, #114
	neg r5, r0
_0805F1A4:
	lsl r0, r4, #1
	add r0, r0, r4
	cmp r0, #0
	bge _0805F1AE
	add r0, #3
_0805F1AE:
	asr r0, r0, #2
	mov r3, #51
	sub r3, r3, r0
	mov r0, #128
	lsl r0, r0, #8
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	mov r0, r9
	mov r1, #13
	add r2, r5, #0
	bl sub_08052A88
	add r5, #8
	add r6, #1
	mov r1, r8
	ldrh r1, [r1, #28]
	cmp r6, r1
	blt _0805F1A4
_0805F1D4:
	ldr r0, _0805F218
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0805F234
	ldr r0, _0805F200
	mov r2, #12
	ldrsh r1, [r0, r2]
	lsl r1, r1, #1
	mov r3, #233
	lsl r3, r3, #2
	add r0, r0, r3
	add r1, r1, r0
	ldrh r0, [r1, #0]
	strh r0, [r7, #14]
	bl sub_08055E50
	mov r0, #121
	bl m4aSongNumStart
	b _0805F234
_0805F200:
	.4byte gUnk_030069D0
_0805F204:
	.4byte gUnk_0825C884
_0805F208:
	.4byte gUnk_020316C0
_0805F20C:
	.4byte 0x206
_0805F210:
	.4byte 0x226
_0805F214:
	.4byte 0x426
_0805F218:
	.4byte gUnk_03005F60
_0805F21C:
	add r0, r7, #0
	bl sub_0805E8DC
	add r0, r7, #0
	add r0, #18
	str r0, [sp, #48]
	add r1, r7, #0
	add r1, #88
	str r1, [sp, #52]
	add r2, r7, #0
	add r2, #92
	str r2, [sp, #56]
_0805F234:
	ldr r1, _0805F308
	mov r3, #8
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bne _0805F256
	mov r2, #12
	ldrsh r0, [r1, r2]
	lsl r0, r0, #1
	mov r3, #233
	lsl r3, r3, #2
	add r1, r1, r3
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r2, #14
	ldrsh r0, [r7, r2]
	cmp r1, r0
	bne _0805F2A8
_0805F256:
	ldr r2, _0805F30C
	mov r3, #14
	ldrsh r0, [r7, r3]
	lsl r0, r0, #1
	ldr r1, [sp, #48]
	add r0, r1, r0
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r2
	ldr r1, [r2, #0]
	add r1, r1, r0
	mov r8, r1
	mov r2, r8
	add r2, #8
	ldr r5, _0805F310
	mov r4, #1
	str r4, [sp, #0]
	mov r0, #243
	lsl r0, r0, #1
	str r0, [sp, #4]
	mov r0, #16
	str r0, [sp, #8]
	mov r0, #18
	mov r1, #0
	add r3, r5, #0
	bl sub_0805712C
	mov r2, r8
	add r2, #30
	str r4, [sp, #0]
	ldr r0, _0805F314
	str r0, [sp, #4]
	mov r0, #2
	str r0, [sp, #8]
	mov r0, #13
	mov r1, #8
	add r3, r5, #0
	bl sub_0805712C
_0805F2A8:
	ldr r2, _0805F30C
	mov r3, #14
	ldrsh r0, [r7, r3]
	lsl r0, r0, #1
	ldr r1, [sp, #48]
	add r0, r1, r0
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r2
	ldr r1, [r2, #0]
	add r1, r1, r0
	mov r8, r1
	ldr r0, _0805F308
	mov r2, #8
	ldrsh r0, [r0, r2]
	cmp r0, #1
	bne _0805F34E
	ldr r2, _0805F318
	ldrh r1, [r2, #12]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0805F32C
	ldrh r0, [r7, #12]
	cmp r0, #0
	beq _0805F324
	ldrh r1, [r7, #4]
	mov r3, r8
	ldrh r3, [r3, #26]
	cmp r1, r3
	bcs _0805F324
	sub r0, #1
	strh r0, [r7, #12]
	add r0, r1, #1
	strh r0, [r7, #4]
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r1, r8
	ldrh r1, [r1, #26]
	cmp r0, r1
	bne _0805F31C
	mov r0, #128
	bl m4aSongNumStart
	b _0805F34E
	.align 2, 0
_0805F308:
	.4byte gUnk_030069D0
_0805F30C:
	.4byte gUnk_0825C884
_0805F310:
	.4byte gUnk_020316C0
_0805F314:
	.4byte 0x226
_0805F318:
	.4byte gUnk_03005F60
_0805F31C:
	mov r0, #126
	bl m4aSongNumStart
	b _0805F34E
_0805F324:
	mov r0, #124
	bl m4aSongNumStart
	b _0805F34E
_0805F32C:
	ldrh r1, [r2, #12]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805F34E
	ldrh r0, [r7, #4]
	cmp r0, #0
	beq _0805F348
	sub r0, #1
	strh r0, [r7, #4]
	mov r0, #127
	bl m4aSongNumStart
	b _0805F34E
_0805F348:
	mov r0, #124
	bl m4aSongNumStart
_0805F34E:
	mov r2, r8
	ldrh r1, [r2, #26]
	ldrh r0, [r7, #4]
	cmp r0, r1
	bls _0805F35A
	strh r1, [r7, #4]
_0805F35A:
	ldr r6, _0805F3D0
	mov r0, r8
	ldrh r3, [r0, #26]
	ldrh r0, [r7, #4]
	str r0, [sp, #0]
	mov r0, #42
	str r0, [sp, #4]
	mov r0, #14
	mov r1, #3
	add r2, r6, #0
	bl sub_08055D64
	ldr r1, _0805F3D4
	mov r2, #8
	ldrsh r0, [r1, r2]
	cmp r0, #1
	bne _0805F38A
	mov r3, r8
	ldrh r0, [r3, #26]
	add r0, #1
	lsl r0, r0, #3
	ldr r2, [sp, #32]
	add r0, r2, r0
	str r0, [sp, #36]
_0805F38A:
	ldrh r0, [r7, #4]
	mov r4, #1
	mov r3, r8
	ldrh r3, [r3, #26]
	cmp r0, r3
	bcs _0805F398
	mov r4, #0
_0805F398:
	ldrh r0, [r7, #4]
	ldr r1, [r1, #4]
	mov r2, #0
	add r3, r4, #0
	bl sub_0803FE5C
	mov r1, #3
	str r1, [sp, #0]
	mov r1, #18
	mov r2, #2
	add r3, r6, #0
	bl sub_08057300
	bl sub_08059AE0
	add r5, r0, #0
	cmp r5, #0
	ble _0805F3D8
	mov r4, #6
	mov r0, #134
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #21
	mov r2, #2
	add r3, r6, #0
	bl sub_08057300
	b _0805F3EE
_0805F3D0:
	.4byte gUnk_020316C0
_0805F3D4:
	.4byte gUnk_030069D0
_0805F3D8:
	cmp r5, #0
	bge _0805F3EE
	mov r4, #7
	ldr r0, _0805F478
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #21
	mov r2, #2
	add r3, r6, #0
	bl sub_08057300
_0805F3EE:
	cmp r5, #0
	beq _0805F40C
	ldr r3, _0805F47C
	mov r1, #128
	lsl r1, r1, #3
	add r0, r1, #0
	orr r4, r0
	lsl r0, r4, #16
	lsr r0, r0, #16
	str r0, [sp, #0]
	add r0, r5, #0
	mov r1, #22
	mov r2, #2
	bl sub_08057300
_0805F40C:
	bl sub_08059CA0
	ldr r3, _0805F47C
	mov r1, #8
	str r1, [sp, #0]
	mov r1, #26
	mov r2, #2
	bl sub_08057300
	ldr r5, _0805F480
	ldr r0, [r5, #4]
	mov r1, #3
	bl sub_08053424
	cmp r0, #1
	beq _0805F42E
	b _0805F5B0
_0805F42E:
	ldrh r3, [r7, #6]
	add r2, r3, #0
	mov r0, r8
	ldrh r6, [r0, #28]
	mov r4, #1
	cmp r2, r6
	bcs _0805F43E
	mov r4, #0
_0805F43E:
	mov r1, #8
	ldrsh r0, [r5, r1]
	cmp r0, #2
	bne _0805F4B8
	ldr r5, _0805F484
	ldrh r1, [r5, #12]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0805F498
	ldrh r0, [r7, #12]
	cmp r0, #0
	beq _0805F490
	cmp r2, r6
	bcs _0805F490
	sub r0, #1
	strh r0, [r7, #12]
	add r0, r3, #1
	strh r0, [r7, #6]
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r2, r8
	ldrh r2, [r2, #28]
	cmp r0, r2
	bne _0805F488
	mov r0, #128
	bl m4aSongNumStart
	b _0805F4B8
_0805F478:
	.4byte 0x107
_0805F47C:
	.4byte gUnk_020316C0
_0805F480:
	.4byte gUnk_030069D0
_0805F484:
	.4byte gUnk_03005F60
_0805F488:
	mov r0, #126
	bl m4aSongNumStart
	b _0805F4B8
_0805F490:
	mov r0, #124
	bl m4aSongNumStart
	b _0805F4B8
_0805F498:
	ldrh r1, [r5, #12]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805F4B8
	cmp r2, #0
	beq _0805F4B2
	sub r0, r3, #1
	strh r0, [r7, #6]
	mov r0, #127
	bl m4aSongNumStart
	b _0805F4B8
_0805F4B2:
	mov r0, #124
	bl m4aSongNumStart
_0805F4B8:
	mov r3, r8
	ldrh r1, [r3, #28]
	ldrh r0, [r7, #6]
	cmp r0, r1
	bls _0805F4C4
	strh r1, [r7, #6]
_0805F4C4:
	ldr r6, _0805F52C
	mov r0, r8
	ldrh r3, [r0, #28]
	ldrh r0, [r7, #6]
	str r0, [sp, #0]
	mov r0, #43
	str r0, [sp, #4]
	mov r0, #14
	mov r1, #6
	add r2, r6, #0
	bl sub_08055D64
	ldr r1, _0805F530
	mov r2, #8
	ldrsh r0, [r1, r2]
	cmp r0, #2
	bne _0805F4F4
	mov r3, r8
	ldrh r0, [r3, #28]
	add r0, #1
	lsl r0, r0, #3
	ldr r2, [sp, #32]
	add r0, r2, r0
	str r0, [sp, #36]
_0805F4F4:
	ldrh r0, [r7, #6]
	ldr r1, [r1, #4]
	mov r2, #1
	add r3, r4, #0
	bl sub_0803FE5C
	mov r1, #3
	str r1, [sp, #0]
	mov r1, #18
	mov r2, #5
	add r3, r6, #0
	bl sub_08057300
	bl sub_08059B40
	add r5, r0, #0
	cmp r5, #0
	ble _0805F534
	mov r4, #6
	mov r0, #134
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #21
	mov r2, #5
	add r3, r6, #0
	bl sub_08057300
	b _0805F54A
_0805F52C:
	.4byte gUnk_020316C0
_0805F530:
	.4byte gUnk_030069D0
_0805F534:
	cmp r5, #0
	bge _0805F54A
	mov r4, #7
	ldr r0, _0805F59C
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #21
	mov r2, #5
	add r3, r6, #0
	bl sub_08057300
_0805F54A:
	cmp r5, #0
	beq _0805F568
	ldr r3, _0805F5A0
	mov r1, #128
	lsl r1, r1, #3
	add r0, r1, #0
	orr r4, r0
	lsl r0, r4, #16
	lsr r0, r0, #16
	str r0, [sp, #0]
	add r0, r5, #0
	mov r1, #22
	mov r2, #5
	bl sub_08057300
_0805F568:
	bl sub_08059D00
	ldr r3, _0805F5A0
	mov r1, #8
	str r1, [sp, #0]
	mov r1, #26
	mov r2, #5
	bl sub_08057300
	mov r2, #0
	mov r3, #235
	lsl r3, r3, #1
	add r4, r3, #0
	ldr r0, _0805F5A4
	add r3, r0, #0
	ldr r1, _0805F5A8
_0805F588:
	add r0, r2, r4
	orr r0, r3
	strh r0, [r1, #0]
	add r1, #2
	add r2, #1
	cmp r2, #5
	ble _0805F588
	ldr r4, _0805F5AC
	b _0805F5C4
	.align 2, 0
_0805F59C:
	.4byte 0x107
_0805F5A0:
	.4byte gUnk_020316C0
_0805F5A4:
	.4byte 0xFFFFE000
_0805F5A8:
	.4byte 0x6003158
_0805F5AC:
	.4byte gUnk_030069D0
_0805F5B0:
	add r4, r5, #0
	ldr r2, _0805F62C
	add r1, r2, #0
	mov r2, #5
	ldr r0, _0805F630
_0805F5BA:
	strh r1, [r0, #0]
	sub r0, #2
	sub r2, #1
	cmp r2, #0
	bge _0805F5BA
_0805F5C4:
	mov r3, #8
	ldrsh r0, [r4, r3]
	cmp r0, #3
	beq _0805F5CE
	b _0805F840
_0805F5CE:
	mov r2, #0
	add r1, r7, #0
	add r1, #90
	add r5, r1, #0
	ldrh r0, [r1, #0]
	cmp r2, r0
	bge _0805F5EE
	mov r3, #233
	lsl r3, r3, #2
	add r0, r4, r3
_0805F5E2:
	strh r2, [r0, #0]
	add r0, #2
	add r2, #1
	ldrh r3, [r1, #0]
	cmp r2, r3
	blt _0805F5E2
_0805F5EE:
	ldr r4, _0805F634
	ldr r0, _0805F638
	add r1, r4, r0
	strh r2, [r1, #0]
	mov r2, #233
	lsl r2, r2, #2
	add r0, r4, r2
	mov r3, #0
	ldrsh r2, [r1, r3]
	sub r2, #1
	ldr r3, [r4, #4]
	mov r1, #0
	bl sub_0805A264
	ldr r2, _0805F63C
	ldrh r1, [r2, #12]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0805F65C
	ldrh r0, [r4, #14]
	add r0, #1
	strh r0, [r4, #14]
	ldrh r0, [r5, #0]
	cmp r0, #1
	bhi _0805F640
	mov r0, #124
	bl m4aSongNumStart
	b _0805F648
	.align 2, 0
_0805F62C:
	.4byte 0xE1DB
_0805F630:
	.4byte 0x6003162
_0805F634:
	.4byte gUnk_030069D0
_0805F638:
	.4byte 0x424
_0805F63C:
	.4byte gUnk_03005F60
_0805F640:
	mov r0, #155
	lsl r0, r0, #2
	bl m4aSongNumStart
_0805F648:
	ldr r1, _0805F658
	mov r2, #14
	ldrsh r0, [r1, r2]
	ldrh r5, [r5, #0]
	cmp r0, r5
	blt _0805F692
	mov r0, #0
	b _0805F690
_0805F658:
	.4byte gUnk_030069D0
_0805F65C:
	ldrh r1, [r2, #12]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805F692
	ldrh r0, [r4, #14]
	sub r0, #1
	strh r0, [r4, #14]
	ldrh r0, [r5, #0]
	cmp r0, #1
	bhi _0805F67A
	mov r0, #124
	bl m4aSongNumStart
	b _0805F682
_0805F67A:
	mov r0, #155
	lsl r0, r0, #2
	bl m4aSongNumStart
_0805F682:
	ldr r1, _0805F81C
	mov r3, #14
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bge _0805F692
	ldrh r0, [r5, #0]
	sub r0, #1
_0805F690:
	strh r0, [r1, #14]
_0805F692:
	ldr r0, _0805F81C
	mov r10, r0
	mov r1, #14
	ldrsh r0, [r0, r1]
	lsl r0, r0, #1
	ldr r2, _0805F820
	add r0, r0, r2
	ldrh r0, [r0, #0]
	ldr r3, [sp, #52]
	mov r2, #0
	ldrsh r1, [r3, r2]
	cmp r0, r1
	bne _0805F6AE
	b _0805F846
_0805F6AE:
	ldr r3, _0805F824
	mov r8, r3
	lsl r0, r1, #1
	ldr r1, [sp, #56]
	add r0, r1, r0
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r6, _0805F828
	add r0, r0, r6
	ldr r1, [r3, #0]
	add r1, r1, r0
	mov r9, r1
	mov r2, r9
	add r2, #8
	ldr r5, _0805F82C
	mov r4, #1
	str r4, [sp, #0]
	mov r0, #251
	lsl r0, r0, #1
	str r0, [sp, #4]
	mov r0, #16
	str r0, [sp, #8]
	mov r0, #12
	mov r1, #9
	add r3, r5, #0
	bl sub_0805712C
	mov r2, r10
	mov r3, #14
	ldrsh r0, [r2, r3]
	lsl r0, r0, #1
	ldr r1, _0805F820
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	ldr r2, [sp, #56]
	add r0, r2, r0
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r6
	mov r3, r8
	ldr r1, [r3, #0]
	add r1, r1, r0
	mov r9, r1
	mov r2, r9
	add r2, #8
	str r4, [sp, #0]
	ldr r0, _0805F830
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	mov r0, #21
	mov r1, #9
	add r3, r5, #0
	bl sub_0805712C
	ldr r0, [sp, #40]
	add r0, #24
	str r0, [sp, #40]
	ldr r1, [sp, #44]
	add r1, #24
	str r1, [sp, #44]
	mov r2, r9
	add r2, #30
	str r4, [sp, #0]
	ldr r0, _0805F834
	str r0, [sp, #4]
	mov r0, #2
	str r0, [sp, #8]
	mov r0, #13
	mov r1, #17
	add r3, r5, #0
	bl sub_0805712C
	ldr r0, _0805F838
	add r0, r10
	ldrh r0, [r0, #0]
	lsr r4, r0, #2
	mov r0, #7
	and r4, r0
	cmp r4, #4
	ble _0805F75E
	mov r0, #8
	sub r4, r0, r4
_0805F75E:
	mov r6, #0
	mov r2, r9
	ldrh r2, [r2, #26]
	cmp r6, r2
	bge _0805F7A8
	mov r3, #228
	lsl r3, r3, #1
	mov r8, r3
	lsr r0, r4, #31
	add r0, r4, r0
	asr r0, r0, #1
	sub r0, #114
	neg r5, r0
_0805F778:
	lsl r0, r4, #1
	add r0, r0, r4
	cmp r0, #0
	bge _0805F782
	add r0, #3
_0805F782:
	asr r0, r0, #2
	mov r3, #99
	sub r3, r3, r0
	mov r0, #128
	lsl r0, r0, #8
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	mov r0, r8
	mov r1, #13
	add r2, r5, #0
	bl sub_08052A88
	add r5, #8
	add r6, #1
	mov r0, r9
	ldrh r0, [r0, #26]
	cmp r6, r0
	blt _0805F778
_0805F7A8:
	mov r6, #0
	mov r1, r9
	ldrh r1, [r1, #28]
	cmp r6, r1
	bge _0805F7F2
	mov r2, #228
	lsl r2, r2, #1
	mov r8, r2
	lsr r0, r4, #31
	add r0, r4, r0
	asr r0, r0, #1
	sub r0, #114
	neg r5, r0
_0805F7C2:
	lsl r0, r4, #1
	add r0, r0, r4
	cmp r0, #0
	bge _0805F7CC
	add r0, #3
_0805F7CC:
	asr r0, r0, #2
	mov r3, #123
	sub r3, r3, r0
	mov r0, #128
	lsl r0, r0, #8
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	mov r0, r8
	mov r1, #13
	add r2, r5, #0
	bl sub_08052A88
	add r5, #8
	add r6, #1
	mov r3, r9
	ldrh r3, [r3, #28]
	cmp r6, r3
	blt _0805F7C2
_0805F7F2:
	ldr r0, _0805F83C
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0805F846
	ldr r0, _0805F81C
	mov r2, #14
	ldrsh r1, [r0, r2]
	lsl r1, r1, #1
	mov r3, #233
	lsl r3, r3, #2
	add r0, r0, r3
	add r1, r1, r0
	ldrh r0, [r1, #0]
	ldr r1, [sp, #52]
	strh r0, [r1, #0]
	mov r0, #121
	bl m4aSongNumStart
	b _0805F846
_0805F81C:
	.4byte gUnk_030069D0
_0805F820:
	.4byte gUnk_03006D74
_0805F824:
	.4byte gUnk_0825C888
_0805F828:
	.4byte gUnk_0825C884
_0805F82C:
	.4byte gUnk_020316C0
_0805F830:
	.4byte 0x206
_0805F834:
	.4byte 0x236
_0805F838:
	.4byte 0x426
_0805F83C:
	.4byte gUnk_03005F60
_0805F840:
	add r0, r7, #0
	bl sub_0805E964
_0805F846:
	ldr r1, _0805F924
	mov r2, #8
	ldrsh r0, [r1, r2]
	cmp r0, #3
	bne _0805F86A
	mov r3, #14
	ldrsh r0, [r1, r3]
	lsl r0, r0, #1
	mov r2, #233
	lsl r2, r2, #2
	add r1, r1, r2
	add r0, r0, r1
	ldrh r1, [r0, #0]
	ldr r3, [sp, #52]
	mov r2, #0
	ldrsh r0, [r3, r2]
	cmp r1, r0
	bne _0805F8C0
_0805F86A:
	ldr r2, _0805F928
	ldr r3, [sp, #52]
	mov r1, #0
	ldrsh r0, [r3, r1]
	lsl r0, r0, #1
	ldr r3, [sp, #56]
	add r0, r3, r0
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r1, _0805F92C
	add r0, r0, r1
	ldr r1, [r2, #0]
	add r1, r1, r0
	mov r9, r1
	mov r2, r9
	add r2, #8
	ldr r5, _0805F930
	mov r4, #1
	str r4, [sp, #0]
	mov r0, #251
	lsl r0, r0, #1
	str r0, [sp, #4]
	mov r0, #16
	str r0, [sp, #8]
	mov r0, #18
	mov r1, #9
	add r3, r5, #0
	bl sub_0805712C
	mov r2, r9
	add r2, #30
	str r4, [sp, #0]
	ldr r0, _0805F934
	str r0, [sp, #4]
	mov r0, #2
	str r0, [sp, #8]
	mov r0, #13
	mov r1, #17
	add r3, r5, #0
	bl sub_0805712C
_0805F8C0:
	ldr r2, _0805F928
	ldr r3, [sp, #52]
	mov r1, #0
	ldrsh r0, [r3, r1]
	lsl r0, r0, #1
	ldr r3, [sp, #56]
	add r0, r3, r0
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r1, _0805F92C
	add r0, r0, r1
	ldr r1, [r2, #0]
	add r1, r1, r0
	mov r9, r1
	ldr r0, _0805F924
	mov r2, #8
	ldrsh r0, [r0, r2]
	cmp r0, #4
	bne _0805F96E
	ldr r2, _0805F938
	ldrh r1, [r2, #12]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0805F94C
	ldrh r0, [r7, #12]
	cmp r0, #0
	beq _0805F944
	ldrh r1, [r7, #8]
	mov r3, r9
	ldrh r3, [r3, #26]
	cmp r1, r3
	bcs _0805F944
	sub r0, #1
	strh r0, [r7, #12]
	add r0, r1, #1
	strh r0, [r7, #8]
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r1, r9
	ldrh r1, [r1, #26]
	cmp r0, r1
	bne _0805F93C
	mov r0, #128
	bl m4aSongNumStart
	b _0805F96E
	.align 2, 0
_0805F924:
	.4byte gUnk_030069D0
_0805F928:
	.4byte gUnk_0825C888
_0805F92C:
	.4byte gUnk_0825C884
_0805F930:
	.4byte gUnk_020316C0
_0805F934:
	.4byte 0x236
_0805F938:
	.4byte gUnk_03005F60
_0805F93C:
	mov r0, #126
	bl m4aSongNumStart
	b _0805F96E
_0805F944:
	mov r0, #124
	bl m4aSongNumStart
	b _0805F96E
_0805F94C:
	ldrh r1, [r2, #12]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805F96E
	ldrh r0, [r7, #8]
	cmp r0, #0
	beq _0805F968
	sub r0, #1
	strh r0, [r7, #8]
	mov r0, #127
	bl m4aSongNumStart
	b _0805F96E
_0805F968:
	mov r0, #124
	bl m4aSongNumStart
_0805F96E:
	mov r2, r9
	ldrh r1, [r2, #26]
	ldrh r0, [r7, #8]
	cmp r0, r1
	bls _0805F97A
	strh r1, [r7, #8]
_0805F97A:
	ldr r0, _0805F9BC
	mov r3, #8
	ldrsh r0, [r0, r3]
	cmp r0, #5
	bne _0805F9F6
	ldr r2, _0805F9C0
	ldrh r1, [r2, #12]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0805F9D4
	ldrh r0, [r7, #12]
	cmp r0, #0
	beq _0805F9CC
	ldrh r1, [r7, #10]
	mov r2, r9
	ldrh r2, [r2, #28]
	cmp r1, r2
	bcs _0805F9CC
	sub r0, #1
	strh r0, [r7, #12]
	add r0, r1, #1
	strh r0, [r7, #10]
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r3, r9
	ldrh r3, [r3, #28]
	cmp r0, r3
	bne _0805F9C4
	mov r0, #128
	bl m4aSongNumStart
	b _0805F9F6
_0805F9BC:
	.4byte gUnk_030069D0
_0805F9C0:
	.4byte gUnk_03005F60
_0805F9C4:
	mov r0, #126
	bl m4aSongNumStart
	b _0805F9F6
_0805F9CC:
	mov r0, #124
	bl m4aSongNumStart
	b _0805F9F6
_0805F9D4:
	ldrh r1, [r2, #12]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805F9F6
	ldrh r0, [r7, #10]
	cmp r0, #0
	beq _0805F9F0
	sub r0, #1
	strh r0, [r7, #10]
	mov r0, #127
	bl m4aSongNumStart
	b _0805F9F6
_0805F9F0:
	mov r0, #124
	bl m4aSongNumStart
_0805F9F6:
	mov r0, r9
	ldrh r1, [r0, #28]
	ldrh r0, [r7, #10]
	cmp r0, r1
	bls _0805FA02
	strh r1, [r7, #10]
_0805FA02:
	ldr r6, _0805FAA4
	mov r1, r9
	ldrh r3, [r1, #26]
	ldrh r0, [r7, #8]
	str r0, [sp, #0]
	mov r0, #44
	str r0, [sp, #4]
	mov r0, #14
	mov r1, #12
	add r2, r6, #0
	bl sub_08055D64
	ldr r5, _0805FAA8
	mov r2, #8
	ldrsh r0, [r5, r2]
	cmp r0, #4
	bne _0805FA32
	mov r3, r9
	ldrh r0, [r3, #26]
	add r0, #1
	lsl r0, r0, #3
	ldr r1, [sp, #32]
	add r0, r1, r0
	str r0, [sp, #36]
_0805FA32:
	mov r2, r9
	ldrh r3, [r2, #28]
	ldrh r0, [r7, #10]
	str r0, [sp, #0]
	mov r0, #45
	str r0, [sp, #4]
	mov r0, #14
	mov r1, #15
	add r2, r6, #0
	bl sub_08055D64
	mov r3, #8
	ldrsh r0, [r5, r3]
	cmp r0, #5
	bne _0805FA5E
	mov r1, r9
	ldrh r0, [r1, #28]
	add r0, #1
	lsl r0, r0, #3
	ldr r2, [sp, #32]
	add r0, r2, r0
	str r0, [sp, #36]
_0805FA5E:
	ldrh r0, [r7, #8]
	mov r4, #1
	mov r3, r9
	ldrh r3, [r3, #26]
	cmp r0, r3
	bcs _0805FA6C
	mov r4, #0
_0805FA6C:
	ldrh r0, [r7, #8]
	ldr r1, [r5, #4]
	mov r2, #2
	add r3, r4, #0
	bl sub_0803FE5C
	mov r1, #3
	str r1, [sp, #0]
	mov r1, #18
	mov r2, #11
	add r3, r6, #0
	bl sub_08057300
	bl sub_08059BA0
	add r5, r0, #0
	cmp r5, #0
	ble _0805FAAC
	mov r4, #6
	mov r0, #134
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #21
	mov r2, #11
	add r3, r6, #0
	bl sub_08057300
	b _0805FAC2
_0805FAA4:
	.4byte gUnk_020316C0
_0805FAA8:
	.4byte gUnk_030069D0
_0805FAAC:
	cmp r5, #0
	bge _0805FAC2
	mov r4, #7
	ldr r0, _0805FB3C
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #21
	mov r2, #11
	add r3, r6, #0
	bl sub_08057300
_0805FAC2:
	cmp r5, #0
	beq _0805FAE0
	ldr r3, _0805FB40
	mov r1, #128
	lsl r1, r1, #3
	add r0, r1, #0
	orr r4, r0
	lsl r0, r4, #16
	lsr r0, r0, #16
	str r0, [sp, #0]
	add r0, r5, #0
	mov r1, #22
	mov r2, #11
	bl sub_08057300
_0805FAE0:
	bl sub_08059D60
	ldr r6, _0805FB40
	mov r1, #8
	str r1, [sp, #0]
	mov r1, #26
	mov r2, #11
	add r3, r6, #0
	bl sub_08057300
	ldrh r0, [r7, #10]
	mov r4, #1
	mov r2, r9
	ldrh r2, [r2, #28]
	cmp r0, r2
	bcs _0805FB02
	mov r4, #0
_0805FB02:
	ldrh r0, [r7, #10]
	ldr r1, _0805FB44
	ldr r1, [r1, #4]
	mov r2, #3
	add r3, r4, #0
	bl sub_0803FE5C
	mov r1, #3
	str r1, [sp, #0]
	mov r1, #18
	mov r2, #14
	add r3, r6, #0
	bl sub_08057300
	bl sub_08059C00
	add r5, r0, #0
	cmp r5, #0
	ble _0805FB48
	mov r4, #6
	mov r0, #134
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #21
	mov r2, #14
	add r3, r6, #0
	bl sub_08057300
	b _0805FB5E
_0805FB3C:
	.4byte 0x107
_0805FB40:
	.4byte gUnk_020316C0
_0805FB44:
	.4byte gUnk_030069D0
_0805FB48:
	cmp r5, #0
	bge _0805FB5E
	mov r4, #7
	ldr r0, _0805FC48
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #21
	mov r2, #14
	add r3, r6, #0
	bl sub_08057300
_0805FB5E:
	cmp r5, #0
	beq _0805FB7C
	ldr r3, _0805FC4C
	mov r1, #128
	lsl r1, r1, #3
	add r0, r1, #0
	orr r4, r0
	lsl r0, r4, #16
	lsr r0, r0, #16
	str r0, [sp, #0]
	add r0, r5, #0
	mov r1, #22
	mov r2, #14
	bl sub_08057300
_0805FB7C:
	bl sub_08059DC8
	ldr r3, _0805FC4C
	mov r4, #8
	str r4, [sp, #0]
	mov r1, #26
	mov r2, #14
	bl sub_08057300
	ldrh r0, [r7, #0]
	ldrh r1, [r7, #4]
	sub r0, r0, r1
	ldrh r1, [r7, #6]
	sub r0, r0, r1
	ldrh r1, [r7, #8]
	sub r0, r0, r1
	ldrh r1, [r7, #10]
	sub r0, r0, r1
	strh r0, [r7, #12]
	ldrh r0, [r7, #12]
	mov r1, #37
	mov r2, #108
	bl sub_0805765C
	ldrh r0, [r7, #0]
	mov r1, #61
	mov r2, #108
	bl sub_0805765C
	add r0, r7, #0
	mov r1, #6
	mov r2, #7
	mov r3, #4
	bl sub_08055AC4
	ldr r1, _0805FC50
	ldr r2, _0805FC54
	add r0, r1, r2
	ldrh r0, [r0, #0]
	lsr r7, r0, #1
	mov r0, #7
	and r7, r0
	cmp r7, #4
	ble _0805FBD6
	sub r7, r4, r7
_0805FBD6:
	mov r3, #8
	ldrsh r0, [r1, r3]
	cmp r0, #0
	beq _0805FBE2
	cmp r0, #3
	bne _0805FBEA
_0805FBE2:
	ldr r0, [sp, #40]
	str r0, [sp, #32]
	ldr r1, [sp, #44]
	str r1, [sp, #36]
_0805FBEA:
	ldr r2, _0805FC50
	mov r8, r2
	mov r3, #8
	ldrsh r0, [r2, r3]
	lsl r4, r0, #1
	add r4, r4, r0
	lsl r4, r4, #3
	mov r6, #225
	lsl r6, r6, #1
	ldr r0, [sp, #32]
	sub r2, r0, r7
	ldr r0, _0805FC58
	str r0, [sp, #0]
	mov r5, #0
	str r5, [sp, #4]
	add r0, r6, #0
	mov r1, #11
	add r3, r4, #0
	bl sub_08052A88
	ldr r1, [sp, #36]
	add r2, r1, r7
	sub r2, #1
	mov r0, #128
	lsl r0, r0, #8
	str r0, [sp, #0]
	str r5, [sp, #4]
	add r0, r6, #0
	mov r1, #11
	add r3, r4, #0
	bl sub_08052A88
	ldr r2, _0805FC5C
	ldr r0, _0805FC60
	add r0, #254
	ldrh r1, [r2, #10]
	ldrh r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	beq _0805FC64
	mov r0, #4
	mov r2, r8
	str r0, [r2, #0]
	mov r0, #129
	bl m4aSongNumStart
	b _0805FCD8
_0805FC48:
	.4byte 0x107
_0805FC4C:
	.4byte gUnk_020316C0
_0805FC50:
	.4byte gUnk_030069D0
_0805FC54:
	.4byte 0x426
_0805FC58:
	.4byte 0x10008000
_0805FC5C:
	.4byte gUnk_03005F60
_0805FC60:
	.4byte gUnk_03003670
_0805FC64:
	ldrh r1, [r2, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0805FCD8
	ldr r0, _0805FC90
	bl m4aSongNumStart
	mov r0, #133
	lsl r0, r0, #3
	add r0, r8
	ldrh r1, [r0, #0]
	mov r0, #128
	and r0, r1
	lsl r0, r0, #16
	lsr r5, r0, #16
	cmp r5, #0
	beq _0805FC94
	mov r0, #8
	mov r3, r8
	str r0, [r3, #0]
	b _0805FCD8
_0805FC90:
	.4byte 0x26F
_0805FC94:
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _0805FCD4
	mov r1, r8
	ldr r0, [r1, #4]
	mov r1, sp
	add r1, #18
	add r2, sp, #20
	mov r4, sp
	add r4, #22
	add r3, sp, #28
	str r3, [sp, #0]
	add r3, r4, #0
	bl sub_0803EF94
	ldrh r1, [r4, #0]
	ldr r0, _0805FCD0
	add r0, r8
	strh r1, [r0, #0]
	mov r1, #135
	lsl r1, r1, #3
	add r1, r8
	ldr r0, [sp, #28]
	str r0, [r1, #0]
	mov r2, r8
	str r5, [r2, #0]
	strh r5, [r2, #8]
	b _0805FCD8
	.align 2, 0
_0805FCD0:
	.4byte 0x43C
_0805FCD4:
	bl sub_0804F228
_0805FCD8:
	ldr r4, _0805FEA8
	mov r3, #133
	lsl r3, r3, #3
	add r5, r4, r3
	ldrh r0, [r5, #0]
	mov r1, #7
	and r1, r0
	sub r0, r1, #1
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #1
	bls _0805FDA4
	cmp r1, #4
	beq _0805FDA4
	ldr r1, _0805FEAC
	ldr r0, _0805FEB0
	add r0, #252
	ldrh r1, [r1, #10]
	ldrh r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	beq _0805FDA4
	ldr r0, [r4, #4]
	add r0, #1
	str r0, [r4, #4]
	ldr r0, _0805FEB4
	bl m4aSongNumStart
	ldr r0, [r4, #4]
	mov r1, #3
	bl DivRem
	str r0, [r4, #4]
	cmp r0, #0
	bne _0805FD2C
	ldrh r1, [r5, #0]
	mov r2, #1
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _0805FD2C
	str r2, [r4, #4]
_0805FD2C:
	ldr r0, _0805FEA8
	ldr r1, [r0, #4]
	add r4, r0, #0
	cmp r1, #1
	bne _0805FD4A
	mov r1, #133
	lsl r1, r1, #3
	add r0, r4, r1
	ldrh r1, [r0, #0]
	mov r2, #2
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _0805FD4A
	str r2, [r4, #4]
_0805FD4A:
	ldr r0, [r4, #4]
	cmp r0, #2
	bne _0805FD66
	mov r2, #133
	lsl r2, r2, #3
	add r0, r4, r2
	ldrh r1, [r0, #0]
	mov r0, #4
	and r0, r1
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #0
	bne _0805FD66
	str r0, [r4, #4]
_0805FD66:
	ldr r1, [r4, #4]
	mov r0, #164
	mul r1, r0
	add r0, r4, #0
	add r0, #20
	add r7, r1, r0
	mov r0, #253
	lsl r0, r0, #6
	add r1, r7, #0
	add r1, #160
	mov r3, #0
	ldrsh r1, [r1, r3]
	mov r2, #9
	bl sub_08055834
	mov r0, #255
	lsl r0, r0, #6
	add r1, r7, #0
	add r1, #162
	mov r2, #0
	ldrsh r1, [r1, r2]
	mov r2, #10
	bl sub_08055834
	bl sub_08055E50
	add r0, r7, #0
	bl sub_0805E7D8
	mov r0, #0
	strh r0, [r4, #8]
_0805FDA4:
	mov r0, #253
	lsl r0, r0, #1
	mov r5, #128
	lsl r5, r5, #23
	str r5, [sp, #0]
	mov r4, #0
	str r4, [sp, #4]
	mov r1, #9
	mov r2, #0
	mov r3, #128
	bl sub_08052A88
	mov r0, #255
	lsl r0, r0, #1
	str r5, [sp, #0]
	str r4, [sp, #4]
	mov r1, #10
	mov r2, #48
	mov r3, #128
	bl sub_08052A88
	mov r0, #153
	lsl r0, r0, #1
	ldr r3, _0805FEB8
	mov r8, r3
	str r3, [sp, #0]
	mov r4, #1
	str r4, [sp, #4]
	mov r1, #14
	mov r2, #128
	mov r3, #15
	bl sub_08052A88
	mov r0, #169
	lsl r0, r0, #1
	mov r6, #128
	lsl r6, r6, #24
	str r6, [sp, #0]
	str r4, [sp, #4]
	mov r1, #14
	mov r2, #192
	mov r3, #15
	bl sub_08052A88
	mov r0, #177
	lsl r0, r0, #1
	ldr r5, _0805FEBC
	str r5, [sp, #0]
	str r4, [sp, #4]
	mov r1, #14
	mov r2, #128
	mov r3, #47
	bl sub_08052A88
	mov r0, #181
	lsl r0, r0, #1
	str r5, [sp, #0]
	str r4, [sp, #4]
	mov r1, #14
	mov r2, #160
	mov r3, #47
	bl sub_08052A88
	mov r0, #185
	lsl r0, r0, #1
	str r5, [sp, #0]
	str r4, [sp, #4]
	mov r1, #14
	mov r2, #192
	mov r3, #47
	bl sub_08052A88
	mov r0, #189
	lsl r0, r0, #1
	mov r1, r8
	str r1, [sp, #0]
	str r4, [sp, #4]
	mov r1, #15
	mov r2, #128
	mov r3, #84
	bl sub_08052A88
	mov r0, #205
	lsl r0, r0, #1
	str r6, [sp, #0]
	str r4, [sp, #4]
	mov r1, #15
	mov r2, #192
	mov r3, #84
	bl sub_08052A88
	mov r0, #213
	lsl r0, r0, #1
	str r5, [sp, #0]
	str r4, [sp, #4]
	mov r1, #15
	mov r2, #128
	mov r3, #116
	bl sub_08052A88
	mov r0, #217
	lsl r0, r0, #1
	str r5, [sp, #0]
	str r4, [sp, #4]
	mov r1, #15
	mov r2, #160
	mov r3, #116
	bl sub_08052A88
	mov r0, #221
	lsl r0, r0, #1
	str r5, [sp, #0]
	str r4, [sp, #4]
	mov r1, #15
	mov r2, #192
	mov r3, #116
	bl sub_08052A88
	ldr r0, _0805FEC0
	mov r1, #7
	bl sub_08056438
	add sp, #60
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0805FEA8:
	.4byte gUnk_030069D0
_0805FEAC:
	.4byte gUnk_03005F60
_0805FEB0:
	.4byte gUnk_03003670
_0805FEB4:
	.4byte 0x277
_0805FEB8:
	.4byte 0xC0004000
_0805FEBC:
	.4byte 0x80004000
_0805FEC0:
	.4byte gUnk_020316C0
