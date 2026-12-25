	thumb_func_start sub_0802B200
sub_0802B200:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #28
	ldr r0, _0802B500
	ldr r4, _0802B504
	ldr r1, [r4, #0]
	ldr r2, _0802B508
	add r1, r1, r2
	mov r3, #0
	ldrsh r1, [r1, r3]
	lsr r2, r1, #31
	add r1, r1, r2
	asr r1, r1, #1
	sub r1, #16
	mov r2, #255
	and r1, r2
	bl sub_080550D8
	ldr r0, _0802B50C
	mov r1, #16
	bl sub_080550D8
	ldr r4, [r4, #0]
	ldr r5, _0802B510
	add r0, r4, r5
	ldrh r1, [r0, #0]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0802B254
	ldr r7, _0802B514
	add r4, r4, r7
	ldrb r1, [r4, #0]
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #7
	ble _0802B254
	sub r0, r1, #1
	strb r0, [r4, #0]
_0802B254:
	ldr r2, _0802B504
	ldr r3, [r2, #0]
	ldr r1, _0802B510
	add r0, r3, r1
	ldrh r1, [r0, #0]
	mov r0, #16
	and r0, r1
	mov r8, r2
	ldr r4, _0802B518
	cmp r0, #0
	beq _0802B28E
	ldr r5, _0802B514
	add r2, r3, r5
	ldrb r3, [r2, #0]
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #9
	bgt _0802B28E
	mov r0, #3
	ldrsb r0, [r4, r0]
	mov r1, #15
	and r0, r1
	add r0, #2
	mov r1, #0
	ldrsb r1, [r2, r1]
	cmp r0, r1
	ble _0802B28E
	add r0, r3, #1
	strb r0, [r2, #0]
_0802B28E:
	mov r0, #3
	ldrsb r0, [r4, r0]
	mov r1, #15
	and r0, r1
	cmp r0, #8
	ble _0802B2AE
	mov r7, r8
	ldr r0, [r7, #0]
	ldr r1, _0802B514
	add r2, r0, r1
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #9
	ble _0802B2AE
	mov r0, #9
	strb r0, [r2, #0]
_0802B2AE:
	ldr r4, _0802B51C
	ldr r0, _0802B504
	ldr r3, [r0, #0]
	ldr r2, _0802B508
	add r0, r3, r2
	mov r5, #0
	ldrsh r2, [r0, r5]
	lsr r0, r2, #31
	add r2, r2, r0
	asr r2, r2, #1
	mov r0, #255
	and r2, r0
	add r0, r2, #0
	add r0, #64
	lsl r0, r0, #1
	add r0, r0, r4
	mov r7, #0
	ldrsh r5, [r0, r7]
	ldr r1, _0802B520
	add r0, r3, r1
	mov r7, #0
	ldrsh r0, [r0, r7]
	add r1, r5, #0
	mul r1, r0
	asr r1, r1, #12
	lsl r2, r2, #1
	add r2, r2, r4
	mov r4, #0
	ldrsh r2, [r2, r4]
	add r6, r2, #0
	mul r6, r0
	asr r6, r6, #12
	neg r2, r2
	ldr r7, _0802B524
	add r0, r3, r7
	mov r4, #0
	ldrsh r0, [r0, r4]
	add r4, r2, #0
	mul r4, r0
	asr r4, r4, #12
	mul r5, r0
	asr r5, r5, #12
	sub r7, #6
	add r0, r3, r7
	mov r7, #0
	ldrsh r2, [r0, r7]
	mov r10, r2
	mov r0, r10
	mul r0, r1
	mov r8, r0
	ldr r2, _0802B528
	add r3, r3, r2
	mov r7, #0
	ldrsh r2, [r3, r7]
	add r0, r2, #0
	mul r0, r4
	add r8, r0
	mov r0, #128
	lsl r0, r0, #9
	mov r9, r0
	mov r3, r9
	mov r7, r8
	sub r3, r3, r7
	mov r8, r3
	mov r0, r10
	mul r0, r6
	mul r2, r5
	add r0, r0, r2
	mov r2, r9
	sub r2, r2, r0
	mov r9, r2
	ldr r0, _0802B52C
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _0802B530
	lsl r4, r4, #16
	lsr r4, r4, #16
	add r1, r4, #0
	bl sub_080550D8
	ldr r0, _0802B534
	lsl r6, r6, #16
	lsr r6, r6, #16
	add r1, r6, #0
	bl sub_080550D8
	ldr r0, _0802B538
	lsl r5, r5, #16
	lsr r5, r5, #16
	add r1, r5, #0
	bl sub_080550D8
	ldr r0, _0802B53C
	mov r3, r8
	lsl r1, r3, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _0802B540
	mov r4, r8
	lsr r4, r4, #16
	mov r8, r4
	mov r1, r8
	bl sub_080550D8
	ldr r0, _0802B544
	mov r5, r9
	lsl r1, r5, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _0802B548
	lsr r5, r5, #16
	mov r9, r5
	mov r1, r9
	bl sub_080550D8
	ldr r1, _0802B54C
_0802B39E:
	ldrh r0, [r1, #0]
	cmp r0, #0
	bne _0802B39E
	mov r7, #0
	str r7, [sp, #20]
	ldr r7, _0802B504
	ldr r0, [r7, #0]
	ldr r6, _0802B550
	add r0, r0, r6
	ldrb r0, [r0, #0]
	mov r4, #127
	add r2, r4, #0
	and r2, r0
	add r1, r2, #0
	cmp r2, #63
	ble _0802B3C0
	sub r1, r4, r2
_0802B3C0:
	add r1, #64
	mov r5, #128
	lsl r5, r5, #8
	add r0, r5, #0
	bl __divsi3
	add r2, r0, #0
	lsl r3, r2, #16
	lsr r3, r3, #16
	add r0, r3, #0
	mov r1, #0
	mov r2, #0
	bl sub_08052C70
	str r0, [sp, #4]
	ldr r0, [r7, #0]
	add r0, r0, r6
	ldrb r0, [r0, #0]
	add r2, r0, #0
	sub r2, #16
	and r2, r4
	add r1, r2, #0
	cmp r2, #63
	ble _0802B3F2
	sub r1, r4, r2
_0802B3F2:
	add r1, #64
	add r0, r5, #0
	bl __divsi3
	add r2, r0, #0
	lsl r3, r2, #16
	lsr r3, r3, #16
	asr r2, r2, #2
	neg r1, r2
	lsl r1, r1, #16
	lsr r1, r1, #16
	lsl r2, r2, #16
	lsr r2, r2, #16
	add r0, r3, #0
	bl sub_08052C70
	str r0, [sp, #8]
	ldr r0, [r7, #0]
	add r0, r0, r6
	ldrb r0, [r0, #0]
	add r2, r0, #0
	add r2, #24
	and r2, r4
	add r1, r2, #0
	cmp r2, #63
	ble _0802B428
	sub r1, r4, r2
_0802B428:
	add r1, #64
	add r0, r5, #0
	bl __divsi3
	add r2, r0, #0
	lsl r3, r2, #16
	lsr r3, r3, #16
	asr r2, r2, #2
	lsl r1, r2, #16
	lsr r1, r1, #16
	neg r2, r2
	lsl r2, r2, #16
	lsr r2, r2, #16
	add r0, r3, #0
	bl sub_08052C70
	str r0, [sp, #12]
	ldr r0, [r7, #0]
	add r0, r0, r6
	ldrb r0, [r0, #0]
	lsr r0, r0, #3
	str r0, [sp, #24]
	mov r0, #7
	ldr r1, [sp, #24]
	and r1, r0
	str r1, [sp, #24]
	cmp r1, #3
	ble _0802B466
	mov r0, #7
	sub r1, r0, r1
	str r1, [sp, #24]
_0802B466:
	ldr r0, _0802B554
	mov r1, #8
	bl sub_08027D24
	add r2, r0, #0
	ldr r0, _0802B518
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #15
	and r0, r1
	add r0, #2
	mov r10, r0
	cmp r0, #10
	ble _0802B488
	mov r3, #9
	mov r10, r3
_0802B488:
	add r6, r2, #0
_0802B48A:
	mov r4, #0
	mov r5, #0
	mov r7, #0
	ldrsh r2, [r6, r7]
	cmp r2, #8
	bne _0802B49A
	mov r0, #6
	ldrsh r4, [r6, r0]
_0802B49A:
	cmp r2, #0
	bne _0802B4A8
	ldrh r1, [r6, #6]
	lsl r0, r1, #16
	asr r4, r0, #24
	mov r5, #255
	and r5, r1
_0802B4A8:
	cmp r4, r10
	bne _0802B4EA
	cmp r2, #8
	bne _0802B4C8
	ldr r0, _0802B504
	ldr r0, [r0, #0]
	ldr r1, _0802B558
	add r0, r0, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #2
	bne _0802B4C8
	mov r0, #131
	bl m4aSongNumStartOrContinue
_0802B4C8:
	mov r2, #0
	ldrsh r0, [r6, r2]
	cmp r0, #0
	bne _0802B4EA
	asr r1, r5, #1
	ldr r0, _0802B504
	ldr r0, [r0, #0]
	ldr r3, _0802B558
	add r0, r0, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #25
	cmp r1, r0
	bne _0802B4EA
	mov r0, #131
	bl m4aSongNumStartOrContinue
_0802B4EA:
	ldr r7, _0802B504
	mov r8, r7
	cmp r4, r10
	blt _0802B596
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #8
	beq _0802B55C
	cmp r0, #0
	bne _0802B596
	b _0802B572
_0802B500:
	.4byte 0x4000014
_0802B504:
	.4byte gUnk_03000004
_0802B508:
	.4byte 0x103C
_0802B50C:
	.4byte 0x4000016
_0802B510:
	.4byte 0x1002
_0802B514:
	.4byte 0x102C
_0802B518:
	.4byte gUnk_03000008
_0802B51C:
	.4byte gUnk_0806A82C
_0802B520:
	.4byte 0x103A
_0802B524:
	.4byte 0x1038
_0802B528:
	.4byte 0x1034
_0802B52C:
	.4byte 0x4000020
_0802B530:
	.4byte 0x4000022
_0802B534:
	.4byte 0x4000024
_0802B538:
	.4byte 0x4000026
_0802B53C:
	.4byte 0x4000028
_0802B540:
	.4byte 0x400002A
_0802B544:
	.4byte 0x400002C
_0802B548:
	.4byte 0x400002E
_0802B54C:
	.4byte 0x4000006
_0802B550:
	.4byte 0x103E
_0802B554:
	.4byte 0x34533254
_0802B558:
	.4byte 0x102E
_0802B55C:
	cmp r4, r10
	bne _0802B572
	mov r2, r8
	ldr r0, [r2, #0]
	ldr r3, _0802B680
	add r0, r0, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	beq _0802B596
_0802B572:
	mov r7, #0
	ldrsh r0, [r6, r7]
	cmp r0, #0
	beq _0802B57C
	b _0802B718
_0802B57C:
	cmp r4, r10
	beq _0802B582
	b _0802B718
_0802B582:
	mov r1, r8
	ldr r0, [r1, #0]
	ldr r2, _0802B680
	add r0, r0, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r5, r0
	bge _0802B596
	b _0802B718
_0802B596:
	mov r3, #2
	ldrsh r2, [r6, r3]
	ldr r4, _0802B684
	ldr r7, [r4, #0]
	ldr r5, _0802B688
	add r0, r7, r5
	mov r1, #0
	ldrsh r0, [r0, r1]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	sub r2, r2, r0
	ldr r3, _0802B68C
	add r0, r7, r3
	mov r5, #0
	ldrsh r4, [r0, r5]
	mov r9, r4
	mov r0, #4
	ldrsh r5, [r6, r0]
	ldr r3, _0802B690
	mov r0, #255
	and r2, r0
	lsl r0, r2, #1
	add r0, r0, r3
	mov r8, r0
	mov r4, #0
	ldrsh r1, [r0, r4]
	mov r0, #22
	mul r0, r1
	mul r0, r5
	asr r0, r0, #16
	mov r1, r9
	sub r1, r1, r0
	mov r9, r1
	ldr r4, _0802B694
	add r0, r7, r4
	mov r4, #0
	ldrsh r1, [r0, r4]
	add r2, #64
	lsl r2, r2, #1
	add r2, r2, r3
	mov r3, #0
	ldrsh r0, [r2, r3]
	mul r0, r5
	asr r0, r0, #12
	add r4, r1, r0
	mov r1, r9
	add r1, #31
	mov r0, #151
	lsl r0, r0, #1
	cmp r1, r0
	bls _0802B600
	b _0802B718
_0802B600:
	mov r0, #8
	neg r0, r0
	cmp r4, r0
	bgt _0802B60A
	b _0802B718
_0802B60A:
	cmp r4, #191
	ble _0802B610
	b _0802B718
_0802B610:
	ldr r5, [sp, #20]
	cmp r5, #7
	bgt _0802B6C8
	ldrh r3, [r2, #0]
	lsl r3, r3, #16
	asr r3, r3, #20
	neg r3, r3
	lsl r3, r3, #16
	lsr r3, r3, #16
	mov r7, r8
	ldrh r2, [r7, #0]
	lsl r2, r2, #16
	asr r2, r2, #20
	neg r1, r2
	lsl r1, r1, #16
	lsr r1, r1, #16
	lsl r2, r2, #16
	lsr r2, r2, #16
	add r0, r3, #0
	bl sub_08052C70
	add r7, r0, #0
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #8
	bne _0802B6A0
	ldr r0, _0802B698
	ldr r3, [r0, #0]
	asr r1, r3, #24
	mov r0, #15
	and r1, r0
	mov r5, #6
	ldrsh r2, [r6, r5]
	sub r0, r2, #2
	mov r5, #0
	cmp r1, r0
	bne _0802B65C
	ldr r5, [sp, #24]
_0802B65C:
	lsl r0, r3, #4
	lsr r0, r0, #20
	ldr r3, _0802B69C
	add r1, r2, r3
	cmp r0, r1
	bne _0802B66A
	ldr r5, [sp, #24]
_0802B66A:
	mov r1, #6
	ldrsh r0, [r6, r1]
	cmp r0, #7
	bne _0802B674
	mov r5, #0
_0802B674:
	add r0, r5, #0
	add r0, #15
	lsl r1, r7, #16
	asr r1, r1, #16
	b _0802B6F0
	.align 2, 0
_0802B680:
	.4byte 0x102E
_0802B684:
	.4byte gUnk_03000004
_0802B688:
	.4byte 0x103C
_0802B68C:
	.4byte 0x1032
_0802B690:
	.4byte gUnk_0806A82C
_0802B694:
	.4byte 0x1034
_0802B698:
	.4byte gUnk_03000008
_0802B69C:
	.4byte 0x9FE
_0802B6A0:
	cmp r0, #23
	bne _0802B6B6
	ldr r2, _0802B6C0
	ldr r0, [r2, #0]
	ldr r3, _0802B6C4
	add r0, r0, r3
	ldrh r1, [r0, #0]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0802B718
_0802B6B6:
	mov r5, #0
	ldrsh r0, [r6, r5]
	lsl r1, r7, #16
	asr r1, r1, #16
	b _0802B6F0
_0802B6C0:
	.4byte gUnk_03000004
_0802B6C4:
	.4byte 0x1F04
_0802B6C8:
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #25
	bne _0802B704
	ldr r2, _0802B700
	add r0, r7, r2
	ldrh r1, [r0, #0]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0802B718
	mov r3, #0
	ldrsh r0, [r6, r3]
	mov r5, #6
	ldrsh r1, [r6, r5]
	lsl r1, r1, #2
	add r1, sp
	add r1, #4
	mov r7, #0
	ldrsh r1, [r1, r7]
_0802B6F0:
	str r1, [sp, #0]
	mov r1, r9
	add r2, r4, #0
	mov r3, #128
	lsl r3, r3, #1
	bl sub_08027EE0
	b _0802B718
_0802B700:
	.4byte 0x1F04
_0802B704:
	mov r1, #0
	ldrsh r0, [r6, r1]
	mov r1, #31
	str r1, [sp, #0]
	mov r1, r9
	add r2, r4, #0
	mov r3, #128
	lsl r3, r3, #1
	bl sub_08027EE0
_0802B718:
	ldr r2, _0802B784
	ldr r4, [r2, #0]
	ldr r5, _0802B788
	add r3, r4, r5
	mov r7, #6
	ldrsh r1, [r6, r7]
	mov r0, #0
	ldrsb r0, [r3, r0]
	mov r8, r2
	cmp r1, r0
	bne _0802B7F4
	cmp r0, #0
	ble _0802B7F4
	mov r1, #2
	ldrsh r0, [r6, r1]
	lsl r0, r0, #1
	ldr r2, _0802B78C
	add r3, r0, r2
	add r5, #16
	add r2, r4, r5
	mov r4, #0
	ldrsh r0, [r2, r4]
	cmp r3, r0
	bge _0802B74E
	ldrh r0, [r2, #0]
	sub r0, #1
	strh r0, [r2, #0]
_0802B74E:
	mov r7, r8
	ldr r0, [r7, #0]
	add r1, r0, r5
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r3, r0
	ble _0802B762
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
_0802B762:
	mov r4, r8
	ldr r1, [r4, #0]
	ldr r7, _0802B790
	add r2, r1, r7
	mov r4, #0
	mov r0, #31
	strh r0, [r2, #0]
	add r0, r1, r5
	mov r5, #0
	ldrsh r0, [r0, r5]
	cmp r3, r0
	bge _0802B794
	add r7, #4
	add r1, r1, r7
	mov r0, #2
	strh r0, [r1, #0]
	b _0802B7B2
_0802B784:
	.4byte gUnk_03000004
_0802B788:
	.4byte 0x102C
_0802B78C:
	.4byte 0xFFFFFF00
_0802B790:
	.4byte 0x1042
_0802B794:
	cmp r3, r0
	ble _0802B7A8
	ldr r0, _0802B7A4
	add r1, r1, r0
	mov r0, #6
	strh r0, [r1, #0]
	b _0802B7B2
	.align 2, 0
_0802B7A4:
	.4byte 0x1046
_0802B7A8:
	mov r0, #26
	strh r0, [r2, #0]
	ldr r2, _0802B7DC
	add r0, r1, r2
	strh r4, [r0, #0]
_0802B7B2:
	mov r4, r8
	ldr r2, [r4, #0]
	ldr r5, _0802B7E0
	add r0, r2, r5
	mov r7, #0
	ldrsh r0, [r0, r7]
	cmp r3, r0
	bne _0802B7F4
	ldr r1, _0802B7E4
	add r0, r2, r1
	ldrb r1, [r0, #0]
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #7
	bne _0802B7EC
	ldr r3, _0802B7E8
	add r1, r2, r3
	mov r0, #9
	strb r0, [r1, #0]
	b _0802B7F4
_0802B7DC:
	.4byte 0x1046
_0802B7E0:
	.4byte 0x103C
_0802B7E4:
	.4byte 0x102C
_0802B7E8:
	.4byte 0x1041
_0802B7EC:
	sub r1, #2
	ldr r4, _0802B85C
	add r0, r2, r4
	strb r1, [r0, #0]
_0802B7F4:
	mov r5, #6
	ldrsh r0, [r6, r5]
	add r6, #8
	ldr r7, [sp, #20]
	add r7, #1
	str r7, [sp, #20]
	cmp r0, #0
	blt _0802B806
	b _0802B48A
_0802B806:
	ldr r4, _0802B860
	ldr r2, [r4, #0]
	ldr r1, _0802B864
	add r0, r2, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0802B8BA
	ldr r3, _0802B868
	add r0, r2, r3
	ldrh r1, [r0, #0]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0802B8BA
	ldr r5, _0802B86C
	add r0, r2, r5
	mov r1, #0
	ldrsb r1, [r0, r1]
	cmp r1, #7
	bne _0802B87C
	mov r0, #0
	mov r1, #6
	bl sub_080289F8
	mov r0, #0
	mov r1, #0
	bl sub_08028A2C
	ldr r0, [r4, #0]
	ldr r7, _0802B870
	add r0, r0, r7
	mov r1, #90
	strh r1, [r0, #0]
	ldr r0, _0802B874
	bl m4aSongNumStart
	ldr r0, _0802B878
	mov r1, #6
	bl m4aMPlayFadeOut
	b _0802B8BA
_0802B85C:
	.4byte 0x1041
_0802B860:
	.4byte gUnk_03000004
_0802B864:
	.4byte 0x1F10
_0802B868:
	.4byte 0x1002
_0802B86C:
	.4byte 0x102C
_0802B870:
	.4byte 0x1F0E
_0802B874:
	.4byte 0x27A
_0802B878:
	.4byte gUnk_0203FB60
_0802B87C:
	cmp r1, #9
	bgt _0802B89E
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	sub r0, #2
	mov r1, #1
	bl sub_080289F8
	mov r0, #0
	mov r1, #0
	bl sub_08028A2C
	mov r0, #130
	bl m4aSongNumStart
	b _0802B8BA
_0802B89E:
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r0, #0
	bl sub_080289F8
	ldr r0, [r4, #0]
	ldr r1, _0802B964
	add r0, r0, r1
	mov r1, #8
	strb r1, [r0, #0]
	mov r0, #2
	mov r1, #1
	bl sub_08028A2C
_0802B8BA:
	ldr r0, _0802B968
	ldr r3, [r0, #0]
	ldr r6, _0802B96C
	add r1, r3, r6
	ldrb r1, [r1, #0]
	mov r4, #63
	add r2, r4, #0
	and r2, r1
	add r1, r2, #0
	mov r8, r0
	cmp r2, #31
	ble _0802B8D4
	sub r1, r4, r2
_0802B8D4:
	asr r2, r1, #3
	ldr r5, _0802B970
	add r0, r3, r5
	mov r7, #0
	ldrsh r0, [r0, r7]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	mov r1, #64
	sub r1, r1, r0
	add r2, #60
	mov r3, #128
	lsl r3, r3, #1
	mov r0, #31
	str r0, [sp, #0]
	mov r0, #29
	bl sub_08027EE0
	mov r1, r8
	ldr r0, [r1, #0]
	add r0, r0, r6
	ldrb r0, [r0, #0]
	add r2, r4, #0
	and r2, r0
	add r0, r2, #0
	cmp r2, #31
	ble _0802B90C
	sub r0, r4, r2
_0802B90C:
	add r2, r0, #0
	asr r1, r2, #1
	mov r7, #16
	orr r1, r7
	lsl r1, r1, #5
	orr r1, r2
	mov r5, #248
	lsl r5, r5, #7
	orr r1, r5
	lsl r1, r1, #16
	lsr r1, r1, #16
	mov r0, #142
	bl sub_08054F94
	mov r2, r8
	ldr r0, [r2, #0]
	add r0, r0, r6
	ldrb r0, [r0, #0]
	add r2, r0, #0
	add r2, #20
	and r2, r4
	add r0, r2, #0
	cmp r2, #31
	ble _0802B93E
	sub r0, r4, r2
_0802B93E:
	add r2, r0, #0
	asr r1, r2, #1
	orr r1, r7
	lsl r1, r1, #5
	orr r1, r2
	orr r1, r5
	lsl r1, r1, #16
	lsr r1, r1, #16
	mov r0, #143
	bl sub_08054F94
	add sp, #28
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0802B964:
	.4byte 0x102B
_0802B968:
	.4byte gUnk_03000004
_0802B96C:
	.4byte 0x103E
_0802B970:
	.4byte 0x103C
