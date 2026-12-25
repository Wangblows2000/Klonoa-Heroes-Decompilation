	thumb_func_start sub_08028288
sub_08028288:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	bl sub_08053BD4
	add r4, r0, #0
	ldr r1, _080282B4
	and r1, r4
	ldr r0, _080282B8
	cmp r1, r0
	beq _080282FC
	cmp r1, r0
	bhi _080282D4
	mov r0, #131
	lsl r0, r0, #17
	cmp r1, r0
	beq _080282FC
	cmp r1, r0
	bhi _080282C0
	ldr r0, _080282BC
	b _080282E0
_080282B4:
	.4byte 0xFFFF0000
_080282B8:
	.4byte 0x4030000
_080282BC:
	.4byte 0x1030000
_080282C0:
	ldr r0, _080282CC
	cmp r1, r0
	beq _080282FC
	ldr r0, _080282D0
	b _080282E0
	.align 2, 0
_080282CC:
	.4byte gUnk_02030000
_080282D0:
	.4byte 0x3050000
_080282D4:
	ldr r0, _080282E8
	cmp r1, r0
	beq _080282FC
	cmp r1, r0
	bhi _080282F0
	ldr r0, _080282EC
_080282E0:
	cmp r1, r0
	beq _080282FC
	b _0802830C
	.align 2, 0
_080282E8:
	.4byte 0x6030000
_080282EC:
	.4byte 0x6010000
_080282F0:
	ldr r0, _08028300
	cmp r1, r0
	beq _080282FC
	ldr r0, _08028304
	cmp r1, r0
	bne _0802830C
_080282FC:
	ldr r0, _08028308
	b _0802830E
_08028300:
	.4byte 0x7010000
_08028304:
	.4byte 0x7030000
_08028308:
	.4byte 0xFFFF0001
_0802830C:
	ldr r0, _08028358
_0802830E:
	and r4, r0
	ldr r0, _0802835C
	cmp r4, r0
	bne _08028318
	b _0802862C
_08028318:
	cmp r4, r0
	ble _0802831E
	b _08028454
_0802831E:
	ldr r0, _08028360
	cmp r4, r0
	bne _08028326
	b _080285F0
_08028326:
	cmp r4, r0
	bgt _080283C8
	ldr r0, _08028364
	cmp r4, r0
	bne _08028332
	b _080285BE
_08028332:
	cmp r4, r0
	bgt _08028388
	ldr r0, _08028368
	cmp r4, r0
	bne _0802833E
	b _080285A8
_0802833E:
	cmp r4, r0
	bgt _08028370
	ldr r0, _0802836C
	cmp r4, r0
	bne _0802834A
	b _0802859C
_0802834A:
	mov r0, #129
	lsl r0, r0, #17
	cmp r4, r0
	bne _08028354
	b _080285A2
_08028354:
	b _080286CC
	.align 2, 0
_08028358:
	.4byte 0xFFFF0000
_0802835C:
	.4byte 0x4040000
_08028360:
	.4byte gUnk_02030001
_08028364:
	.4byte 0x1050000
_08028368:
	.4byte 0x1030000
_0802836C:
	.4byte 0x1010000
_08028370:
	ldr r0, _08028384
	cmp r4, r0
	bne _08028378
	b _080285AE
_08028378:
	mov r0, #130
	lsl r0, r0, #17
	cmp r4, r0
	bne _08028382
	b _080285B8
_08028382:
	b _080286CC
_08028384:
	.4byte 0x1030001
_08028388:
	ldr r0, _080283A8
	cmp r4, r0
	bne _08028390
	b _080285D8
_08028390:
	cmp r4, r0
	bgt _080283AC
	mov r0, #131
	lsl r0, r0, #17
	cmp r4, r0
	bne _0802839E
	b _080285C8
_0802839E:
	add r0, #1
	cmp r4, r0
	bne _080283A6
	b _080285CE
_080283A6:
	b _080286CC
_080283A8:
	.4byte gUnk_02010000
_080283AC:
	ldr r0, _080283C0
	cmp r4, r0
	bne _080283B4
	b _080285E0
_080283B4:
	ldr r0, _080283C4
	cmp r4, r0
	bne _080283BC
	b _080285E8
_080283BC:
	b _080286CC
	.align 2, 0
_080283C0:
	.4byte gUnk_02020000
