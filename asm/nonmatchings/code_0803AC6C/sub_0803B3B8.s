	thumb_func_start sub_0803B3B8
sub_0803B3B8:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	ldrb r0, [r6, #15]
	cmp r0, #1
	bne _0803B3C4
	b _0803B646
_0803B3C4:
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	bne _0803B3D0
	b _0803B646
_0803B3D0:
	bl sub_08034460
	add r5, r0, #0
	cmp r5, #0
	bne _0803B3DC
	b _0803B646
_0803B3DC:
	add r0, r4, #0
	bl sub_08052FE0
	mov r1, #0
	mov r0, #14
	strb r0, [r4, #0]
	mov r0, #5
	strb r0, [r4, #1]
	str r1, [r4, #60]
	strb r1, [r4, #2]
	str r5, [r4, #52]
	mov r1, #2
	ldrsh r0, [r6, r1]
	lsl r0, r0, #8
	str r0, [r4, #4]
	mov r2, #4
	ldrsh r0, [r6, r2]
	lsl r0, r0, #8
	str r0, [r4, #8]
	mov r1, #6
	ldrsh r0, [r6, r1]
	lsl r0, r0, #8
	str r0, [r4, #12]
	str r6, [r4, #80]
	ldrb r1, [r6, #9]
	ldr r0, _0803B428
	add r0, #206
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r1, r0
	bgt _0803B422
	ldrb r0, [r6, #13]
	cmp r0, #2
	bne _0803B42C
_0803B422:
	mov r2, #1
	b _0803B42E
	.align 2, 0
_0803B428:
	.4byte gUnk_03003670
_0803B42C:
	mov r2, #0
_0803B42E:
	ldrb r0, [r6, #11]
	cmp r0, #8
	bhi _0803B468
	lsl r0, r0, #2
	ldr r1, _0803B440
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803B440:
	.4byte _0803B444
_0803B444:
	.4byte _0803B468
	.4byte _0803B468
	.4byte _0803B494
	.4byte _0803B468
	.4byte _0803B468
	.4byte _0803B4BC
	.4byte _0803B4DC
	.4byte _0803B4BC
	.4byte _0803B4BC
_0803B468:
	cmp r2, #1
	bne _0803B474
	add r1, r4, #0
	add r1, #47
	mov r0, #0
	b _0803B47A
_0803B474:
	add r1, r4, #0
	add r1, #47
	mov r0, #4
_0803B47A:
	strb r0, [r1, #0]
	add r5, r1, #0
	ldr r0, [r4, #12]
	ldr r2, _0803B48C
	add r0, r0, r2
	str r0, [r4, #12]
	ldr r0, _0803B490
	str r0, [r4, #76]
	b _0803B4FE
_0803B48C:
	.4byte 0xFFFFF000
_0803B490:
	.4byte 0xFFFFE000
_0803B494:
	cmp r2, #1
	bne _0803B4A0
	add r1, r4, #0
	add r1, #47
	mov r0, #4
	b _0803B4A6
_0803B4A0:
	add r1, r4, #0
	add r1, #47
	mov r0, #0
_0803B4A6:
	strb r0, [r1, #0]
	add r5, r1, #0
	ldr r0, [r4, #12]
	mov r1, #128
	lsl r1, r1, #5
	add r0, r0, r1
	str r0, [r4, #12]
	mov r0, #128
	lsl r0, r0, #6
	str r0, [r4, #76]
	b _0803B4FE
_0803B4BC:
	cmp r2, #1
	bne _0803B4C8
	add r1, r4, #0
	add r1, #47
	mov r0, #0
	b _0803B4CE
_0803B4C8:
	add r1, r4, #0
	add r1, #47
	mov r0, #4
_0803B4CE:
	strb r0, [r1, #0]
	add r5, r1, #0
	ldr r0, [r4, #12]
	ldr r1, _0803B4D8
	b _0803B4F8
_0803B4D8:
	.4byte 0xFFFFE000
_0803B4DC:
	cmp r2, #1
	bne _0803B4E8
	add r1, r4, #0
	add r1, #47
	mov r0, #4
	b _0803B4EE
_0803B4E8:
	add r1, r4, #0
	add r1, #47
	mov r0, #0
_0803B4EE:
	strb r0, [r1, #0]
	add r5, r1, #0
	ldr r0, [r4, #12]
	mov r1, #128
	lsl r1, r1, #6
_0803B4F8:
	add r0, r0, r1
	str r0, [r4, #12]
	str r1, [r4, #76]
_0803B4FE:
	ldrb r0, [r6, #15]
	cmp r0, #2
	bne _0803B510
	ldr r0, [r4, #4]
	ldr r2, _0803B50C
	add r0, r0, r2
	b _0803B51C
_0803B50C:
	.4byte 0xFFFFF000
_0803B510:
	cmp r0, #3
	bne _0803B51E
	ldr r0, [r4, #4]
	mov r1, #128
	lsl r1, r1, #5
	add r0, r0, r1
_0803B51C:
	str r0, [r4, #4]
_0803B51E:
	mov r0, #40
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034CF0
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #21
	bl sub_080347BC
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
	ldr r0, _0803B560
	add r0, #204
	ldrb r0, [r0, #0]
	sub r0, #3
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #14
	bls _0803B554
	b _0803B63C
_0803B554:
	lsl r0, r0, #2
	ldr r1, _0803B564
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803B560:
	.4byte gUnk_03003670
_0803B564:
	.4byte _0803B568
_0803B568:
	.4byte _0803B5A4
	.4byte _0803B5B8
	.4byte _0803B5A4
	.4byte _0803B5E4
	.4byte _0803B5A4
	.4byte _0803B63C
	.4byte _0803B63C
	.4byte _0803B610
	.4byte _0803B63C
	.4byte _0803B63C
	.4byte _0803B5A4
	.4byte _0803B5A4
	.4byte _0803B5A4
	.4byte _0803B63C
	.4byte _0803B5A4
_0803B5A4:
	ldr r0, _0803B5B0
	ldr r2, _0803B5B4
	add r1, r0, r2
	mov r0, #1
	b _0803B644
	.align 2, 0
_0803B5B0:
	.4byte gUnk_03003670
_0803B5B4:
	.4byte 0x103
_0803B5B8:
	ldr r1, _0803B5D0
	add r0, r1, #0
	add r0, #205
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0803B5D8
	ldr r0, _0803B5D4
	add r1, r1, r0
	b _0803B642
	.align 2, 0
_0803B5D0:
	.4byte gUnk_03003670
_0803B5D4:
	.4byte 0x103
_0803B5D8:
	ldr r2, _0803B5E0
	add r1, r1, r2
	mov r0, #1
	b _0803B644
_0803B5E0:
	.4byte 0x103
_0803B5E4:
	ldr r1, _0803B5FC
	add r0, r1, #0
	add r0, #205
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #3
	bne _0803B604
	ldr r0, _0803B600
	add r1, r1, r0
	mov r0, #1
	b _0803B644
_0803B5FC:
	.4byte gUnk_03003670
_0803B600:
	.4byte 0x103
_0803B604:
	ldr r2, _0803B60C
	add r1, r1, r2
	b _0803B642
	.align 2, 0
_0803B60C:
	.4byte 0x103
_0803B610:
	ldr r1, _0803B628
	add r0, r1, #0
	add r0, #205
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #2
	ble _0803B630
	ldr r0, _0803B62C
	add r1, r1, r0
	mov r0, #1
	b _0803B644
_0803B628:
	.4byte gUnk_03003670
_0803B62C:
	.4byte 0x103
_0803B630:
	ldr r2, _0803B638
	add r1, r1, r2
	b _0803B642
	.align 2, 0
_0803B638:
	.4byte 0x103
_0803B63C:
	ldr r0, _0803B64C
	ldr r2, _0803B650
	add r1, r0, r2
_0803B642:
	mov r0, #0
_0803B644:
	strb r0, [r1, #0]
_0803B646:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0803B64C:
	.4byte gUnk_03003670
_0803B650:
	.4byte 0x103
