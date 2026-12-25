	thumb_func_start sub_0805E3B4
sub_0805E3B4:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #20
	ldr r1, _0805E3E4
	ldr r2, [r1, #4]
	mov r0, #164
	mul r2, r0
	add r0, r1, #0
	add r0, #20
	add r5, r2, r0
	mov r2, #16
	ldrsh r0, [r1, r2]
	cmp r0, #1
	bgt _0805E3F0
	ldr r0, _0805E3E8
	ldr r0, [r0, #0]
	ldr r1, _0805E3EC
	add r0, r0, r1
	bl sub_080557FC
	b _0805E3FC
	.align 2, 0
_0805E3E4:
	.4byte gUnk_030069D0
_0805E3E8:
	.4byte gUnk_0828FD30
_0805E3EC:
	.4byte gUnk_0828FD20
_0805E3F0:
	ldr r0, _0805E484
	ldr r0, [r0, #0]
	ldr r2, _0805E488
	add r0, r0, r2
	bl sub_080557FC
_0805E3FC:
	ldr r4, _0805E48C
	add r0, r4, #0
	bl sub_0805644C
	ldrh r0, [r5, #0]
	mov r1, #18
	str r1, [sp, #0]
	mov r1, #7
	mov r2, #0
	add r3, r4, #0
	bl sub_08057300
	ldr r1, _0805E490
	mov r2, #133
	lsl r2, r2, #3
	add r0, r1, r2
	ldrh r0, [r0, #0]
	mov r5, #7
	and r5, r0
	mov r3, #0
	mov r7, sp
	add r7, #10
	add r0, sp, #12
	mov r9, r0
	add r2, sp, #16
	mov r8, r2
	add r2, r1, #0
	add r2, #110
	add r1, #20
	mov r4, #1
_0805E438:
	ldrh r0, [r1, #16]
	cmp r0, #10
	bhi _0805E444
	ldrh r0, [r2, #0]
	cmp r0, #10
	bls _0805E44A
_0805E444:
	add r0, r4, #0
	lsl r0, r3
	orr r5, r0
_0805E44A:
	add r2, #164
	add r1, #164
	add r3, #1
	cmp r3, #2
	ble _0805E438
	sub r4, r5, #1
	cmp r4, #1
	bls _0805E4AC
	cmp r5, #4
	beq _0805E4AC
	ldr r0, _0805E494
	add r0, #249
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0805E498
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
	b _0805E4AC
_0805E484:
	.4byte gUnk_0828FD2C
_0805E488:
	.4byte gUnk_0828FD20
_0805E48C:
	.4byte gUnk_020316C0
_0805E490:
	.4byte gUnk_030069D0
_0805E494:
	.4byte gUnk_03003670
_0805E498:
	ldr r0, _0805E4D0
	str r0, [sp, #0]
	mov r0, #14
	str r0, [sp, #4]
	mov r0, #15
	mov r1, #19
	mov r2, #15
	mov r3, #1
	bl sub_0805646C
_0805E4AC:
	ldr r0, _0805E4D4
	add r0, #249
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0805E4DC
	ldr r0, _0805E4D8
	str r0, [sp, #0]
	mov r0, #14
	str r0, [sp, #4]
	mov r0, #15
	mov r1, #19
	mov r2, #15
	mov r3, #1
	bl sub_0805646C
	b _0805E4F2
_0805E4D0:
	.4byte 0x1C7
_0805E4D4:
	.4byte gUnk_03003670
_0805E4D8:
	.4byte 0x1A9
_0805E4DC:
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
_0805E4F2:
	cmp r4, #1
	bhi _0805E4F8
	b _0805E602
_0805E4F8:
	cmp r5, #4
	bne _0805E4FE
	b _0805E602
_0805E4FE:
	ldr r1, _0805E57C
	ldr r0, _0805E580
	add r0, #252
	ldrh r1, [r1, #10]
	ldrh r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	bne _0805E510
	b _0805E602
_0805E510:
	ldr r4, _0805E584
	ldr r0, [r4, #4]
	add r0, #1
	str r0, [r4, #4]
	ldr r0, _0805E588
	bl m4aSongNumStart
	ldr r0, [r4, #4]
	mov r1, #3
	bl DivRem
	str r0, [r4, #4]
	cmp r0, #0
	bne _0805E538
	mov r1, #1
	add r0, r5, #0
	and r0, r1
	cmp r0, #0
	bne _0805E538
	str r1, [r4, #4]
_0805E538:
	ldr r0, _0805E584
	ldr r1, [r0, #4]
	add r2, r0, #0
	cmp r1, #1
	bne _0805E54E
	mov r1, #2
	add r0, r5, #0
	and r0, r1
	cmp r0, #0
	bne _0805E54E
	str r1, [r2, #4]
_0805E54E:
	ldr r0, [r2, #4]
	cmp r0, #2
	bne _0805E55E
	mov r0, #4
	and r0, r5
	cmp r0, #0
	bne _0805E55E
	str r0, [r2, #4]
_0805E55E:
	bl sub_08055E50
	ldr r0, _0805E584
	ldrh r0, [r0, #16]
	sub r0, #3
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #12
	bhi _0805E602
	lsl r0, r0, #2
	ldr r1, _0805E58C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0805E57C:
	.4byte gUnk_03005F60
_0805E580:
	.4byte gUnk_03003670
_0805E584:
	.4byte gUnk_030069D0
_0805E588:
	.4byte 0x277
_0805E58C:
	.4byte _0805E590
_0805E590:
	.4byte _0805E5F4
	.4byte _0805E5C4
	.4byte _0805E602
	.4byte _0805E5F4
	.4byte _0805E5D0
	.4byte _0805E602
	.4byte _0805E602
	.4byte _0805E602
	.4byte _0805E602
	.4byte _0805E602
	.4byte _0805E5E8
	.4byte _0805E5E8
	.4byte _0805E5E8
_0805E5C4:
	ldr r0, _0805E5CC
	mov r2, #0
	mov r1, #3
	b _0805E5D6
_0805E5CC:
	.4byte gUnk_030069D0
_0805E5D0:
	ldr r0, _0805E5E4
	mov r2, #0
	mov r1, #6
_0805E5D6:
	strh r1, [r0, #16]
	strh r2, [r0, #10]
	mov r1, #161
	lsl r1, r1, #2
	add r0, r0, r1
	strh r2, [r0, #0]
	b _0805E602
_0805E5E4:
	.4byte gUnk_030069D0
_0805E5E8:
	ldr r1, _0805E5F0
	mov r0, #12
	strh r0, [r1, #16]
	b _0805E602
_0805E5F0:
	.4byte gUnk_030069D0
_0805E5F4:
	ldr r0, _0805E7B4
	mov r1, #0
	strh r1, [r0, #10]
	mov r2, #161
	lsl r2, r2, #2
	add r0, r0, r2
	strh r1, [r0, #0]
_0805E602:
	mov r3, #192
	lsl r3, r3, #24
	mov r4, #1
	str r4, [sp, #0]
	mov r0, #0
	mov r1, #0
	mov r2, #16
	bl sub_08052BCC
	ldr r3, _0805E7B8
	str r4, [sp, #0]
	mov r0, #128
	mov r1, #64
	mov r2, #16
	bl sub_08052BCC
	ldr r3, _0805E7BC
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
	ldr r6, _0805E7B4
	ldr r0, [r6, #4]
	mov r1, r8
	str r1, [sp, #0]
	add r1, sp, #8
	add r2, r7, #0
	mov r3, r9
	bl sub_0803EF94
	ldr r0, _0805E7C0
	str r0, [sp, #0]
	mov r4, #6
	str r4, [sp, #4]
	mov r0, #1
	mov r1, #3
	mov r2, #3
	mov r3, #1
	bl sub_0805646C
	add r0, sp, #8
	mov r2, #0
	ldrsh r0, [r0, r2]
	ldr r5, _0805E7C4
	str r4, [sp, #0]
	mov r1, #4
	mov r2, #3
	add r3, r5, #0
	bl sub_08057300
	mov r0, #38
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #7
	mov r2, #3
	add r3, r5, #0
	bl sub_08057300
	mov r1, #0
	ldrsh r0, [r7, r1]
	ldr r1, _0805E7C8
	str r1, [sp, #0]
	mov r1, #8
	mov r2, #3
	add r3, r5, #0
	bl sub_08057300
	ldr r1, _0805E7CC
	mov r2, #16
	ldrsh r0, [r6, r2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r0, [r0, #0]
	bl _call_via_r0
	bl sub_08059CA0
	mov r4, #3
	str r4, [sp, #0]
	mov r1, #5
	mov r2, #14
	add r3, r5, #0
	bl sub_08057300
	bl sub_08059D00
	str r4, [sp, #0]
	mov r1, #5
	mov r2, #15
	add r3, r5, #0
	bl sub_08057300
	bl sub_08059D60
	str r4, [sp, #0]
	mov r1, #5
	mov r2, #16
	add r3, r5, #0
	bl sub_08057300
	bl sub_08059DC8
	str r4, [sp, #0]
	mov r1, #5
	mov r2, #17
	add r3, r5, #0
	bl sub_08057300
	bl sub_08059E30
	str r4, [sp, #0]
	mov r1, #5
	mov r2, #18
	add r3, r5, #0
	bl sub_08057300
	ldr r1, _0805E7D0
	ldr r0, _0805E7D4
	add r0, #254
	ldrh r1, [r1, #10]
	ldrh r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	beq _0805E79C
	mov r0, #2
	str r0, [r6, #0]
	mov r0, #129
	bl m4aSongNumStart
	bl sub_0805578C
_0805E79C:
	add r0, r5, #0
	mov r1, #7
	bl sub_08056438
	add sp, #20
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0805E7B4:
	.4byte gUnk_030069D0
_0805E7B8:
	.4byte 0xC0008000
_0805E7BC:
	.4byte 0xC0004000
_0805E7C0:
	.4byte 0x12B
_0805E7C4:
	.4byte gUnk_020316C0
_0805E7C8:
	.4byte 0x406
_0805E7CC:
	.4byte gUnk_08252990
_0805E7D0:
	.4byte gUnk_03005F60
_0805E7D4:
	.4byte gUnk_03003670
