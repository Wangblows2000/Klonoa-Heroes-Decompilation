	thumb_func_start sub_08062300
sub_08062300:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #36
	mov r0, #0
	str r0, [sp, #12]
	mov r1, #0
	str r1, [sp, #16]
	mov r2, #0
	str r2, [sp, #20]
	mov r3, #0
	str r3, [sp, #24]
	mov r10, r3
	bl sub_0804EEB4
	str r0, [sp, #32]
	bl sub_08060C00
	bl sub_08060C44
	ldr r2, _08062350
	ldrh r1, [r2, #10]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08062358
	ldr r4, _08062354
	mov r1, #10
	ldrsh r0, [r4, r1]
	cmp r0, #0
	bgt _08062378
	mov r0, #120
	bl m4aSongNumStart
	mov r0, #1
	strh r0, [r4, #10]
	b _08062378
	.align 2, 0
_08062350:
	.4byte gUnk_03005F60
_08062354:
	.4byte gUnk_030069D0
_08062358:
	ldrh r1, [r2, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08062378
	ldr r4, _08062438
	mov r2, #10
	ldrsh r0, [r4, r2]
	cmp r0, #0
	ble _08062378
	mov r0, #120
	bl m4aSongNumStart
	mov r3, sp
	ldrh r3, [r3, #24]
	strh r3, [r4, #10]
_08062378:
	ldr r6, _08062438
	ldr r1, _0806243C
	add r0, r6, r1
	ldrh r0, [r0, #0]
	lsr r7, r0, #2
	mov r0, #7
	and r7, r0
	cmp r7, #4
	ble _0806238E
	mov r0, #8
	sub r7, r0, r7
_0806238E:
	mov r4, #253
	lsl r4, r4, #1
	mov r3, #8
	ldrsh r2, [r6, r3]
	add r0, r4, #0
	mov r1, #2
	bl sub_08056F78
	mov r1, #10
	ldrsh r0, [r6, r1]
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
	mov r0, #0
	str r0, [sp, #4]
	add r0, r4, #0
	mov r1, #2
	bl sub_08052A88
	add r4, #16
	mov r1, #10
	ldrsh r2, [r6, r1]
	lsl r2, r2, #5
	add r2, #80
	mov r7, #128
	lsl r7, r7, #23
	str r7, [sp, #0]
	mov r5, #1
	str r5, [sp, #4]
	add r0, r4, #0
	mov r1, #2
	mov r3, #128
	bl sub_08052A88
	mov r2, #10
	ldrsh r0, [r6, r2]
	cmp r0, #1
	bne _08062400
	lsl r2, r0, #2
	add r2, r2, r0
	lsl r2, r2, #3
	add r2, #80
	str r7, [sp, #0]
	str r5, [sp, #4]
	add r0, r4, #0
	mov r1, #2
	mov r3, #128
	bl sub_08052A88
_08062400:
	bl sub_08060884
	ldr r0, _08062440
	ldr r0, [r0, #0]
	ldr r1, _08062444
	mov r9, r1
	add r0, r9
	str r0, [sp, #28]
	ldr r4, _08062448
	mov r2, #8
	ldrsh r0, [r6, r2]
	ldr r3, _0806244C
	mov r2, #0
	ldrsh r1, [r3, r2]
	add r0, r0, r1
	lsl r3, r0, #1
	add r0, r4, #0
	add r0, #128
	add r0, r3, r0
	ldrh r0, [r0, #0]
	cmp r0, #1
	beq _080624A4
	cmp r0, #1
	bgt _08062450
	cmp r0, #0
	beq _0806245C
	b _08062674
	.align 2, 0
_08062438:
	.4byte gUnk_030069D0
_0806243C:
	.4byte 0x426
_08062440:
	.4byte gUnk_0828FE54
_08062444:
	.4byte gUnk_0828FD20
_08062448:
	.4byte gUnk_03006E10
_0806244C:
	.4byte gUnk_03006C54
_08062450:
	cmp r0, #2
	beq _080624F4
	cmp r0, #3
	bne _0806245A
	b _08062580
_0806245A:
	b _08062674
_0806245C:
	ldr r2, _08062498
	mov r1, #130
	lsl r1, r1, #1
	add r0, r4, r1
	add r0, r3, r0
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r2
	ldr r1, [r2, #0]
	add r1, r1, r0
	str r1, [sp, #12]
	add r2, r1, #0
	add r2, #8
	ldr r3, _0806249C
	str r5, [sp, #0]
	ldr r0, _080624A0
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	mov r10, r0
	ldr r0, [sp, #12]
	bl sub_08061720
	b _08062674
_08062498:
	.4byte gUnk_0825C884
_0806249C:
	.4byte gUnk_020316C0
_080624A0:
	.4byte 0x312
_080624A4:
	ldr r2, _080624E4
	mov r1, #130
	lsl r1, r1, #1
	add r0, r4, r1
	add r0, r3, r0
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r3, _080624E8
	add r0, r0, r3
	ldr r1, [r2, #0]
	add r1, r1, r0
	str r1, [sp, #16]
	add r2, r1, #0
	add r2, #8
	ldr r3, _080624EC
	str r5, [sp, #0]
	ldr r0, _080624F0
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	mov r10, r0
	ldr r0, [sp, #16]
	bl sub_08061A5C
	b _08062674
	.align 2, 0
_080624E4:
	.4byte gUnk_0825C888
_080624E8:
	.4byte gUnk_0825C884
_080624EC:
	.4byte gUnk_020316C0
_080624F0:
	.4byte 0x312
_080624F4:
	ldr r1, _08062564
	mov r2, #130
	lsl r2, r2, #1
	add r0, r4, r2
	add r0, r3, r0
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r3, _08062568
	add r0, r0, r3
	ldr r1, [r1, #0]
	add r1, r1, r0
	str r1, [sp, #20]
	add r2, r1, #0
	add r2, #8
	ldr r3, _0806256C
	str r5, [sp, #0]
	ldr r0, _08062570
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	mov r10, r0
	ldr r0, _08062574
	ldr r0, [r0, #0]
	mov r1, r9
	add r5, r0, r1
	ldr r2, [sp, #20]
	ldrh r0, [r2, #26]
	lsl r0, r0, #2
	add r0, r0, r5
	ldr r0, [r0, #4]
	add r5, r5, r0
	add r0, r5, #0
	mov r1, #4
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	ldr r1, _08062578
	add r0, r5, #0
	bl sub_080564F4
	ldr r0, _0806257C
	str r7, [sp, #0]
	mov r3, #0
	str r3, [sp, #4]
	mov r1, #4
	mov r2, #48
	mov r3, #120
	bl sub_08052A88
	b _08062674
	.align 2, 0
_08062564:
	.4byte gUnk_0825C88C
_08062568:
	.4byte gUnk_0825C884
_0806256C:
	.4byte gUnk_020316C0
_08062570:
	.4byte 0x312
_08062574:
	.4byte gUnk_0828FD94
_08062578:
	.4byte 0x144C0
_0806257C:
	.4byte 0x226
_08062580:
	ldr r2, _08062718
	mov r0, #130
	lsl r0, r0, #1
	add r4, r4, r0
	add r0, r3, r4
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r0, r1
	ldr r1, _0806271C
	add r0, r0, r1
	ldr r1, [r2, #0]
	add r1, r1, r0
	str r1, [sp, #24]
	add r2, r1, #0
	add r2, #8
	ldr r3, _08062720
	mov r8, r3
	str r5, [sp, #0]
	ldr r0, _08062724
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	mov r10, r0
	ldr r0, _08062728
	ldr r0, [r0, #0]
	mov r1, r9
	add r5, r0, r1
	ldr r2, [sp, #24]
	ldrh r0, [r2, #26]
	lsl r0, r0, #2
	add r0, r0, r5
	ldr r0, [r0, #0]
	add r5, r5, r0
	add r0, r5, #0
	mov r1, #4
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	ldr r1, _0806272C
	add r0, r5, #0
	bl sub_080564F4
	ldr r0, _08062730
	str r7, [sp, #0]
	mov r3, #0
	str r3, [sp, #4]
	mov r1, #4
	mov r2, #48
	mov r3, #120
	bl sub_08052A88
	mov r1, #8
	ldrsh r0, [r6, r1]
	ldr r2, _08062734
	mov r3, #0
	ldrsh r1, [r2, r3]
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, r0, r4
	ldr r2, _08062738
	add r1, r6, r2
	ldrh r0, [r0, #0]
	add r1, r1, r0
	mov r7, #0
	ldrsb r7, [r1, r7]
	cmp r7, #9
	ble _08062636
	ldr r0, _0806273C
	ldr r4, [r0, #0]
	add r4, r9
	ldr r5, _08062740
	add r0, r7, #0
	mov r1, #10
	bl __divsi3
	add r2, r0, #0
	add r2, #162
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08056508
	ldr r1, _08062744
	add r1, r8
	ldr r3, _08062748
	add r0, r3, #0
	strh r0, [r1, #0]
_08062636:
	ldr r6, _0806273C
	ldr r4, [r6, #0]
	add r4, r9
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
	ldr r1, _0806274C
	add r1, r8
	ldr r2, _08062750
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, [r6, #0]
	add r0, r9
	ldr r1, _08062754
	mov r2, #89
	bl sub_08056508
	ldr r1, _08062758
	add r1, r8
	ldr r3, _0806275C
	add r0, r3, #0
	strh r0, [r1, #0]
_08062674:
	ldr r0, [sp, #28]
	ldr r5, [r0, #40]
	add r5, r0, r5
	mov r0, r10
	add r0, #10
	ldr r1, _08062720
	mov r8, r1
	mov r7, #1
	str r7, [sp, #0]
	mov r2, r10
	lsl r1, r2, #1
	ldr r3, _08062724
	add r1, r1, r3
	str r1, [sp, #4]
	mov r6, #20
	str r6, [sp, #8]
	mov r1, #14
	add r2, r5, #0
	mov r3, r8
	bl sub_0805712C
	add r4, r0, #0
	add r4, #1
	lsl r2, r4, #1
	add r2, r5, r2
	str r7, [sp, #0]
	ldr r0, _08062760
	str r0, [sp, #4]
	str r6, [sp, #8]
	mov r0, #10
	mov r1, #16
	mov r3, r8
	bl sub_0805712C
	add r4, r4, r0
	add r4, #1
	lsl r4, r4, #1
	add r5, r5, r4
	str r7, [sp, #0]
	ldr r0, _08062764
	str r0, [sp, #4]
	str r6, [sp, #8]
	mov r0, #14
	mov r1, #16
	add r2, r5, #0
	mov r3, r8
	bl sub_0805712C
	ldr r2, _08062768
	ldrh r1, [r2, #10]
	add r0, r7, #0
	and r0, r1
	cmp r0, #0
	bne _080626E2
	b _08062818
_080626E2:
	ldr r6, _0806276C
	mov r1, #10
	ldrsh r0, [r6, r1]
	cmp r0, #0
	beq _080626EE
	b _08062808
_080626EE:
	ldr r2, _08062770
	mov r3, #8
	ldrsh r0, [r6, r3]
	mov r3, #161
	lsl r3, r3, #2
	add r1, r6, r3
	mov r3, #0
	ldrsh r1, [r1, r3]
	add r0, r0, r1
	lsl r0, r0, #1
	add r2, #128
	add r0, r0, r2
	ldrh r5, [r0, #0]
	cmp r5, #1
	beq _08062794
	cmp r5, #1
	bgt _08062774
	cmp r5, #0
	beq _0806277E
	b _0806282C
	.align 2, 0
_08062718:
	.4byte gUnk_0825C890
_0806271C:
	.4byte gUnk_0825C884
_08062720:
	.4byte gUnk_020316C0
_08062724:
	.4byte 0x312
_08062728:
	.4byte gUnk_0828FD98
_0806272C:
	.4byte 0x144C0
_08062730:
	.4byte 0x226
_08062734:
	.4byte gUnk_03006C54
_08062738:
	.4byte 0x392
_0806273C:
	.4byte gUnk_0828FD64
_08062740:
	.4byte 0x7AE0
_08062744:
	.4byte 0x44A
_08062748:
	.4byte 0x41D7
_0806274C:
	.4byte 0x44C
_08062750:
	.4byte 0x41D8
_08062754:
	.4byte 0x7AC0
_08062758:
	.4byte 0x44E
_0806275C:
	.4byte 0x41D6
_08062760:
	.4byte 0x33E
_08062764:
	.4byte 0x342
_08062768:
	.4byte gUnk_03005F60
_0806276C:
	.4byte gUnk_030069D0
_08062770:
	.4byte gUnk_03006E10
_08062774:
	cmp r5, #2
	beq _080627AC
	cmp r5, #3
	beq _080627D4
	b _0806282C
_0806277E:
	ldr r0, [sp, #12]
	ldr r4, [r0, #64]
	ldr r1, [sp, #32]
	cmp r1, r4
	blt _080627FC
	bl sub_080608F0
	cmp r0, #1
	beq _080627BE
	mov r0, #5
	b _080627FE
_08062794:
	ldr r2, [sp, #16]
	ldr r4, [r2, #64]
	ldr r3, [sp, #32]
	cmp r3, r4
	blt _080627FC
	add r0, r2, #0
	bl sub_0806096C
	cmp r0, #1
	beq _080627BE
	mov r0, #5
	b _080627FE
_080627AC:
	ldr r0, [sp, #20]
	ldr r4, [r0, #40]
	ldr r1, [sp, #32]
	cmp r1, r4
	blt _080627FC
	bl sub_080609EC
	cmp r0, #1
	bne _080627D0
_080627BE:
	neg r0, r4
	bl sub_0804EE7C
	mov r0, #121
	bl m4aSongNumStart
	mov r0, #3
	strh r0, [r6, #16]
	b _0806282C
_080627D0:
	mov r0, #5
	b _080627FE
_080627D4:
	ldr r2, [sp, #24]
	ldr r4, [r2, #64]
	ldr r3, [sp, #32]
	cmp r3, r4
	blt _080627FC
	add r0, r2, #0
	bl sub_08060A58
	cmp r0, #1
	bne _080627F8
	neg r0, r4
	bl sub_0804EE7C
	mov r0, #121
	bl m4aSongNumStart
	strh r5, [r6, #16]
	b _0806282C
_080627F8:
	mov r0, #5
	b _080627FE
_080627FC:
	mov r0, #4
_080627FE:
	strh r0, [r6, #16]
	mov r0, #124
	bl m4aSongNumStart
	b _0806282C
_08062808:
	strh r7, [r6, #16]
	ldr r0, _08062814
	bl m4aSongNumStart
	b _0806282C
	.align 2, 0
_08062814:
	.4byte 0x26F
_08062818:
	ldrh r1, [r2, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0806282C
	ldr r0, _0806283C
	strh r7, [r0, #16]
	ldr r0, _08062840
	bl m4aSongNumStart
_0806282C:
	add sp, #36
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0806283C:
	.4byte gUnk_030069D0
_08062840:
	.4byte 0x26F