_080283C4:
	.4byte gUnk_02030000
_080283C8:
	ldr r2, _080283F4
	cmp r4, r2
	bne _080283D0
	b _08028604
_080283D0:
	cmp r4, r2
	bgt _08028418
	ldr r1, _080283F8
	cmp r4, r1
	bne _080283DC
	b _08028686
_080283DC:
	cmp r4, r1
	bgt _08028400
	mov r0, #129
	lsl r0, r0, #18
	cmp r4, r0
	bne _080283EA
	b _080285F8
_080283EA:
	ldr r0, _080283FC
_080283EC:
	cmp r4, r0
	bne _080283F2
	b _08028664
_080283F2:
	b _080286CC
_080283F4:
	.4byte 0x3050000
_080283F8:
	.4byte 0x3020000
_080283FC:
	.4byte 0x3010000
_08028400:
	ldr r0, _08028414
	cmp r4, r0
	bne _08028408
	b _08028686
_08028408:
	mov r0, #193
	lsl r0, r0, #18
	cmp r4, r0
	bne _08028412
	b _08028600
_08028412:
	b _080286CC
_08028414:
	.4byte 0x3030000
_08028418:
	ldr r1, _08028430
	cmp r4, r1
	bne _08028420
	b _08028612
_08028420:
	cmp r4, r1
	bgt _0802843C
	ldr r0, _08028434
	cmp r4, r0
	bne _0802842C
	b _0802860C
_0802842C:
	ldr r0, _08028438
	b _080283EC
_08028430:
	.4byte 0x4020000
_08028434:
	.4byte 0x3050001
_08028438:
	.4byte 0x4010000
_0802843C:
	ldr r0, _08028450
	cmp r4, r0
	bne _08028444
	b _0802861C
_08028444:
	add r0, #1
	cmp r4, r0
	bne _0802844C
	b _08028624
_0802844C:
	b _080286CC
	.align 2, 0
_08028450:
	.4byte 0x4030000
_08028454:
	ldr r1, _0802848C
	cmp r4, r1
	bne _0802845C
	b _08028670
_0802845C:
	cmp r4, r1
	bgt _08028500
	ldr r0, _08028490
	cmp r4, r0
	bne _08028468
	b _08028644
_08028468:
	cmp r4, r0
	bgt _080284BC
	ldr r1, _08028494
	cmp r4, r1
	bne _08028474
	b _08028632
_08028474:
	cmp r4, r1
	bgt _080284A0
	ldr r0, _08028498
	cmp r4, r0
	bne _08028480
	b _08028632
_08028480:
	ldr r0, _0802849C
	cmp r4, r0
	bne _08028488
	b _08028686
_08028488:
	b _080286CC
	.align 2, 0
_0802848C:
	.4byte 0x7020000
_08028490:
	.4byte 0x6010001
_08028494:
	.4byte 0x5030000
_08028498:
	.4byte 0x5010000
_0802849C:
	.4byte 0x5020000
_080284A0:
	ldr r0, _080284B4
	cmp r4, r0
	bne _080284A8
	b _08028664
_080284A8:
	ldr r0, _080284B8
	cmp r4, r0
	bne _080284B0
	b _0802863C
_080284B0:
	b _080286CC
	.align 2, 0
_080284B4:
	.4byte 0x5040000
_080284B8:
	.4byte 0x6010000
_080284BC:
	ldr r0, _080284DC
	cmp r4, r0
	bne _080284C4
	b _0802865C
_080284C4:
	cmp r4, r0
	bgt _080284E8
	ldr r0, _080284E0
	cmp r4, r0
	bne _080284D0
	b _0802864C
_080284D0:
	ldr r0, _080284E4
	cmp r4, r0
	bne _080284D8
	b _08028654
_080284D8:
	b _080286CC
	.align 2, 0
_080284DC:
	.4byte 0x6030001
_080284E0:
	.4byte 0x6020000
_080284E4:
	.4byte 0x6030000
_080284E8:
	ldr r0, _080284FC
	cmp r4, r0
	bne _080284F0
	b _08028664
_080284F0:
	add r0, #1
	cmp r4, r0
	bne _080284F8
	b _08028668
_080284F8:
	b _080286CC
	.align 2, 0
_080284FC:
	.4byte 0x7010000
_08028500:
	ldr r0, _0802852C
	cmp r4, r0
	bne _08028508
	b _0802869C
