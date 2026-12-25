	thumb_func_start sub_08060344
sub_08060344:
	push {r4, r5, r6, lr}
	sub sp, #12
	mov r5, #0
	ldr r0, _0806037C
	bl sub_0805644C
	ldr r2, _08060380
	ldrh r1, [r2, #8]
	mov r3, #1
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	bne _080603A2
	ldrh r1, [r2, #10]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08060388
	ldr r1, _08060384
	ldrh r0, [r1, #18]
	cmp r0, #0
	beq _080603AA
	strh r5, [r1, #18]
	mov r0, #120
	bl m4aSongNumStart
	b _080603A2
	.align 2, 0
_0806037C:
	.4byte gUnk_020316C0
_08060380:
	.4byte gUnk_03005F60
_08060384:
	.4byte gUnk_030069D0
_08060388:
	ldrh r1, [r2, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _080603A2
	ldr r1, _080603C8
	ldrh r0, [r1, #18]
	cmp r0, #0
	bne _080603D4
	strh r3, [r1, #18]
	mov r0, #120
	bl m4aSongNumStart
_080603A2:
	ldr r0, _080603C8
	ldrh r0, [r0, #18]
	cmp r0, #0
	bne _080603D4
_080603AA:
	mov r4, #4
	mov r6, #5
	ldr r0, _080603CC
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _080603BC
	b _080604F4
_080603BC:
	ldr r0, _080603D0
	bl m4aSongNumStart
	mov r5, #2
	b _080604F4
	.align 2, 0
_080603C8:
	.4byte gUnk_030069D0
_080603CC:
	.4byte gUnk_03005F60
_080603D0:
	.4byte 0x26F
_080603D4:
	mov r4, #5
	mov r6, #4
	ldr r0, _080604AC
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _080603E6
	b _080604F4
_080603E6:
	mov r0, #0
	str r0, [sp, #8]
	ldr r1, _080604B0
	ldr r2, _080604B4
	add r0, sp, #8
	bl CpuSet
	mov r1, #0
	mov r0, #253
	lsl r0, r0, #1
	add r6, r0, #0
	mov r0, #128
	lsl r0, r0, #6
	add r4, r0, #0
	ldr r3, _080604B8
	ldr r2, _080604BC
	mov r0, #129
	lsl r0, r0, #2
	add r5, r0, #0
_0806040C:
	add r0, r1, r6
	orr r0, r4
	strh r0, [r2, #0]
	add r0, r1, r5
	orr r0, r4
	strh r0, [r3, #0]
	add r3, #2
	add r2, #2
	add r1, #1
	cmp r1, #9
	ble _0806040C
	mov r1, #0
	ldr r0, _080604C0
	add r6, r0, #0
	mov r0, #128
	lsl r0, r0, #6
	add r4, r0, #0
	ldr r3, _080604C4
	ldr r2, _080604C8
	ldr r0, _080604CC
	add r5, r0, #0
_08060436:
	add r0, r1, r6
	orr r0, r4
	strh r0, [r2, #0]
	add r0, r1, r5
	orr r0, r4
	strh r0, [r3, #0]
	add r3, #2
	add r2, #2
	add r1, #1
	cmp r1, #11
	ble _08060436
	mov r1, #0
	ldr r0, _080604D0
	add r6, r0, #0
	mov r0, #128
	lsl r0, r0, #6
	add r4, r0, #0
	ldr r3, _080604D4
	ldr r2, _080604D8
	ldr r0, _080604DC
	add r5, r0, #0
_08060460:
	add r0, r1, r6
	orr r0, r4
	strh r0, [r2, #0]
	add r0, r1, r5
	orr r0, r4
	strh r0, [r3, #0]
	add r3, #2
	add r2, #2
	add r1, #1
	cmp r1, #11
	ble _08060460
	mov r1, #0
	ldr r0, _080604E0
	add r6, r0, #0
	mov r0, #128
	lsl r0, r0, #6
	add r4, r0, #0
	ldr r3, _080604E4
	ldr r2, _080604E8
	ldr r0, _080604EC
	add r5, r0, #0
_0806048A:
	add r0, r1, r6
	orr r0, r4
	strh r0, [r2, #0]
	add r0, r1, r5
	orr r0, r4
	strh r0, [r3, #0]
	add r3, #2
	add r2, #2
	add r1, #1
	cmp r1, #11
	ble _0806048A
	ldr r0, _080604F0
	mov r1, #2
	bl sub_080569B0
	mov r5, #1
	b _0806055E
_080604AC:
	.4byte gUnk_03005F60
_080604B0:
	.4byte 0x6003800
_080604B4:
	.4byte 0x5000200
_080604B8:
	.4byte 0x6003954
_080604BC:
	.4byte 0x6003914
_080604C0:
	.4byte 0x296
_080604C4:
	.4byte 0x6003AD2
_080604C8:
	.4byte 0x6003A92
_080604CC:
	.4byte 0x2A6
_080604D0:
	.4byte 0x2B6
_080604D4:
	.4byte 0x6003B52
_080604D8:
	.4byte 0x6003B12
_080604DC:
	.4byte 0x2C6
_080604E0:
	.4byte 0x2D6
_080604E4:
	.4byte 0x6003BD2
_080604E8:
	.4byte 0x6003B92
_080604EC:
	.4byte 0x2E6
_080604F0:
	.4byte 0x32E
_080604F4:
	ldr r0, _08060588
	str r0, [sp, #0]
	str r4, [sp, #4]
	mov r0, #9
	mov r1, #10
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _0806058C
	str r0, [sp, #0]
	str r6, [sp, #4]
	mov r0, #15
	mov r1, #10
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _08060590
	str r0, [sp, #0]
	mov r4, #2
	str r4, [sp, #4]
	mov r0, #8
	mov r1, #5
	mov r2, #16
	mov r3, #2
	bl sub_0805646C
	mov r0, #243
	lsl r0, r0, #1
	str r0, [sp, #0]
	str r4, [sp, #4]
	mov r0, #11
	mov r1, #7
	mov r2, #10
	mov r3, #2
	bl sub_0805646C
	ldr r0, _08060594
	mov r1, #7
	bl sub_08056438
	ldr r0, _08060598
	ldrh r0, [r0, #10]
	and r4, r0
	cmp r4, #0
	beq _0806055A
	ldr r0, _0806059C
	bl m4aSongNumStart
	mov r5, #2
_0806055A:
	cmp r5, #0
	beq _080605D6
_0806055E:
	bl sub_08056938
	cmp r5, #2
	bne _080605CA
	ldr r4, _080605A0
	mov r1, #133
	lsl r1, r1, #3
	add r0, r4, r1
	ldrh r1, [r0, #0]
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _080605A8
	ldr r0, _080605A4
	mov r1, #3
	bl m4aMPlayFadeIn
	mov r0, #0
	str r0, [r4, #0]
	strh r5, [r4, #8]
	b _080605D6
_08060588:
	.4byte 0x316
_0806058C:
	.4byte 0x322
_08060590:
	.4byte 0x20E
_08060594:
	.4byte gUnk_020316C0
_08060598:
	.4byte gUnk_03005F60
_0806059C:
	.4byte 0x26F
_080605A0:
	.4byte gUnk_030069D0
_080605A4:
	.4byte gUnk_0203FB60
_080605A8:
	bl sub_0804EA44
	cmp r0, #0
	beq _080605C4
	ldr r0, _080605C0
	mov r1, #3
	bl m4aMPlayFadeIn
	bl sub_0804F228
	b _080605D6
	.align 2, 0
_080605C0:
	.4byte gUnk_0203FB60
_080605C4:
	mov r0, #14
	str r0, [r4, #0]
	b _080605D6
_080605CA:
	ldr r1, _080605E0
	mov r0, #13
	str r0, [r1, #0]
	mov r0, #121
	bl m4aSongNumStart
_080605D6:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_080605E0:
	.4byte gUnk_030069D0
