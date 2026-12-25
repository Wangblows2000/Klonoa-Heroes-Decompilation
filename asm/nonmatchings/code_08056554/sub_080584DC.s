	thumb_func_start sub_080584DC
sub_080584DC:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #36
	ldr r0, _08058524
	bl sub_0805644C
	bl sub_08057FFC
	add r7, r0, #0
	ldr r2, _08058528
	ldr r1, [r2, #4]
	mov r0, #164
	mul r1, r0
	add r0, r2, #0
	add r0, #20
	add r1, r1, r0
	mov r8, r1
	cmp r7, #0
	bne _08058558
	ldr r3, _0805852C
	ldrh r1, [r3, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08058534
	ldrh r1, [r2, #8]
	mov r3, #8
	ldrsh r0, [r2, r3]
	cmp r0, #0
	bgt _08058530
	strh r7, [r2, #8]
	b _0805855C
	.align 2, 0
_08058524:
	.4byte gUnk_020316C0
_08058528:
	.4byte gUnk_030069D0
_0805852C:
	.4byte gUnk_03005F60
_08058530:
	sub r0, r1, #1
	b _0805854E
_08058534:
	ldrh r1, [r3, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0805855C
	ldrh r1, [r2, #8]
	mov r6, #8
	ldrsh r0, [r2, r6]
	cmp r0, #1
	ble _0805854C
	mov r0, #2
	b _0805855A
_0805854C:
	add r0, r1, #1
_0805854E:
	strh r0, [r2, #8]
	mov r0, #120
	bl m4aSongNumStart
	b _0805855C
_08058558:
	mov r0, #0
_0805855A:
	strh r0, [r2, #8]
_0805855C:
	mov r2, #0
	ldr r3, _08058588
	mov r0, sp
	add r0, #12
	str r0, [sp, #24]
	mov r1, sp
	add r1, #14
	str r1, [sp, #28]
	add r6, sp, #16
	mov r9, r6
	add r0, #8
	str r0, [sp, #32]
	mov r1, #8
	ldrsh r0, [r3, r1]
	mov r4, #8
	mov r3, #7
	add r1, sp, #8
_0805857E:
	cmp r0, r2
	bne _0805858C
	strb r4, [r1, #0]
	b _0805858E
	.align 2, 0
_08058588:
	.4byte gUnk_030069D0
_0805858C:
	strb r3, [r1, #0]
_0805858E:
	add r1, #1
	add r2, #1
	cmp r2, #2
	ble _0805857E
	cmp r7, #0
	bne _08058634
	ldr r0, _080585C4
	str r0, [sp, #0]
	add r0, sp, #8
	ldrb r0, [r0, #0]
	str r0, [sp, #4]
	mov r0, #16
	mov r1, #12
	mov r2, #10
	mov r3, #2
	bl sub_0805646C
	bl sub_0804EA64
	cmp r0, #1
	beq _080585D8
	cmp r0, #1
	bgt _080585C8
	cmp r0, #0
	beq _080585D2
	b _08058612
	.align 2, 0
_080585C4:
	.4byte 0x236
_080585C8:
	cmp r0, #2
	beq _080585DE
	cmp r0, #3
	beq _080585FC
	b _08058612
_080585D2:
	mov r0, #253
	lsl r0, r0, #1
	b _080585E0
_080585D8:
	mov r0, #243
	lsl r0, r0, #1
	b _080585E0
_080585DE:
	ldr r0, _080585F8
_080585E0:
	str r0, [sp, #0]
	add r0, sp, #8
	ldrb r0, [r0, #1]
	str r0, [sp, #4]
	mov r0, #16
	mov r1, #14
	mov r2, #10
	mov r3, #2
	bl sub_0805646C
	b _08058612
	.align 2, 0
_080585F8:
	.4byte 0x20E
_080585FC:
	ldr r0, _0805862C
	str r0, [sp, #0]
	add r0, sp, #8
	ldrb r0, [r0, #1]
	str r0, [sp, #4]
	mov r0, #16
	mov r1, #14
	mov r2, #10
	mov r3, #2
	bl sub_0805646C
_08058612:
	ldr r0, _08058630
	str r0, [sp, #0]
	add r0, sp, #8
	ldrb r0, [r0, #2]
	str r0, [sp, #4]
	mov r0, #16
	mov r1, #16
	mov r2, #10
	mov r3, #2
	bl sub_0805646C
	b _0805864A
	.align 2, 0
_0805862C:
	.4byte 0x222
_08058630:
	.4byte 0x24A
_08058634:
	ldr r0, _08058730
	str r0, [sp, #0]
	add r0, sp, #8
	ldrb r0, [r0, #0]
	str r0, [sp, #4]
	mov r0, #16
	mov r1, #15
	mov r2, #10
	mov r3, #2
	bl sub_0805646C
_0805864A:
	mov r2, r8
	ldrh r0, [r2, #0]
	ldrh r1, [r2, #4]
	sub r0, r0, r1
	ldrh r1, [r2, #6]
	sub r0, r0, r1
	ldrh r1, [r2, #8]
	sub r0, r0, r1
	ldrh r1, [r2, #10]
	sub r0, r0, r1
	mov r3, #0
	mov r10, r3
	strh r0, [r2, #12]
	ldrh r0, [r2, #12]
	mov r1, #37
	mov r2, #108
	bl sub_0805765C
	mov r6, r8
	ldrh r0, [r6, #0]
	mov r1, #61
	mov r2, #108
	bl sub_0805765C
	ldr r6, _08058734
	ldr r0, [r6, #4]
	ldr r1, [sp, #32]
	str r1, [sp, #0]
	ldr r1, [sp, #24]
	ldr r2, [sp, #28]
	mov r3, r9
	bl sub_0803EF94
	ldr r0, _08058738
	str r0, [sp, #0]
	mov r5, #4
	str r5, [sp, #4]
	mov r0, #1
	mov r1, #3
	mov r2, #3
	mov r3, #1
	bl sub_0805646C
	ldr r2, [sp, #24]
	mov r3, #0
	ldrsh r0, [r2, r3]
	ldr r4, _0805873C
	str r5, [sp, #0]
	mov r1, #4
	mov r2, #3
	add r3, r4, #0
	bl sub_08057300
	mov r0, #36
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #7
	mov r2, #3
	add r3, r4, #0
	bl sub_08057300
	ldr r1, [sp, #28]
	mov r2, #0
	ldrsh r0, [r1, r2]
	ldr r1, _08058740
	str r1, [sp, #0]
	mov r1, #8
	mov r2, #3
	add r3, r4, #0
	bl sub_08057300
	mov r3, #133
	lsl r3, r3, #3
	add r5, r6, r3
	ldrh r2, [r5, #0]
	mov r0, #32
	and r0, r2
	cmp r0, #0
	beq _080587A8
	ldr r0, _08058744
	add r4, r6, r0
	mov r3, r9
	mov r0, #0
	ldrsh r1, [r3, r0]
	mov r3, #0
	ldrsh r0, [r4, r3]
	cmp r1, r0
	ble _08058750
	mov r0, #16
	and r0, r2
	cmp r0, #0
	bne _0805870E
	mov r0, #16
	orr r0, r2
	strh r0, [r5, #0]
	ldr r0, _08058748
	bl m4aSongNumStart
_0805870E:
	ldrh r0, [r4, #0]
	add r0, #1
	mov r6, r9
	ldrh r3, [r6, #0]
	lsl r2, r3, #16
	asr r1, r2, #23
	add r0, r0, r1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, r2
	blt _080587A8
	strh r3, [r4, #0]
	ldr r0, _0805874C
	bl m4aSongNumStart
	b _080587A8
	.align 2, 0
_08058730:
	.4byte 0x236
_08058734:
	.4byte gUnk_030069D0
_08058738:
	.4byte 0x12B
_0805873C:
	.4byte gUnk_020316C0
_08058740:
	.4byte 0x404
_08058744:
	.4byte 0x43C
_08058748:
	.4byte 0x275
_0805874C:
	.4byte 0x276
_08058750:
	mov r0, #135
	lsl r0, r0, #3
	add r4, r6, r0
	ldr r1, [sp, #20]
	ldr r0, [r4, #0]
	cmp r1, r0
	ble _0805878C
	mov r0, #16
	and r0, r2
	cmp r0, #0
	bne _08058772
	mov r0, #16
	orr r0, r2
	strh r0, [r5, #0]
	ldr r0, _08058788
	bl m4aSongNumStart
_08058772:
	ldr r0, [r4, #0]
	add r0, #1
	ldr r2, [sp, #20]
	asr r1, r2, #7
	add r0, r0, r1
	str r0, [r4, #0]
	cmp r0, r2
	blt _080587A8
	str r2, [r4, #0]
	b _080587A8
	.align 2, 0
_08058788:
	.4byte 0x275
_0805878C:
	mov r0, #16
	and r0, r2
	cmp r0, #0
	beq _080587A8
	ldr r0, _080588C8
	bl sub_08064B94
	ldrh r1, [r5, #0]
	ldr r0, _080588CC
	and r0, r1
	strh r0, [r5, #0]
	ldr r0, _080588D0
	bl m4aSongNumStart
_080587A8:
	ldr r4, _080588D4
	ldr r1, _080588D8
	add r0, r4, r1
	mov r2, #0
	ldrsh r0, [r0, r2]
	ldr r6, _080588DC
	ldr r5, _080588E0
	str r5, [sp, #0]
	mov r1, #20
	mov r2, #9
	add r3, r6, #0
	bl sub_080574A4
	mov r3, #135
	lsl r3, r3, #3
	add r4, r4, r3
	ldr r0, [r4, #0]
	str r5, [sp, #0]
	mov r1, #20
	mov r2, #10
	add r3, r6, #0
	bl sub_080574A4
	cmp r7, #0
	beq _08058858
	ldr r0, _080588E4
	str r0, [sp, #0]
	mov r4, #8
	str r4, [sp, #4]
	mov r0, #13
	mov r1, #9
	mov r2, #17
	mov r3, #6
	bl sub_0805646C
	mov r0, #1
	and r0, r7
	cmp r0, #0
	bne _0805880A
	mov r0, #177
	lsl r0, r0, #2
	str r0, [sp, #0]
	str r4, [sp, #4]
	mov r0, #14
	mov r1, #12
	mov r2, #6
	mov r3, #1
	bl sub_0805646C
_0805880A:
	mov r0, #2
	and r0, r7
	cmp r0, #0
	bne _08058824
	ldr r0, _080588E8
	str r0, [sp, #0]
	str r4, [sp, #4]
	mov r0, #20
	mov r1, #12
	mov r2, #9
	mov r3, #1
	bl sub_0805646C
_08058824:
	mov r0, #4
	and r0, r7
	cmp r0, #0
	bne _0805883E
	ldr r0, _080588EC
	str r0, [sp, #0]
	str r4, [sp, #4]
	mov r0, #14
	mov r1, #13
	mov r2, #6
	mov r3, #1
	bl sub_0805646C
_0805883E:
	add r0, r7, #0
	and r0, r4
	cmp r0, #0
	bne _08058858
	ldr r0, _080588F0
	str r0, [sp, #0]
	str r4, [sp, #4]
	mov r0, #20
	mov r1, #13
	mov r2, #9
	mov r3, #1
	bl sub_0805646C
_08058858:
	ldr r0, _080588F4
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	bne _08058866
	b _080589C0
_08058866:
	mov r0, #121
	bl m4aSongNumStart
	ldr r4, _080588D4
	ldr r0, [r4, #4]
	ldr r6, [sp, #32]
	str r6, [sp, #0]
	ldr r1, [sp, #24]
	ldr r2, [sp, #28]
	mov r3, r9
	bl sub_0803EF94
	mov r0, r9
	ldrh r1, [r0, #0]
	ldr r2, _080588D8
	add r0, r4, r2
	strh r1, [r0, #0]
	mov r3, #135
	lsl r3, r3, #3
	add r1, r4, r3
	ldr r0, [sp, #20]
	str r0, [r1, #0]
	mov r6, #133
	lsl r6, r6, #3
	add r5, r4, r6
	ldrh r1, [r5, #0]
	mov r0, #32
	orr r0, r1
	strh r0, [r5, #0]
	mov r1, #16
	and r0, r1
	cmp r0, #0
	beq _080588B6
	ldr r0, _080588C8
	bl sub_08064B94
	ldrh r1, [r5, #0]
	ldr r0, _080588CC
	and r0, r1
	strh r0, [r5, #0]
_080588B6:
	mov r1, #8
	ldrsh r0, [r4, r1]
	cmp r0, #1
	beq _0805890A
	cmp r0, #1
	bgt _080588F8
	cmp r0, #0
	beq _080588FE
	b _080589C0
_080588C8:
	.4byte 0x275
_080588CC:
	.4byte 0xFFEF
_080588D0:
	.4byte 0x276
_080588D4:
	.4byte gUnk_030069D0
_080588D8:
	.4byte 0x43C
_080588DC:
	.4byte gUnk_020316C0
_080588E0:
	.4byte 0x403
_080588E4:
	.4byte 0x25E
_080588E8:
	.4byte 0x2CA
_080588EC:
	.4byte 0x2D3
_080588F0:
	.4byte 0x2D9
_080588F4:
	.4byte gUnk_03005F60
_080588F8:
	cmp r0, #2
	beq _080589BC
	b _080589C0
_080588FE:
	cmp r7, #0
	beq _08058906
	mov r0, #6
	b _080589BE
_08058906:
	mov r0, #2
	b _080589BE
_0805890A:
	bl sub_0804F228
	mov r1, #0
	add r3, r4, #0
	add r0, r3, #0
	add r0, #104
	mov r4, #2
_08058918:
	str r1, [r0, #0]
	str r1, [r0, #72]
	add r0, #164
	sub r4, #1
	cmp r4, #0
	bge _08058918
	mov r2, #162
	lsl r2, r2, #2
	add r0, r3, r2
	mov r1, #0
	str r1, [r0, #0]
	mov r6, #163
	lsl r6, r6, #2
	add r0, r3, r6
	str r1, [r0, #0]
	mov r2, #0
	ldr r0, _080589A0
	add r1, r3, r0
	mov r4, #6
_0805893E:
	ldrb r0, [r1, #8]
	ldrb r3, [r1, #0]
	add r0, r0, r3
	strb r0, [r1, #0]
	strb r2, [r1, #8]
	add r1, #1
	sub r4, #1
	cmp r4, #0
	bge _0805893E
	mov r4, #0
	ldr r0, _080589A4
	ldr r6, _080589A8
	add r5, r0, r6
	mov r3, #0
	ldr r1, _080589AC
	add r2, r0, r1
_0805895E:
	add r1, r4, r5
	ldrb r0, [r1, #0]
	ldrb r6, [r2, #0]
	add r0, r0, r6
	strb r0, [r2, #0]
	strb r3, [r1, #0]
	add r2, #1
	add r4, #1
	cmp r4, #63
	ble _0805895E
	ldr r1, _080589A4
	ldr r2, _080589B0
	add r0, r1, r2
	mov r2, #0
	strh r2, [r0, #0]
	mov r3, #135
	lsl r3, r3, #3
	add r0, r1, r3
	str r2, [r0, #0]
	ldr r6, _080589B4
	add r0, r1, r6
	strh r2, [r0, #0]
	add r3, #6
	add r0, r1, r3
	strh r2, [r0, #0]
	sub r6, #20
	add r1, r1, r6
	ldrh r2, [r1, #0]
	ldr r0, _080589B8
	and r0, r2
	strh r0, [r1, #0]
	b _080589C0
	.align 2, 0
_080589A0:
	.4byte 0x392
_080589A4:
	.4byte gUnk_030069D0
_080589A8:
	.4byte 0x352
_080589AC:
	.4byte 0x312
_080589B0:
	.4byte 0x42A
_080589B4:
	.4byte 0x43C
_080589B8:
	.4byte 0xFFDF
_080589BC:
	mov r0, #10
_080589BE:
	str r0, [r4, #0]
_080589C0:
	ldr r0, _08058A04
	mov r1, #133
	lsl r1, r1, #3
	add r0, r0, r1
	ldrh r0, [r0, #0]
	mov r1, #7
	and r1, r0
	sub r0, r1, #1
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #1
	bls _08058A22
	cmp r1, #4
	beq _08058A22
	ldr r0, _08058A08
	add r0, #249
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _08058A0C
	mov r0, #205
	lsl r0, r0, #1
	str r0, [sp, #0]
	mov r0, #14
	str r0, [sp, #4]
	mov r0, #0
	mov r1, #19
	mov r2, #11
	mov r3, #1
	bl sub_0805646C
	b _08058A22
	.align 2, 0
_08058A04:
	.4byte gUnk_030069D0
_08058A08:
	.4byte gUnk_03003670
_08058A0C:
	mov r0, #220
	lsl r0, r0, #1
	str r0, [sp, #0]
	mov r0, #14
	str r0, [sp, #4]
	mov r0, #19
	mov r1, #19
	mov r2, #11
	mov r3, #1
	bl sub_0805646C
_08058A22:
	mov r0, r8
	mov r1, #6
	mov r2, #2
	mov r3, #5
	bl sub_08055AC4
	ldr r2, _08058C7C
	ldr r3, _08058C80
	add r0, r2, r3
	ldrh r1, [r0, #0]
	mov r0, #63
	and r0, r1
	cmp r0, #20
	bls _08058A76
	mov r6, #1
	mov r4, #0
	ldr r0, _08058C84
	add r7, r2, r0
	ldr r5, _08058C88
_08058A48:
	ldrh r0, [r7, #0]
	asr r0, r4
	mov r1, #1
	and r0, r1
	cmp r0, #0
	beq _08058A6A
	asr r0, r5, #5
	ldr r1, _08058C8C
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #8
	add r2, r6, #0
	mov r3, #93
	bl sub_08052A88
	add r6, #30
_08058A6A:
	mov r1, #128
	lsl r1, r1, #1
	add r5, r5, r1
	add r4, #1
	cmp r4, #2
	ble _08058A48
_08058A76:
	mov r0, #253
	lsl r0, r0, #1
	mov r4, #128
	lsl r4, r4, #23
	str r4, [sp, #0]
	mov r5, #0
	str r5, [sp, #4]
	mov r1, #9
	mov r2, #0
	mov r3, #128
	bl sub_08052A88
	mov r0, #255
	lsl r0, r0, #1
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #10
	mov r2, #48
	mov r3, #128
	bl sub_08052A88
	mov r3, #192
	lsl r3, r3, #24
	mov r6, #1
	str r6, [sp, #0]
	mov r0, #0
	mov r1, #0
	mov r2, #16
	bl sub_08052BCC
	ldr r3, _08058C90
	str r6, [sp, #0]
	mov r0, #128
	mov r1, #64
	mov r2, #16
	bl sub_08052BCC
	ldr r3, _08058C94
	str r6, [sp, #0]
	mov r0, #192
	mov r1, #0
	mov r2, #80
	bl sub_08052BCC
	mov r0, #128
	lsl r0, r0, #1
	mov r3, #128
	lsl r3, r3, #24
	str r6, [sp, #0]
	mov r1, #64
	mov r2, #80
	bl sub_08052BCC
	mov r0, #144
	lsl r0, r0, #1
	str r4, [sp, #0]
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
	mov r2, r8
	ldrh r0, [r2, #0]
	ldr r3, _08058C98
	mov r1, #16
	str r1, [sp, #0]
	mov r1, #7
	mov r2, #0
	bl sub_08057300
	ldr r4, _08058C7C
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
	bls _08058C64
	cmp r1, #4
	beq _08058C64
	ldr r1, _08058C9C
	ldr r0, _08058CA0
	add r0, #252
	ldrh r1, [r1, #10]
	ldrh r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	beq _08058C64
	ldr r0, [r4, #4]
	add r0, #1
	str r0, [r4, #4]
	ldr r0, _08058CA4
	bl m4aSongNumStart
	ldr r0, [r4, #4]
	mov r1, #3
	bl DivRem
	str r0, [r4, #4]
	cmp r0, #0
	bne _08058BBC
	ldrh r1, [r5, #0]
	add r0, r6, #0
	and r0, r1
	cmp r0, #0
	bne _08058BBC
	str r6, [r4, #4]
_08058BBC:
	ldr r0, _08058C7C
	ldr r1, [r0, #4]
	add r3, r0, #0
	cmp r1, #1
	bne _08058BDA
	mov r6, #133
	lsl r6, r6, #3
	add r0, r3, r6
	ldrh r1, [r0, #0]
	mov r2, #2
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	bne _08058BDA
	str r2, [r3, #4]
_08058BDA:
	ldr r0, [r3, #4]
	cmp r0, #2
	bne _08058BF6
	mov r1, #133
	lsl r1, r1, #3
	add r0, r3, r1
	ldrh r1, [r0, #0]
	mov r0, #4
	and r0, r1
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #0
	bne _08058BF6
	str r0, [r3, #4]
_08058BF6:
	bl sub_08055E50
	ldr r4, _08058C7C
	ldr r1, [r4, #4]
	mov r0, #164
	mul r1, r0
	add r0, r4, #0
	add r0, #20
	add r1, r1, r0
	mov r8, r1
	mov r0, #253
	lsl r0, r0, #6
	add r1, #160
	mov r2, #0
	ldrsh r1, [r1, r2]
	mov r2, #9
	bl sub_08055834
	mov r0, #255
	lsl r0, r0, #6
	mov r1, r8
	add r1, #162
	mov r3, #0
	ldrsh r1, [r1, r3]
	mov r2, #10
	bl sub_08055834
	ldr r6, _08058CA8
	add r5, r4, r6
	mov r0, r9
	mov r2, #0
	ldrsh r1, [r0, r2]
	mov r3, #0
	ldrsh r0, [r5, r3]
	cmp r1, r0
	ble _08058C44
	ldr r0, _08058CAC
	bl m4aSongNumStart
_08058C44:
	ldr r0, [r4, #4]
	ldr r6, [sp, #32]
	str r6, [sp, #0]
	ldr r1, [sp, #24]
	ldr r2, [sp, #28]
	mov r3, r9
	bl sub_0803EF94
	mov r1, r9
	ldrh r0, [r1, #0]
	strh r0, [r5, #0]
	mov r2, #135
	lsl r2, r2, #3
	add r1, r4, r2
	ldr r0, [sp, #20]
	str r0, [r1, #0]
_08058C64:
	ldr r0, _08058C98
	mov r1, #7
	bl sub_08056438
	add sp, #36
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08058C7C:
	.4byte gUnk_030069D0
_08058C80:
	.4byte 0x426
_08058C84:
	.4byte 0x42A
_08058C88:
	.4byte 0x4040
_08058C8C:
	.4byte 0x80004000
_08058C90:
	.4byte 0xC0008000
_08058C94:
	.4byte 0xC0004000
_08058C98:
	.4byte gUnk_020316C0
_08058C9C:
	.4byte gUnk_03005F60
_08058CA0:
	.4byte gUnk_03003670
_08058CA4:
	.4byte 0x277
_08058CA8:
	.4byte 0x43C
_08058CAC:
	.4byte 0x276