_08028508:
	cmp r4, r0
	bgt _08028554
	ldr r0, _08028530
	cmp r4, r0
	bne _08028514
	b _08028686
_08028514:
	cmp r4, r0
	bgt _08028538
	ldr r0, _08028534
	cmp r4, r0
	bne _08028520
	b _08028678
_08028520:
	add r0, #1
	cmp r4, r0
	bne _08028528
	b _08028680
_08028528:
	b _080286CC
	.align 2, 0
_0802852C:
	.4byte 0xD010000
_08028530:
	.4byte 0x8010000
_08028534:
	.4byte 0x7030000
_08028538:
	ldr r0, _0802854C
	cmp r4, r0
	bne _08028540
	b _0802868A
_08028540:
	ldr r0, _08028550
	cmp r4, r0
	bne _08028548
	b _08028694
_08028548:
	b _080286CC
	.align 2, 0
_0802854C:
	.4byte 0xB010000
_08028550:
	.4byte 0xC010000
_08028554:
	ldr r0, _08028574
	cmp r4, r0
	bne _0802855C
	b _080286B4
_0802855C:
	cmp r4, r0
	bgt _08028580
	ldr r0, _08028578
	cmp r4, r0
	bne _08028568
	b _080286A4
_08028568:
	ldr r0, _0802857C
	cmp r4, r0
	bne _08028570
	b _080286AC
_08028570:
	b _080286CC
	.align 2, 0
_08028574:
	.4byte 0x10010000
_08028578:
	.4byte 0xE010000
_0802857C:
	.4byte 0xF010000
_08028580:
	ldr r0, _08028594
	cmp r4, r0
	bne _08028588
	b _080286BC
_08028588:
	ldr r0, _08028598
	cmp r4, r0
	bne _08028590
	b _080286C4
_08028590:
	b _080286CC
	.align 2, 0
_08028594:
	.4byte 0x11010000
_08028598:
	.4byte 0x12010000
_0802859C:
	mov r6, #129
	lsl r6, r6, #17
	b _080286D4
_080285A2:
	mov r6, #130
	lsl r6, r6, #17
	b _080286D4
_080285A8:
	mov r6, #131
	lsl r6, r6, #17
	b _080286D4
_080285AE:
	ldr r6, _080285B4
	b _080286D4
	.align 2, 0
_080285B4:
	.4byte 0x1070000
_080285B8:
	mov r6, #132
	lsl r6, r6, #17
	b _080286D4
_080285BE:
	ldr r6, _080285C4
	b _080286D4
	.align 2, 0
_080285C4:
	.4byte 0x1090000
_080285C8:
	mov r6, #134
	lsl r6, r6, #17
	b _080286D4
_080285CE:
	ldr r6, _080285D4
	b _080286D4
	.align 2, 0
_080285D4:
	.4byte 0x10D0000
_080285D8:
	ldr r6, _080285DC
	b _080286D4
_080285DC:
	.4byte gUnk_02020000
_080285E0:
	ldr r6, _080285E4
	b _080286D4
_080285E4:
	.4byte gUnk_02030000
_080285E8:
	ldr r6, _080285EC
	b _080286D4
_080285EC:
	.4byte 0x2050000
_080285F0:
	ldr r6, _080285F4
	b _080286D4
_080285F4:
	.4byte 0x2060000
_080285F8:
	ldr r6, _080285FC
	b _080286D4
_080285FC:
	.4byte 0x2070000
_08028600:
	add r6, r2, #0
	b _080286D4
_08028604:
	ldr r6, _08028608
	b _080286D4
_08028608:
	.4byte 0x3070000
_0802860C:
	mov r6, #194
	lsl r6, r6, #18
	b _080286D4
_08028612:
	ldr r6, _08028618
	b _080286D4
	.align 2, 0
_08028618:
	.4byte 0x4030000
_0802861C:
	ldr r6, _08028620
	b _080286D4
_08028620:
	.4byte 0x4060000
_08028624:
	ldr r6, _08028628
	b _080286D4
_08028628:
	.4byte 0x4070000
_0802862C:
	mov r6, #129
	lsl r6, r6, #19
	b _080286D4
_08028632:
	ldr r6, _08028638
	b _080286D4
	.align 2, 0
_08028638:
	.4byte 0x5020000
_0802863C:
	ldr r6, _08028640
	b _080286D4
