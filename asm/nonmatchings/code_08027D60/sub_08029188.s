	thumb_func_start sub_08029188
sub_08029188:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	ldr r0, _08029318
	ldr r1, _0802931C
	bl sub_080550D8
	ldr r0, _08029320
	mov r1, #8
	bl sub_080550D8
	ldr r0, _08029324
	mov r1, #8
	bl sub_080550D8
	ldr r0, _08029328
	mov r1, #0
	bl sub_08027D24
	add r7, r0, #0
	ldr r0, _0802932C
	add r5, r7, r0
	ldrh r0, [r7, #0]
	lsl r0, r0, #5
	ldr r6, _08029330
	str r5, [r6, #0]
	ldr r4, _08029334
	str r4, [r6, #4]
	add r1, r0, #0
	asr r0, r1, #2
	mov r1, #132
	lsl r1, r1, #24
	mov r9, r1
	orr r0, r1
	str r0, [r6, #8]
	ldr r0, [r6, #8]
	ldr r0, _08029338
	ldr r2, _0802933C
	mov r8, r2
	ldr r1, [r2, #0]
	ldr r3, _08029340
	add r1, r1, r3
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_08027D24
	add r5, r0, #0
	ldrb r0, [r7, #12]
	lsl r0, r0, #5
	add r1, r0, r4
	ldrb r0, [r7, #13]
	lsl r0, r0, #5
	str r5, [r6, #0]
	str r1, [r6, #4]
	add r1, r0, #0
	asr r0, r1, #2
	mov r1, r9
	orr r0, r1
	str r0, [r6, #8]
	ldr r0, [r6, #8]
	mov r2, r8
	ldr r0, [r2, #0]
	ldr r3, _08029344
	add r2, r0, r3
	mov r1, #0
	strb r1, [r2, #0]
	mov r2, #130
	lsl r2, r2, #5
	add r0, r0, r2
	strb r1, [r0, #0]
	mov r3, r8
	ldr r0, [r3, #0]
	ldr r3, _08029348
	add r0, r0, r3
	strb r1, [r0, #0]
	ldr r0, _0802934C
	mov r3, r8
	ldr r1, [r3, #0]
	add r1, r1, r2
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_08027D24
	add r5, r0, #0
	ldrb r0, [r7, #14]
	lsl r0, r0, #5
	add r1, r0, r4
	ldrb r0, [r7, #15]
	str r5, [r6, #0]
	str r1, [r6, #4]
	lsl r0, r0, #5
	asr r0, r0, #2
	mov r1, r9
	orr r0, r1
	str r0, [r6, #8]
	ldr r0, [r6, #8]
	ldr r4, _08029350
	add r0, r4, #0
	mov r1, #15
	bl sub_08027D24
	add r5, r0, #0
	mov r0, #15
	mov r1, #0
	mov r2, #1
	add r3, r5, #0
	bl sub_08054FD4
	str r5, [r6, #0]
	mov r2, r8
	ldr r0, [r2, #0]
	ldr r3, _08029354
	add r0, r0, r3
	str r0, [r6, #4]
	ldr r0, _08029358
	str r0, [r6, #8]
	ldr r0, [r6, #8]
	add r0, r4, #0
	mov r1, #14
	bl sub_08027D24
	add r5, r0, #0
	mov r0, #14
	mov r1, #0
	mov r2, #1
	add r3, r5, #0
	bl sub_08054FD4
	add r0, r4, #0
	mov r1, #13
	bl sub_08027D24
	add r5, r0, #0
	mov r0, #13
	mov r1, #0
	mov r2, #1
	add r3, r5, #0
	bl sub_08054FD4
	add r0, r4, #0
	mov r1, #12
	bl sub_08027D24
	add r5, r0, #0
	mov r0, #12
	mov r1, #0
	mov r2, #1
	add r3, r5, #0
	bl sub_08054FD4
	add r0, r4, #0
	mov r1, #11
	bl sub_08027D24
	add r5, r0, #0
	mov r0, #11
	mov r1, #0
	mov r2, #1
	add r3, r5, #0
	bl sub_08054FD4
	add r0, r7, #0
	add r0, #16
	str r0, [r6, #0]
	ldr r0, _0802935C
	str r0, [r6, #4]
	ldr r0, _08029360
	str r0, [r6, #8]
	ldr r0, [r6, #8]
	mov r0, #0
	str r0, [sp, #12]
	mov r7, #15
	mov r4, sp
	add r4, #6
	add r5, sp, #8
	add r1, sp, #4
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0803EFE4
	mov r10, r0
	add r0, sp, #4
	mov r1, #0
	ldrsh r6, [r0, r1]
	mov r9, r4
	cmp r6, #0
	bne _08029368
	mov r2, r8
	ldr r0, [r2, #0]
	ldr r3, _08029364
	add r0, r0, r3
	mov r1, sp
	ldrb r1, [r1, #12]
	b _080293B2
	.align 2, 0
_08029318:
	.4byte 0x4000008
_0802931C:
	.4byte 0x1B09
_08029320:
	.4byte 0x4000010
_08029324:
	.4byte 0x4000012
_08029328:
	.4byte 0x42304742
_0802932C:
	.4byte 0x1B90
_08029330:
	.4byte 0x40000D4
_08029334:
	.4byte 0x6008000
_08029338:
	.4byte 0x57304742
_0802933C:
	.4byte gUnk_03000004
_08029340:
	.4byte 0x102B
_08029344:
	.4byte 0x1041
_08029348:
	.4byte 0x103F
_0802934C:
	.4byte 0x56304742
_08029350:
	.4byte 0x50304742
_08029354:
	.4byte 0x1008
_08029358:
	.4byte 0x84000008
_0802935C:
	.4byte 0x600D800
_08029360:
	.4byte 0x84000200
_08029364:
	.4byte 0x1F11
_08029368:
	mov r2, r9
	mov r3, #0
	ldrsh r0, [r2, r3]
	cmp r6, r0
	bne _08029384
	mov r1, r8
	ldr r0, [r1, #0]
	ldr r2, _08029380
	add r0, r0, r2
	mov r1, #1
	b _080293B2
	.align 2, 0
_08029380:
	.4byte 0x1F11
_08029384:
	mov r3, r9
	mov r1, #0
	ldrsh r0, [r3, r1]
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r6, r0
	ble _080293A8
	mov r2, r8
	ldr r0, [r2, #0]
	ldr r3, _080293A4
	add r0, r0, r3
	mov r1, #2
	b _080293B2
_080293A4:
	.4byte 0x1F11
_080293A8:
	mov r1, r8
	ldr r0, [r1, #0]
	ldr r2, _0802942C
	add r0, r0, r2
	mov r1, #3
_080293B2:
	strb r1, [r0, #0]
	mov r0, #0
	bl sub_0803F828
	cmp r0, #0
	beq _080293CA
	ldr r0, _08029430
	ldr r0, [r0, #0]
	ldr r3, _0802942C
	add r0, r0, r3
	mov r1, #4
	strb r1, [r0, #0]
_080293CA:
	add r0, sp, #4
	mov r1, #0
	ldrsh r5, [r0, r1]
	cmp r5, #0
	ble _08029406
	add r0, r7, #0
	mov r1, #0
	mov r2, #0
	bl sub_08029058
	mov r4, #250
	lsl r4, r4, #2
	mov r2, r10
	str r2, [sp, #0]
	mov r0, #1
	add r1, r7, #0
	mov r2, #1
	add r3, r4, #0
	bl sub_080290F0
	str r5, [sp, #0]
	mov r0, #1
	add r1, r7, #0
	mov r2, #2
	add r3, r4, #0
	bl sub_080290F0
	add r7, #5
	ldr r3, [sp, #8]
	str r3, [sp, #12]
_08029406:
	mov r0, #1
	add r1, sp, #4
	mov r2, r9
	add r3, sp, #8
	bl sub_0803EFE4
	mov r10, r0
	add r0, sp, #4
	mov r1, #0
	ldrsh r4, [r0, r1]
	cmp r4, #0
	bne _08029438
	ldr r0, _08029430
	ldr r0, [r0, #0]
	ldr r2, _08029434
	add r0, r0, r2
	strb r4, [r0, #0]
	b _0802948C
	.align 2, 0
_0802942C:
	.4byte 0x1F11
_08029430:
	.4byte gUnk_03000004
_08029434:
	.4byte 0x1F12
_08029438:
	mov r3, r9
	mov r1, #0
	ldrsh r0, [r3, r1]
	cmp r4, r0
	bne _08029458
	ldr r0, _08029450
	ldr r0, [r0, #0]
	ldr r2, _08029454
	add r0, r0, r2
	mov r1, #1
	b _0802948A
	.align 2, 0
_08029450:
	.4byte gUnk_03000004
_08029454:
	.4byte 0x1F12
_08029458:
	mov r3, r9
	mov r1, #0
	ldrsh r0, [r3, r1]
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r4, r0
	ble _08029480
	ldr r0, _08029478
	ldr r0, [r0, #0]
	ldr r2, _0802947C
	add r0, r0, r2
	mov r1, #2
	b _0802948A
_08029478:
	.4byte gUnk_03000004
_0802947C:
	.4byte 0x1F12
_08029480:
	ldr r0, _08029504
	ldr r0, [r0, #0]
	ldr r3, _08029508
	add r0, r0, r3
	mov r1, #3
_0802948A:
	strb r1, [r0, #0]
_0802948C:
	mov r0, #1
	bl sub_0803F828
	cmp r0, #0
	beq _080294A2
	ldr r0, _08029504
	ldr r0, [r0, #0]
	ldr r1, _08029508
	add r0, r0, r1
	mov r1, #4
	strb r1, [r0, #0]
_080294A2:
	add r0, sp, #4
	mov r2, #0
	ldrsh r5, [r0, r2]
	cmp r5, #0
	ble _080294DE
	add r0, r7, #0
	mov r1, #0
	mov r2, #1
	bl sub_08029058
	mov r4, #250
	lsl r4, r4, #2
	mov r3, r10
	str r3, [sp, #0]
	mov r0, #2
	add r1, r7, #0
	mov r2, #1
	add r3, r4, #0
	bl sub_080290F0
	str r5, [sp, #0]
	mov r0, #2
	add r1, r7, #0
	mov r2, #2
	add r3, r4, #0
	bl sub_080290F0
	add r7, #5
	ldr r0, [sp, #8]
	str r0, [sp, #12]
_080294DE:
	mov r6, r9
	mov r0, #2
	add r1, sp, #4
	add r2, r6, #0
	add r3, sp, #8
	bl sub_0803EFE4
	mov r10, r0
	add r0, sp, #4
	mov r1, #0
	ldrsh r4, [r0, r1]
	cmp r4, #0
	bne _08029510
	ldr r0, _08029504
	ldr r0, [r0, #0]
	ldr r2, _0802950C
	add r0, r0, r2
	strb r4, [r0, #0]
	b _08029560
_08029504:
	.4byte gUnk_03000004
_08029508:
	.4byte 0x1F12
_0802950C:
	.4byte 0x1F13
_08029510:
	mov r3, #0
	ldrsh r0, [r6, r3]
	cmp r4, r0
	bne _0802952C
	ldr r0, _08029524
	ldr r0, [r0, #0]
	ldr r1, _08029528
	add r0, r0, r1
	mov r1, #1
	b _0802955E
_08029524:
	.4byte gUnk_03000004
_08029528:
	.4byte 0x1F13
_0802952C:
	mov r2, r9
	mov r3, #0
	ldrsh r0, [r2, r3]
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r4, r0
	ble _08029554
	ldr r0, _0802954C
	ldr r0, [r0, #0]
	ldr r1, _08029550
	add r0, r0, r1
	mov r1, #2
	b _0802955E
_0802954C:
	.4byte gUnk_03000004
_08029550:
	.4byte 0x1F13
_08029554:
	ldr r0, _080295D0
	ldr r0, [r0, #0]
	ldr r2, _080295D4
	add r0, r0, r2
	mov r1, #3
_0802955E:
	strb r1, [r0, #0]
_08029560:
	mov r0, #2
	bl sub_0803F828
	cmp r0, #0
	beq _08029576
	ldr r0, _080295D0
	ldr r0, [r0, #0]
	ldr r3, _080295D4
	add r0, r0, r3
	mov r1, #4
	strb r1, [r0, #0]
_08029576:
	add r0, sp, #4
	mov r1, #0
	ldrsh r5, [r0, r1]
	cmp r5, #0
	ble _080295B0
	add r0, r7, #0
	mov r1, #0
	mov r2, #2
	bl sub_08029058
	mov r4, #250
	lsl r4, r4, #2
	mov r2, r10
	str r2, [sp, #0]
	mov r0, #3
	add r1, r7, #0
	mov r2, #1
	add r3, r4, #0
	bl sub_080290F0
	str r5, [sp, #0]
	mov r0, #3
	add r1, r7, #0
	mov r2, #2
	add r3, r4, #0
	bl sub_080290F0
	ldr r3, [sp, #8]
	str r3, [sp, #12]
_080295B0:
	ldr r3, _080295D8
	ldr r0, [sp, #12]
	str r0, [sp, #0]
	mov r0, #0
	mov r1, #15
	mov r2, #3
	bl sub_080290F0
	add sp, #16
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080295D0:
	.4byte gUnk_03000004
_080295D4:
	.4byte 0x1F13
_080295D8:
	.4byte 0x989680
