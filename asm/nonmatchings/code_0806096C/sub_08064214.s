	thumb_func_start sub_08064214
sub_08064214:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #40
	mov r10, r0
	mov r0, #0
	str r0, [sp, #12]
	mov r1, #0
	str r1, [sp, #16]
	mov r2, #0
	str r2, [sp, #20]
	mov r3, #0
	str r3, [sp, #24]
	mov r4, #0
	str r4, [sp, #32]
	mov r5, #0
	str r5, [sp, #36]
	ldr r0, _0806425C
	ldr r2, [r0, #4]
	mov r1, #164
	mul r1, r2
	add r0, #20
	add r1, r1, r0
	mov r9, r1
	bl sub_0804EEB4
	mov r0, r10
	cmp r0, #1
	beq _08064276
	cmp r0, #1
	bgt _08064260
	cmp r0, #0
	beq _0806426C
	b _0806428E
_0806425C:
	.4byte gUnk_030069D0
_08064260:
	mov r1, r10
	cmp r1, #2
	beq _08064280
	cmp r1, #3
	beq _0806428A
	b _0806428E
_0806426C:
	bl sub_0806317C
	bl sub_080631E0
	b _0806428E
_08064276:
	bl sub_080632B4
	bl sub_08063320
	b _0806428E
_08064280:
	bl sub_080633F8
	bl sub_080634B0
	b _0806428E
_0806428A:
	bl sub_080635F0
_0806428E:
	ldr r2, _080642B4
	ldrh r1, [r2, #10]
	mov r0, #16
	and r0, r1
	lsl r0, r0, #16
	lsr r5, r0, #16
	cmp r5, #0
	beq _080642BC
	ldr r4, _080642B8
	mov r2, #10
	ldrsh r0, [r4, r2]
	cmp r0, #0
	bgt _080642D8
	mov r0, #120
	bl m4aSongNumStart
	mov r0, #1
	strh r0, [r4, #10]
	b _080642D8
_080642B4:
	.4byte gUnk_03005F60
_080642B8:
	.4byte gUnk_030069D0
_080642BC:
	ldrh r1, [r2, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _080642D8
	ldr r4, _08064384
	mov r3, #10
	ldrsh r0, [r4, r3]
	cmp r0, #0
	ble _080642D8
	mov r0, #120
	bl m4aSongNumStart
	strh r5, [r4, #10]
_080642D8:
	ldr r4, _08064384
	mov r8, r4
	ldr r0, _08064388
	add r0, r8
	ldrh r0, [r0, #0]
	lsr r7, r0, #2
	mov r0, #7
	and r7, r0
	cmp r7, #4
	ble _080642F0
	mov r0, #8
	sub r7, r0, r7
_080642F0:
	mov r4, #253
	lsl r4, r4, #1
	mov r5, r8
	mov r0, #8
	ldrsh r2, [r5, r0]
	add r0, r4, #0
	mov r1, #2
	bl sub_08056F78
	mov r1, #10
	ldrsh r0, [r5, r1]
	lsl r2, r0, #2
	add r2, r2, r0
	lsl r2, r2, #3
	add r0, r7, #0
	add r0, #88
	add r2, r2, r0
	add r3, r7, #0
	add r3, #140
	mov r0, #128
	lsl r0, r0, #24
	str r0, [sp, #0]
	mov r5, #0
	str r5, [sp, #4]
	add r0, r4, #0
	mov r1, #2
	bl sub_08052A88
	add r4, #16
	mov r0, r8
	mov r1, #10
	ldrsh r2, [r0, r1]
	lsl r2, r2, #5
	add r2, #80
	mov r7, #128
	lsl r7, r7, #23
	str r7, [sp, #0]
	mov r6, #1
	str r6, [sp, #4]
	add r0, r4, #0
	mov r1, #2
	mov r3, #128
	bl sub_08052A88
	mov r2, r8
	mov r3, #10
	ldrsh r0, [r2, r3]
	cmp r0, #1
	bne _08064368
	lsl r2, r0, #2
	add r2, r2, r0
	lsl r2, r2, #3
	add r2, #80
	str r7, [sp, #0]
	str r6, [sp, #4]
	add r0, r4, #0
	mov r1, #2
	mov r3, #128
	bl sub_08052A88
_08064368:
	ldr r0, _0806438C
	ldr r0, [r0, #0]
	ldr r1, _08064390
	add r0, r0, r1
	str r0, [sp, #28]
	mov r2, r10
	cmp r2, #1
	beq _08064414
	cmp r2, #1
	bgt _08064394
	cmp r2, #0
	beq _080643A2
	b _08064660
	.align 2, 0
_08064384:
	.4byte gUnk_030069D0
_08064388:
	.4byte 0x426
_0806438C:
	.4byte gUnk_0828FE54
_08064390:
	.4byte gUnk_0828FD20
_08064394:
	mov r3, r10
	cmp r3, #2
	beq _08064490
	cmp r3, #3
	bne _080643A0
	b _08064548
_080643A0:
	b _08064660
_080643A2:
	ldr r3, _08064404
	ldr r2, _08064408
	mov r4, r8
	mov r5, #8
	ldrsh r0, [r4, r5]
	mov r1, #161
	lsl r1, r1, #2
	add r1, r8
	mov r4, #0
	ldrsh r1, [r1, r4]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r5, #130
	lsl r5, r5, #1
	add r2, r2, r5
	add r0, r0, r2
	ldrh r1, [r0, #0]
	lsl r1, r1, #1
	mov r0, r9
	add r0, #18
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r3
	ldr r1, [r3, #0]
	add r1, r1, r0
	str r1, [sp, #12]
	add r2, r1, #0
	add r2, #8
	ldr r3, _0806440C
	str r6, [sp, #0]
	ldr r0, _08064410
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	str r0, [sp, #32]
	ldr r0, [sp, #12]
	ldr r0, [r0, #64]
	str r0, [sp, #36]
	ldr r0, [sp, #12]
	bl sub_08061720
	b _08064660
_08064404:
	.4byte gUnk_0825C884
_08064408:
	.4byte gUnk_03006E10
_0806440C:
	.4byte gUnk_020316C0
_08064410:
	.4byte 0x312
_08064414:
	ldr r3, _0806447C
	ldr r2, _08064480
	mov r1, r8
	mov r4, #8
	ldrsh r0, [r1, r4]
	mov r1, #161
	lsl r1, r1, #2
	add r1, r8
	mov r5, #0
	ldrsh r1, [r1, r5]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #130
	lsl r1, r1, #1
	add r2, r2, r1
	add r0, r0, r2
	ldrh r1, [r0, #0]
	lsl r1, r1, #1
	mov r0, r9
	add r0, #92
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r2, _08064484
	add r0, r0, r2
	ldr r1, [r3, #0]
	add r1, r1, r0
	str r1, [sp, #16]
	add r2, r1, #0
	add r2, #8
	ldr r3, _08064488
	mov r4, r10
	str r4, [sp, #0]
	ldr r0, _0806448C
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	str r0, [sp, #32]
	ldr r5, [sp, #16]
	ldr r5, [r5, #64]
	str r5, [sp, #36]
	ldr r0, [sp, #16]
	bl sub_08061A5C
	b _08064660
	.align 2, 0
_0806447C:
	.4byte gUnk_0825C888
_08064480:
	.4byte gUnk_03006E10
_08064484:
	.4byte gUnk_0825C884
_08064488:
	.4byte gUnk_020316C0
_0806448C:
	.4byte 0x312
_08064490:
	ldr r3, _08064524
	ldr r2, _08064528
	mov r1, r8
	mov r4, #8
	ldrsh r0, [r1, r4]
	mov r1, #161
	lsl r1, r1, #2
	add r1, r8
	mov r5, #0
	ldrsh r1, [r1, r5]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #130
	lsl r1, r1, #1
	add r2, r2, r1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #1
	add r1, #254
	add r1, r8
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r2, _0806452C
	add r0, r0, r2
	ldr r1, [r3, #0]
	add r1, r1, r0
	str r1, [sp, #20]
	add r2, r1, #0
	add r2, #8
	ldr r3, _08064530
	str r6, [sp, #0]
	ldr r0, _08064534
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	str r0, [sp, #32]
	ldr r3, [sp, #20]
	ldr r3, [r3, #40]
	str r3, [sp, #36]
	ldr r0, _08064538
	ldr r0, [r0, #0]
	ldr r4, _0806453C
	add r6, r0, r4
	ldr r5, [sp, #20]
	ldrh r0, [r5, #26]
	lsl r0, r0, #2
	add r0, r0, r6
	ldr r0, [r0, #4]
	add r6, r6, r0
	add r0, r6, #0
	mov r1, #4
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	ldr r1, _08064540
	add r0, r6, #0
	bl sub_080564F4
	ldr r0, _08064544
	str r7, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #4
	mov r2, #48
	mov r3, #120
	bl sub_08052A88
	b _08064660
_08064524:
	.4byte gUnk_0825C88C
_08064528:
	.4byte gUnk_03006E10
_0806452C:
	.4byte gUnk_0825C884
_08064530:
	.4byte gUnk_020316C0
_08064534:
	.4byte 0x312
_08064538:
	.4byte gUnk_0828FD94
_0806453C:
	.4byte gUnk_0828FD20
_08064540:
	.4byte 0x144C0
_08064544:
	.4byte 0x226
_08064548:
	ldr r2, _080646F4
	ldr r4, _080646F8
	mov r3, r8
	mov r5, #8
	ldrsh r0, [r3, r5]
	mov r5, #161
	lsl r5, r5, #2
	add r5, r8
	mov r3, #0
	ldrsh r1, [r5, r3]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #130
	lsl r1, r1, #1
	add r4, r4, r1
	add r0, r0, r4
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r0, r1
	ldr r3, _080646FC
	add r0, r0, r3
	ldr r1, [r2, #0]
	add r1, r1, r0
	str r1, [sp, #24]
	add r2, r1, #0
	add r2, #8
	ldr r0, _08064700
	mov r9, r0
	str r6, [sp, #0]
	ldr r0, _08064704
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	mov r3, r9
	bl sub_0805712C
	str r0, [sp, #32]
	ldr r1, [sp, #24]
	ldr r1, [r1, #64]
	str r1, [sp, #36]
	ldr r0, _08064708
	ldr r0, [r0, #0]
	ldr r2, _0806470C
	add r6, r0, r2
	ldr r3, [sp, #24]
	ldrh r0, [r3, #26]
	lsl r0, r0, #2
	add r0, r0, r6
	ldr r0, [r0, #0]
	add r6, r6, r0
	add r0, r6, #0
	mov r1, #4
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	ldr r1, _08064710
	add r0, r6, #0
	bl sub_080564F4
	ldr r0, _08064714
	str r7, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #4
	mov r2, #48
	mov r3, #120
	bl sub_08052A88
	mov r2, r8
	mov r3, #8
	ldrsh r0, [r2, r3]
	mov r2, #0
	ldrsh r1, [r5, r2]
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, r0, r4
	ldr r1, _08064718
	add r1, r8
	ldrh r0, [r0, #0]
	add r1, r1, r0
	mov r7, #0
	ldrsb r7, [r1, r7]
	cmp r7, #9
	ble _0806461E
	ldr r0, _0806471C
	ldr r4, [r0, #0]
	ldr r3, _0806470C
	add r4, r4, r3
	ldr r5, _08064720
	add r0, r7, #0
	mov r1, #10
	bl __divsi3
	add r2, r0, #0
	add r2, #162
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08056508
	ldr r1, _08064724
	add r1, r9
	ldr r4, _08064728
	add r0, r4, #0
	strh r0, [r1, #0]
_0806461E:
	ldr r6, _0806471C
	ldr r4, [r6, #0]
	ldr r5, _0806470C
	add r4, r4, r5
	mov r5, #246
	lsl r5, r5, #7
	add r0, r7, #0
	mov r1, #10
	bl DivRem
	add r2, r0, #0
	add r2, #162
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08056508
	ldr r1, _0806472C
	add r1, r9
	ldr r2, _08064730
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, [r6, #0]
	ldr r3, _0806470C
	add r0, r0, r3
	ldr r1, _08064734
	mov r2, #89
	bl sub_08056508
	ldr r1, _08064738
	add r1, r9
	ldr r4, _0806473C
	add r0, r4, #0
	strh r0, [r1, #0]
_08064660:
	ldr r5, [sp, #28]
	ldr r6, [r5, #84]
	add r6, r5, r6
	ldr r0, [sp, #32]
	add r0, #10
	ldr r1, _08064700
	mov r9, r1
	mov r5, #1
	str r5, [sp, #0]
	ldr r2, [sp, #32]
	lsl r1, r2, #1
	ldr r3, _08064704
	add r1, r1, r3
	str r1, [sp, #4]
	mov r4, #20
	mov r8, r4
	str r4, [sp, #8]
	mov r1, #14
	add r2, r6, #0
	mov r3, r9
	bl sub_0805712C
	add r4, r0, #0
	add r4, #1
	lsl r2, r4, #1
	add r2, r6, r2
	str r5, [sp, #0]
	ldr r0, _08064740
	str r0, [sp, #4]
	mov r0, r8
	str r0, [sp, #8]
	mov r0, #10
	mov r1, #16
	mov r3, r9
	bl sub_0805712C
	add r4, r4, r0
	add r4, #1
	lsl r4, r4, #1
	add r6, r6, r4
	str r5, [sp, #0]
	ldr r0, _08064744
	str r0, [sp, #4]
	mov r1, r8
	str r1, [sp, #8]
	mov r0, #14
	mov r1, #16
	add r2, r6, #0
	mov r3, r9
	bl sub_0805712C
	bl sub_08060884
	ldr r1, _08064748
	ldrh r0, [r1, #10]
	and r5, r0
	cmp r5, #0
	bne _080646D6
	b _080648D8
_080646D6:
	ldr r6, _0806474C
	mov r2, #10
	ldrsh r0, [r6, r2]
	cmp r0, #0
	beq _080646E2
	b _080648C8
_080646E2:
	ldr r3, [sp, #36]
	cmp r3, #0
	bgt _08064750
	mov r0, #11
	strh r0, [r6, #16]
	mov r0, #124
	bl m4aSongNumStart
	b _080648EE
_080646F4:
	.4byte gUnk_0825C890
_080646F8:
	.4byte gUnk_03006E10
_080646FC:
	.4byte gUnk_0825C884
_08064700:
	.4byte gUnk_020316C0
_08064704:
	.4byte 0x312
_08064708:
	.4byte gUnk_0828FD98
_0806470C:
	.4byte gUnk_0828FD20
_08064710:
	.4byte 0x144C0
_08064714:
	.4byte 0x226
_08064718:
	.4byte 0x392
_0806471C:
	.4byte gUnk_0828FD64
_08064720:
	.4byte 0x7AE0
_08064724:
	.4byte 0x44A
_08064728:
	.4byte 0x41D7
_0806472C:
	.4byte 0x44C
_08064730:
	.4byte 0x41D8
_08064734:
	.4byte 0x7AC0
_08064738:
	.4byte 0x44E
_0806473C:
	.4byte 0x41D6
_08064740:
	.4byte 0x33E
_08064744:
	.4byte 0x342
_08064748:
	.4byte gUnk_03005F60
_0806474C:
	.4byte gUnk_030069D0
_08064750:
	mov r4, #0
	mov r8, r4
	mov r0, #121
	bl m4aSongNumStart
	mov r5, r10
	cmp r5, #1
	beq _080647A8
	cmp r5, #1
	bgt _0806476A
	cmp r5, #0
	beq _08064776
	b _08064870
_0806476A:
	mov r0, r10
	cmp r0, #2
	beq _080647DC
	cmp r0, #3
	beq _08064810
	b _08064870
_08064776:
	ldr r1, [sp, #12]
	ldr r0, [r1, #64]
	lsr r0, r0, #1
	bl sub_0804EE7C
	ldr r2, _080647A4
	mov r3, #8
	ldrsh r0, [r6, r3]
	mov r4, #161
	lsl r4, r4, #2
	add r1, r6, r4
	mov r5, #0
	ldrsh r1, [r1, r5]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #130
	lsl r1, r1, #1
	add r2, r2, r1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	bl sub_08058EE8
	b _08064870
_080647A4:
	.4byte gUnk_03006E10
_080647A8:
	ldr r2, [sp, #16]
	ldr r0, [r2, #64]
	lsr r0, r0, #1
	bl sub_0804EE7C
	ldr r2, _080647D8
	mov r3, #8
	ldrsh r0, [r6, r3]
	mov r4, #161
	lsl r4, r4, #2
	add r1, r6, r4
	mov r5, #0
	ldrsh r1, [r1, r5]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #130
	lsl r1, r1, #1
	add r2, r2, r1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	bl sub_08058F58
	b _08064870
	.align 2, 0
_080647D8:
	.4byte gUnk_03006E10
_080647DC:
	ldr r2, [sp, #20]
	ldr r0, [r2, #40]
	lsr r0, r0, #1
	bl sub_0804EE7C
	ldr r2, _0806480C
	mov r3, #8
	ldrsh r0, [r6, r3]
	mov r4, #161
	lsl r4, r4, #2
	add r1, r6, r4
	mov r5, #0
	ldrsh r1, [r1, r5]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r1, #130
	lsl r1, r1, #1
	add r2, r2, r1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	bl sub_08058FD8
	b _08064870
	.align 2, 0
_0806480C:
	.4byte gUnk_03006E10
_08064810:
	ldr r2, [sp, #24]
	ldr r0, [r2, #64]
	lsr r0, r0, #1
	bl sub_0804EE7C
	ldr r4, _080648B8
	mov r3, #8
	ldrsh r0, [r6, r3]
	mov r1, #161
	lsl r1, r1, #2
	add r5, r6, r1
	mov r2, #0
	ldrsh r1, [r5, r2]
	add r0, r0, r1
	lsl r0, r0, #1
	mov r3, #130
	lsl r3, r3, #1
	add r4, r4, r3
	add r0, r0, r4
	ldrh r0, [r0, #0]
	bl sub_0805912C
	mov r1, #8
	ldrsh r0, [r6, r1]
	mov r2, #0
	ldrsh r1, [r5, r2]
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, r0, r4
	ldrh r7, [r0, #0]
	ldr r3, _080648BC
	add r0, r6, r3
	add r0, r7, r0
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bgt _0806486C
	ldr r4, _080648C0
	add r0, r6, r4
	add r0, r7, r0
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	ble _08064870
_0806486C:
	mov r5, #1
	mov r8, r5
_08064870:
	ldr r3, _080648C4
	mov r0, #10
	strh r0, [r3, #16]
	mov r0, r8
	cmp r0, #0
	bne _080648EE
	ldr r0, _080648B8
	mov r1, #194
	lsl r1, r1, #1
	add r4, r0, r1
	ldr r2, [r4, #0]
	sub r1, r2, #1
	str r1, [r4, #0]
	mov r5, #10
	ldrsh r0, [r3, r5]
	cmp r1, r0
	bgt _08064896
	sub r0, r2, #2
	strh r0, [r3, #10]
_08064896:
	mov r0, #161
	lsl r0, r0, #2
	add r2, r3, r0
	ldrh r3, [r2, #0]
	mov r1, #0
	ldrsh r0, [r2, r1]
	cmp r0, #0
	ble _080648EE
	add r1, r0, #0
	ldr r0, [r4, #0]
	sub r0, r0, r1
	cmp r0, #4
	bgt _080648EE
	sub r0, r3, #1
	strh r0, [r2, #0]
	b _080648EE
	.align 2, 0
_080648B8:
	.4byte gUnk_03006E10
_080648BC:
	.4byte 0x39A
_080648C0:
	.4byte 0x392
_080648C4:
	.4byte gUnk_030069D0
_080648C8:
	mov r0, #8
	strh r0, [r6, #16]
	ldr r0, _080648D4
	bl m4aSongNumStart
	b _080648EE
_080648D4:
	.4byte 0x26F
_080648D8:
	ldrh r1, [r1, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _080648EE
	ldr r0, _08064900
	mov r1, #8
	strh r1, [r0, #16]
	ldr r0, _08064904
	bl m4aSongNumStart
_080648EE:
	add sp, #40
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08064900:
	.4byte gUnk_030069D0
_08064904:
	.4byte 0x26F