_08028640:
	.4byte 0x6020000
_08028644:
	ldr r6, _08028648
	b _080286D4
_08028648:
	.4byte 0x6030000
_0802864C:
	ldr r6, _08028650
	b _080286D4
_08028650:
	.4byte 0x6040000
_08028654:
	ldr r6, _08028658
	b _080286D4
_08028658:
	.4byte 0x6060000
_0802865C:
	ldr r6, _08028660
	b _080286D4
_08028660:
	.4byte 0x6070000
_08028664:
	add r6, r1, #0
	b _080286D4
_08028668:
	ldr r6, _0802866C
	b _080286D4
_0802866C:
	.4byte 0x7030000
_08028670:
	ldr r6, _08028674
	b _080286D4
_08028674:
	.4byte 0x7040000
_08028678:
	ldr r6, _0802867C
	b _080286D4
_0802867C:
	.4byte 0x7070000
_08028680:
	mov r6, #225
	lsl r6, r6, #19
	b _080286D4
_08028686:
	add r6, r4, #0
	b _080286D4
_0802868A:
	ldr r6, _08028690
	b _080286D4
	.align 2, 0
_08028690:
	.4byte 0xA010000
_08028694:
	ldr r6, _08028698
	b _080286D4
_08028698:
	.4byte 0xA020000
_0802869C:
	ldr r6, _080286A0
	b _080286D4
_080286A0:
	.4byte 0xA030000
_080286A4:
	ldr r6, _080286A8
	b _080286D4
_080286A8:
	.4byte 0xA040000
_080286AC:
	ldr r6, _080286B0
	b _080286D4
_080286B0:
	.4byte 0xA050000
_080286B4:
	ldr r6, _080286B8
	b _080286D4
_080286B8:
	.4byte 0xA060000
_080286BC:
	ldr r6, _080286C0
	b _080286D4
_080286C0:
	.4byte 0xA070000
_080286C4:
	ldr r6, _080286C8
	b _080286D4
_080286C8:
	.4byte 0xA080000
