	thumb_func_start sub_080605E4
sub_080605E4:
	push {r4, r5, r6, lr}
	sub sp, #8
	mov r4, #0
	ldr r0, _0806061C
	bl sub_0805644C
	ldr r2, _08060620
	ldrh r1, [r2, #8]
	mov r3, #1
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	bne _08060642
	ldrh r1, [r2, #10]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08060628
	ldr r1, _08060624
	ldrh r0, [r1, #18]
	cmp r0, #0
	beq _0806064A
	strh r4, [r1, #18]
	mov r0, #120
	bl m4aSongNumStart
	b _08060642
	.align 2, 0
_0806061C:
	.4byte gUnk_020316C0
_08060620:
	.4byte gUnk_03005F60
_08060624:
	.4byte gUnk_030069D0
_08060628:
	ldrh r1, [r2, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08060642
	ldr r1, _08060670
	ldrh r0, [r1, #18]
	cmp r0, #0
	bne _08060684
	strh r3, [r1, #18]
	mov r0, #120
	bl m4aSongNumStart
_08060642:
	ldr r0, _08060670
	ldrh r0, [r0, #18]
	cmp r0, #0
	bne _08060684
_0806064A:
	mov r5, #4
	mov r6, #5
	ldr r0, _08060674
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _080606BE
	ldr r0, _08060678
	bl m4aSongNumStart
	ldr r1, _08060670
	mov r2, #16
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bne _0806067C
	mov r4, #2
	b _080606BE
	.align 2, 0
_08060670:
	.4byte gUnk_030069D0
_08060674:
	.4byte gUnk_03005F60
_08060678:
	.4byte 0x26F
_0806067C:
	mov r0, #0
	strh r0, [r1, #16]
	strh r0, [r1, #18]
	b _080606BE
_08060684:
	mov r5, #5
	mov r6, #4
	ldr r0, _080606B0
	ldrh r1, [r0, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _080606BE
	mov r0, #121
	bl m4aSongNumStart
	ldr r1, _080606B4
	ldrh r0, [r1, #16]
	mov r3, #16
	ldrsh r2, [r1, r3]
	cmp r2, #0
	bne _080606B8
	add r0, #1
	strh r0, [r1, #16]
	strh r2, [r1, #18]
	b _080606BE
	.align 2, 0
_080606B0:
	.4byte gUnk_03005F60
_080606B4:
	.4byte gUnk_030069D0
_080606B8:
	bl sub_08056C5C
	mov r4, #1
_080606BE:
	ldr r0, _08060704
	str r0, [sp, #0]
	str r5, [sp, #4]
	mov r0, #9
	mov r1, #10
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _08060708
	str r0, [sp, #0]
	str r6, [sp, #4]
	mov r0, #15
	mov r1, #10
	mov r2, #6
	mov r3, #2
	bl sub_0805646C
	ldr r0, _0806070C
	mov r1, #16
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bne _08060714
	ldr r0, _08060710
	str r0, [sp, #0]
	mov r0, #2
	str r0, [sp, #4]
	mov r0, #6
	mov r1, #7
	mov r2, #18
	mov r3, #2
	bl sub_0805646C
	b _0806072A
	.align 2, 0
_08060704:
	.4byte 0x316
_08060708:
	.4byte 0x322
_0806070C:
	.4byte gUnk_030069D0
_08060710:
	.4byte 0x22E
_08060714:
	mov r0, #243
	lsl r0, r0, #1
	str r0, [sp, #0]
	mov r0, #2
	str r0, [sp, #4]
	mov r0, #11
	mov r1, #7
	mov r2, #10
	mov r3, #2
	bl sub_0805646C
_0806072A:
	ldr r0, _08060754
	mov r1, #7
	bl sub_08056438
	ldr r0, _08060758
	ldrh r1, [r0, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0806076A
	ldr r0, _0806075C
	bl m4aSongNumStart
	ldr r1, _08060760
	mov r2, #16
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bne _08060764
	mov r4, #2
	b _0806076E
	.align 2, 0
_08060754:
	.4byte gUnk_020316C0
_08060758:
	.4byte gUnk_03005F60
_0806075C:
	.4byte 0x26F
_08060760:
	.4byte gUnk_030069D0
_08060764:
	mov r0, #0
	strh r0, [r1, #16]
	strh r0, [r1, #18]
_0806076A:
	cmp r4, #0
	beq _08060794
_0806076E:
	bl sub_08056938
	cmp r4, #2
	bne _08060788
	ldr r0, _08060784
	mov r1, #3
	bl m4aMPlayFadeIn
	bl sub_0804F228
	b _08060794
_08060784:
	.4byte gUnk_0203FB60
_08060788:
	mov r0, #121
	bl m4aSongNumStart
	ldr r1, _0806079C
	mov r0, #13
	str r0, [r1, #0]
_08060794:
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0806079C:
	.4byte gUnk_030069D0
