	thumb_func_start sub_08061428
sub_08061428:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #12
	mov r4, #0
	mov r8, r4
	ldr r0, _08061464
	ldr r0, [r0, #0]
	ldr r1, _08061468
	add r6, r0, r1
	ldr r0, _0806146C
	mov r2, #198
	lsl r2, r2, #1
	add r5, r0, r2
	ldr r0, [r5, #0]
	ldr r1, _08061470
	bl sub_08061400
	cmp r0, #0
	beq _08061474
	mov r0, #0
	bl sub_080533CC
	mov r4, #2
	cmp r0, #1
	ble _0806149A
	mov r4, #1
	b _080614D4
	.align 2, 0
_08061464:
	.4byte gUnk_0828FE54
_08061468:
	.4byte gUnk_0828FD20
_0806146C:
	.4byte gUnk_03006E10
_08061470:
	.4byte gUnk_0806AAEC
_08061474:
	ldr r0, [r5, #0]
	ldr r1, _080614C4
	bl sub_08061400
	cmp r0, #0
	bne _0806148C
	ldr r0, [r5, #0]
	ldr r1, _080614C8
	bl sub_08061400
	cmp r0, #0
	beq _0806149A
_0806148C:
	mov r0, #0
	bl sub_080533CC
	mov r4, #4
	cmp r0, #3
	ble _0806149A
	mov r4, #3
_0806149A:
	cmp r4, #0
	bne _080614D4
	ldr r0, [r6, #32]
	add r6, r6, r0
	mov r8, r6
	ldr r3, _080614CC
	mov r0, #1
	str r0, [sp, #0]
	ldr r0, _080614D0
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	mov r2, r8
	bl sub_0805712C
	add r7, r0, #0
	add r7, #1
	b _08061546
	.align 2, 0
_080614C4:
	.4byte gUnk_0806AAF4
_080614C8:
	.4byte gUnk_0806AAFC
_080614CC:
	.4byte gUnk_020316C0
_080614D0:
	.4byte 0x312
_080614D4:
	cmp r4, #2
	beq _080614F0
	cmp r4, #2
	bgt _080614E2
	cmp r4, #1
	beq _080614EC
	b _08061502
_080614E2:
	cmp r4, #3
	beq _080614F4
	cmp r4, #4
	beq _080614F8
	b _08061502
_080614EC:
	ldr r0, [r6, #116]
	b _080614FE
_080614F0:
	ldr r0, [r6, #120]
	b _080614FE
_080614F4:
	ldr r0, [r6, #124]
	b _080614FE
_080614F8:
	add r0, r6, #0
	add r0, #128
	ldr r0, [r0, #0]
_080614FE:
	add r0, r0, r6
	mov r8, r0
_08061502:
	ldr r3, _080615D0
	mov r9, r3
	mov r5, #1
	str r5, [sp, #0]
	ldr r0, _080615D4
	str r0, [sp, #4]
	mov r4, #20
	str r4, [sp, #8]
	mov r0, #9
	mov r1, #14
	mov r2, r8
	bl sub_0805712C
	add r7, r0, #0
	add r7, #1
	lsl r2, r7, #1
	add r2, r8
	str r5, [sp, #0]
	ldr r0, _080615D8
	str r0, [sp, #4]
	str r4, [sp, #8]
	mov r0, #9
	mov r1, #16
	mov r3, r9
	bl sub_0805712C
	ldr r0, [r6, #32]
	add r6, r6, r0
	mov r8, r6
	mov r0, r8
	mov r1, #1
	bl sub_080572B4
	add r7, r0, #0
_08061546:
	lsl r0, r7, #1
	add r0, r8
	mov r1, #1
	bl sub_080572B4
	add r7, r7, r0
	lsl r2, r7, #1
	add r2, r8
	ldr r0, _080615D0
	mov r9, r0
	mov r5, #1
	str r5, [sp, #0]
	mov r0, #243
	lsl r0, r0, #1
	str r0, [sp, #4]
	mov r4, #20
	str r4, [sp, #8]
	mov r0, #1
	mov r1, #3
	mov r3, r9
	bl sub_0805712C
	add r7, r7, r0
	add r7, #1
	lsl r2, r7, #1
	add r2, r8
	str r5, [sp, #0]
	mov r0, #247
	lsl r0, r0, #1
	str r0, [sp, #4]
	str r4, [sp, #8]
	mov r0, #1
	mov r1, #5
	mov r3, r9
	bl sub_0805712C
	add r7, r7, r0
	add r7, #1
	lsl r2, r7, #1
	add r2, r8
	str r5, [sp, #0]
	mov r0, #251
	lsl r0, r0, #1
	str r0, [sp, #4]
	str r4, [sp, #8]
	mov r0, #1
	mov r1, #7
	mov r3, r9
	bl sub_0805712C
	ldr r2, _080615DC
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _080615F0
	ldr r0, _080615E0
	mov r2, #200
	lsl r2, r2, #1
	add r1, r0, r2
	ldrh r2, [r1, #0]
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bgt _080615E4
	mov r0, #0
	strh r0, [r1, #0]
	b _08061622
	.align 2, 0
_080615D0:
	.4byte gUnk_020316C0
_080615D4:
	.4byte 0x312
_080615D8:
	.4byte 0x33E
_080615DC:
	.4byte gUnk_03005F60
_080615E0:
	.4byte gUnk_03006E10
_080615E4:
	sub r0, r2, #1
	strh r0, [r1, #0]
	mov r0, #120
	bl m4aSongNumStart
	b _08061622
_080615F0:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08061622
	ldr r0, _08061614
	mov r2, #200
	lsl r2, r2, #1
	add r1, r0, r2
	ldrh r2, [r1, #0]
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #1
	ble _08061618
	mov r0, #2
	strh r0, [r1, #0]
	b _08061622
	.align 2, 0
_08061614:
	.4byte gUnk_03006E10
_08061618:
	add r0, r2, #1
	strh r0, [r1, #0]
	mov r0, #120
	bl m4aSongNumStart
_08061622:
	mov r0, #253
	lsl r0, r0, #1
	ldr r5, _08061660
	mov r1, #200
	lsl r1, r1, #1
	add r6, r5, r1
	mov r3, #0
	ldrsh r2, [r6, r3]
	ldr r4, _08061664
	ldr r3, _08061668
	add r1, r4, r3
	ldrh r3, [r1, #0]
	mov r1, #2
	bl sub_08056FF4
	ldr r1, _0806166C
	ldrh r0, [r1, #10]
	mov r3, #1
	add r2, r3, #0
	and r2, r0
	cmp r2, #0
	beq _080616D4
	mov r0, #0
	ldrsh r1, [r6, r0]
	cmp r1, #1
	beq _08061684
	cmp r1, #1
	bgt _08061670
	cmp r1, #0
	beq _08061676
	b _0806170A
_08061660:
	.4byte gUnk_03006E10
_08061664:
	.4byte gUnk_030069D0
_08061668:
	.4byte 0x426
_0806166C:
	.4byte gUnk_03005F60
_08061670:
	cmp r1, #2
	beq _0806169C
	b _0806170A
_08061676:
	strh r1, [r4, #8]
	mov r2, #161
	lsl r2, r2, #2
	add r0, r4, r2
	strh r1, [r0, #0]
	strh r3, [r4, #16]
	b _08061694
_08061684:
	mov r0, #0
	strh r0, [r4, #8]
	mov r3, #161
	lsl r3, r3, #2
	add r1, r4, r3
	strh r0, [r1, #0]
	mov r0, #7
	strh r0, [r4, #16]
_08061694:
	mov r0, #121
	bl m4aSongNumStart
	b _0806170A
_0806169C:
	ldr r0, _080616CC
	bl m4aSongNumStart
	mov r1, #204
	lsl r1, r1, #1
	add r0, r5, r1
	mov r2, #0
	ldrsh r0, [r0, r2]
	str r0, [r4, #4]
	mov r3, #196
	lsl r3, r3, #1
	add r1, r5, r3
	mov r0, #0
	str r0, [r1, #0]
	mov r0, #133
	lsl r0, r0, #3
	add r2, r4, r0
	ldrh r1, [r2, #0]
	ldr r0, _080616D0
	and r0, r1
	strh r0, [r2, #0]
	bl sub_0804F228
	b _0806170A
_080616CC:
	.4byte 0x26F
_080616D0:
	.4byte 0xFF7F
_080616D4:
	ldrh r1, [r1, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0806170A
	mov r1, #196
	lsl r1, r1, #1
	add r0, r5, r1
	str r2, [r0, #0]
	mov r3, #133
	lsl r3, r3, #3
	add r2, r4, r3
	ldrh r1, [r2, #0]
	ldr r0, _08061718
	and r0, r1
	strh r0, [r2, #0]
	mov r1, #204
	lsl r1, r1, #1
	add r0, r5, r1
	mov r2, #0
	ldrsh r0, [r0, r2]
	str r0, [r4, #4]
	bl sub_0804F228
	ldr r0, _0806171C
	bl m4aSongNumStart
_0806170A:
	add sp, #12
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08061718:
	.4byte 0xFF7F
_0806171C:
	.4byte 0x26F