_080286CC:
	ldr r0, _0802875C
	ldr r6, [r0, #0]
	ldr r0, _08028760
	and r6, r0
_080286D4:
	ldr r7, _08028764
	ldr r1, [r7, #0]
	ldr r5, _0802875C
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r2, _08028768
	mov r9, r2
	add r1, r9
	strb r0, [r1, #0]
	ldr r0, [r7, #0]
	ldr r1, [r5, #0]
	add r2, #1
	mov r8, r2
	add r0, r8
	strb r1, [r0, #0]
	bl sub_080544B8
	cmp r0, #0
	beq _08028726
	ldr r1, [r5, #0]
	mov r0, #128
	lsl r0, r0, #22
	and r0, r1
	cmp r0, #0
	bne _0802871E
	ldr r0, _0802876C
	and r1, r0
	ldr r0, _08028770
	orr r1, r0
	str r1, [r5, #0]
	ldr r0, [r7, #0]
	add r0, r9
	mov r1, #1
	strb r1, [r0, #0]
	ldr r0, [r7, #0]
	add r0, r8
	strb r1, [r0, #0]
_0802871E:
	ldr r0, _08028774
	cmp r6, r0
	bgt _08028726
	ldr r6, _08028778
_08028726:
	mov r0, #160
	lsl r0, r0, #20
	cmp r6, r0
	ble _08028790
	ldr r2, _0802875C
	ldr r0, [r2, #0]
	ldr r1, _0802877C
	and r0, r1
	orr r0, r6
	str r0, [r2, #0]
	ldr r0, _08028764
	ldr r5, [r0, #0]
	ldr r1, _08028768
	add r0, r5, r1
	mov r3, #0
	ldrsb r3, [r0, r3]
	asr r0, r6, #16
	mov r1, #15
	and r0, r1
	mov r8, r2
	cmp r3, r0
	bgt _08028784
	ldr r2, _08028780
	add r1, r5, r2
	mov r0, #17
	b _080288BE
	.align 2, 0
_0802875C:
	.4byte gUnk_03000008
_08028760:
	.4byte 0xFFF0000
_08028764:
	.4byte gUnk_03000004
_08028768:
	.4byte 0x102B
_0802876C:
	.4byte 0xFFFF0000
_08028770:
	.4byte 0x20000101
_08028774:
	.4byte 0xA00FFFF
_08028778:
	.4byte 0xA010000
_0802877C:
	.4byte 0xF000FFFF
_08028780:
	.4byte 0x102D
_08028784:
	ldr r0, _0802878C
	add r1, r5, r0
	b _080288BC
	.align 2, 0
_0802878C:
	.4byte 0x102D
_08028790:
	ldr r1, _080287C0
	ldr r5, [r1, #0]
	ldr r0, _080287C4
	and r0, r5
	mov r8, r1
	cmp r0, r6
	blt _080287A0
	b _08028898
_080287A0:
	ldr r0, _080287C8
	ldr r1, [r0, #0]
	ldr r2, _080287CC
	add r0, r1, r2
	mov r3, #0
	ldrsb r3, [r0, r3]
	asr r2, r6, #24
	mov r0, #15
	and r2, r0
	cmp r3, r2
	bge _080287D4
	ldr r0, _080287D0
	add r1, r1, r0
	mov r0, #16
	b _080287EC
	.align 2, 0
_080287C0:
	.4byte gUnk_03000008
_080287C4:
	.4byte 0xFFF0000
_080287C8:
	.4byte gUnk_03000004
_080287CC:
	.4byte 0x102B
_080287D0:
	.4byte 0x102D
_080287D4:
	cmp r3, r2
	ble _080287E4
	ldr r2, _080287E0
	add r1, r1, r2
	mov r0, #0
	b _080287EC
_080287E0:
	.4byte 0x102D
_080287E4:
	asr r0, r5, #16
	add r0, #1
	ldr r2, _08028850
	add r1, r1, r2
_080287EC:
	strb r0, [r1, #0]
	ldr r5, _08028854
	ldr r0, [r5, #0]
	ldr r7, _08028858
	add r0, r0, r7
	mov r1, #120
	mov r9, r1
	mov r2, r9
	strb r2, [r0, #0]
	mov r0, r8
	ldr r3, [r0, #0]
	mov r2, #240
	lsl r2, r2, #20
	add r1, r3, #0
	and r1, r2
	add r0, r6, #0
	and r0, r2
	cmp r1, r0
	bge _0802881C
	mov r0, #192
	lsl r0, r0, #24
	orr r3, r0
	mov r1, r8
	str r3, [r1, #0]
_0802881C:
	mov r2, r8
	ldr r0, [r2, #0]
	ldr r1, _0802885C
	and r0, r1
	ldr r1, _08028860
	cmp r0, r1
	bne _0802887E
	ldr r0, [r5, #0]
	ldr r1, _08028864
	add r0, r0, r1
	mov r1, #8
	strb r1, [r0, #0]
	ldr r0, _08028868
	cmp r6, r0
	bne _0802886C
	ldr r0, [r5, #0]
	ldr r2, _08028850
	add r0, r0, r2
	mov r1, #3
	strb r1, [r0, #0]
	ldr r0, [r5, #0]
	add r0, r0, r7
	mov r1, #0
	strb r1, [r0, #0]
	b _0802887E
	.align 2, 0
_08028850:
	.4byte 0x102D
_08028854:
	.4byte gUnk_03000004
_08028858:
	.4byte 0x102E
_0802885C:
	.4byte 0xFFF0000
_08028860:
	.4byte 0x3020000
_08028864:
	.4byte 0x102C
_08028868:
	.4byte 0x3030000
_0802886C:
	ldr r0, [r5, #0]
	ldr r1, _08028890
	add r0, r0, r1
	mov r1, #4
	strb r1, [r0, #0]
	ldr r0, [r5, #0]
	add r0, r0, r7
	mov r2, r9
	strb r2, [r0, #0]
_0802887E:
	mov r1, r8
	ldr r0, [r1, #0]
	ldr r1, _08028894
	and r0, r1
	orr r0, r6
	mov r2, r8
	str r0, [r2, #0]
	b _080288F8
	.align 2, 0
_08028890:
	.4byte 0x102D
_08028894:
	.4byte 0xF000FFFF
_08028898:
	ldr r1, _080288C4
	and r1, r5
	orr r1, r6
	mov r0, r8
	str r1, [r0, #0]
	ldr r0, _080288C8
	ldr r3, [r0, #0]
	ldr r2, _080288CC
	add r0, r3, r2
	mov r5, #0
	ldrsb r5, [r0, r5]
	asr r2, r6, #24
	mov r0, #15
	and r2, r0
	cmp r5, r2
	bge _080288D4
	ldr r0, _080288D0
	add r1, r3, r0
_080288BC:
	mov r0, #16
_080288BE:
	strb r0, [r1, #0]
	b _080288EC
	.align 2, 0
_080288C4:
	.4byte 0xF000FFFF
_080288C8:
	.4byte gUnk_03000004
_080288CC:
	.4byte 0x102B
_080288D0:
	.4byte 0x102D
_080288D4:
	cmp r5, r2
	ble _080288E4
	ldr r2, _080288E0
	add r1, r3, r2
	mov r0, #0
	b _080288BE
_080288E0:
	.4byte 0x102D
_080288E4:
	asr r1, r1, #16
	ldr r2, _0802892C
	add r0, r3, r2
	strb r1, [r0, #0]
_080288EC:
	ldr r0, _08028930
	ldr r0, [r0, #0]
	ldr r1, _08028934
	add r0, r0, r1
	mov r1, #0
	strb r1, [r0, #0]
_080288F8:
	ldr r0, _08028938
	str r4, [r0, #0]
	ldr r0, _0802893C
	str r6, [r0, #0]
	ldr r1, _08028940
	mov r0, #0
	str r0, [r1, #0]
	mov r2, r8
	ldr r0, [r2, #0]
	ldr r1, _08028944
	and r0, r1
	ldr r1, _08028948
	cmp r0, r1
	bne _08028950
	mov r0, #3
	mov r1, #1
	bl sub_08053C00
	cmp r0, #0
	bne _08028950
	ldr r0, _08028930
	ldr r0, [r0, #0]
	ldr r1, _0802894C
	add r0, r0, r1
	mov r1, #1
	b _08028992
_0802892C:
	.4byte 0x102D
_08028930:
	.4byte gUnk_03000004
_08028934:
	.4byte 0x102E
_08028938:
	.4byte gUnk_0300000C
_0802893C:
	.4byte gUnk_03000010
_08028940:
	.4byte gUnk_03000014
_08028944:
	.4byte 0xFFF0000
_08028948:
	.4byte 0x3020000
_0802894C:
	.4byte 0x1F14
_08028950:
	ldr r0, _08028970
	ldr r1, [r0, #0]
	ldr r0, _08028974
	and r1, r0
	ldr r0, _08028978
	cmp r1, r0
	beq _08028964
	ldr r0, _0802897C
	cmp r1, r0
	bne _08028988
_08028964:
	ldr r0, _08028980
	ldr r0, [r0, #0]
	ldr r2, _08028984
	add r0, r0, r2
	mov r1, #1
	b _08028992
_08028970:
	.4byte gUnk_03000008
_08028974:
	.4byte 0xFFF0000
_08028978:
	.4byte 0x7020000
_0802897C:
	.4byte 0x7030000
_08028980:
	.4byte gUnk_03000004
_08028984:
	.4byte 0x1F14
_08028988:
	ldr r0, _080289EC
	ldr r0, [r0, #0]
	ldr r1, _080289F0
	add r0, r0, r1
	mov r1, #0
_08028992:
	strh r1, [r0, #0]
	mov r0, #6
	mov r1, #2
	mov r2, #0
	bl sub_080534FC
	cmp r0, #0
	blt _080289BA
	bl sub_080544B8
	cmp r0, #0
	bne _080289BA
	ldr r0, _080289EC
	ldr r1, [r0, #0]
	ldr r2, _080289F4
	add r1, r1, r2
	ldrh r2, [r1, #0]
	mov r0, #16
	orr r0, r2
	strh r0, [r1, #0]
_080289BA:
	mov r0, #7
	mov r1, #0
	mov r2, #1
	bl sub_080534FC
	cmp r0, #0
	blt _080289E0
	bl sub_080544B8
	cmp r0, #0
	bne _080289E0
	ldr r0, _080289EC
	ldr r1, [r0, #0]
	ldr r0, _080289F4
	add r1, r1, r0
	ldrh r2, [r1, #0]
	mov r0, #32
	orr r0, r2
	strh r0, [r1, #0]
_080289E0:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080289EC:
	.4byte gUnk_03000004
_080289F0:
	.4byte 0x1F14
_080289F4:
	.4byte 0x1F04
