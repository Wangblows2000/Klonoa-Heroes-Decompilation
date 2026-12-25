	thumb_func_start sub_08043F5C
sub_08043F5C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	mov r9, r0
	ldr r7, [r0, #56]
	ldr r0, [r0, #80]
	str r0, [sp, #20]
	add r6, r7, #0
	mov r0, r9
	bl sub_08043D08
	ldr r2, _08043FBC
	ldrh r1, [r2, #8]
	mov r3, #4
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	beq _08043FCC
	ldrh r1, [r2, #10]
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	beq _08043F94
	mov r0, #0
	strh r0, [r7, #16]
_08043F94:
	ldrh r0, [r7, #16]
	add r0, #1
	mov r1, #0
	strh r0, [r7, #16]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #90
	bne _08043FCC
	mov r2, #18
	ldrsh r0, [r7, r2]
	cmp r0, #0
	bne _08043FC0
	strh r1, [r7, #16]
	mov r0, #1
	strh r0, [r7, #18]
	ldr r0, [r7, #44]
	mov r1, #128
	lsl r1, r1, #8
	orr r0, r1
	b _08043FCA
_08043FBC:
	.4byte gUnk_03005F60
_08043FC0:
	strh r1, [r7, #16]
	strh r1, [r7, #18]
	ldr r0, [r7, #44]
	ldr r1, _080440AC
	and r0, r1
_08043FCA:
	str r0, [r7, #44]
_08043FCC:
	ldr r0, [r6, #12]
	add r0, #1
	mov r1, #64
	str r1, [sp, #0]
	mov r5, #27
	str r5, [sp, #4]
	mov r1, #15
	str r1, [sp, #8]
	mov r4, #1
	str r4, [sp, #12]
	mov r1, #9
	mov r2, #4
	mov r3, #0
	bl sub_0804209C
	ldr r0, [r6, #12]
	add r0, #90
	mov r1, #80
	str r1, [sp, #0]
	str r5, [sp, #4]
	str r4, [sp, #8]
	mov r1, #27
	ldrsb r1, [r6, r1]
	str r1, [sp, #12]
	mov r1, #14
	str r1, [sp, #16]
	mov r1, #8
	mov r2, #9
	mov r3, #0
	bl sub_08042308
	cmp r0, #0
	bne _08044012
	mov r0, #243
	strb r0, [r6, #27]
_08044012:
	ldr r0, [r6, #4]
	ldr r5, [r6, #0]
	cmp r0, #1
	bne _08044038
	mov r1, #24
	ldrsh r0, [r6, r1]
	cmp r0, #0
	bne _08044038
	cmp r5, #149
	ble _08044038
	add r0, r5, #0
	mov r1, #20
	bl __modsi3
	cmp r0, #0
	bne _08044038
	ldrb r0, [r6, #27]
	add r0, #1
	strb r0, [r6, #27]
_08044038:
	mov r4, #225
	lsl r4, r4, #4
	add r0, r5, #0
	add r1, r4, #0
	bl __divsi3
	mov r1, #65
	str r1, [sp, #0]
	mov r2, #27
	mov r8, r2
	str r2, [sp, #4]
	mov r1, #15
	mov r10, r1
	str r1, [sp, #8]
	mov r5, #1
	str r5, [sp, #12]
	mov r1, #16
	mov r2, #4
	mov r3, #0
	bl sub_080421E0
	ldr r0, [r6, #0]
	add r1, r4, #0
	bl __modsi3
	mov r1, #60
	bl __divsi3
	mov r1, #66
	str r1, [sp, #0]
	mov r2, r8
	str r2, [sp, #4]
	mov r1, r10
	str r1, [sp, #8]
	str r5, [sp, #12]
	mov r1, #19
	mov r2, #4
	mov r3, #0
	bl sub_080421E0
	mov r0, r9
	bl sub_08043BEC
	mov r2, #18
	ldrsh r0, [r6, r2]
	cmp r0, #1
	bne _08044098
	b _0804447E
_08044098:
	ldr r0, [r7, #32]
	cmp r0, #4
	bls _080440A0
	b _0804447E
_080440A0:
	lsl r0, r0, #2
	ldr r1, _080440B0
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_080440AC:
	.4byte 0xFFFF7FFF
_080440B0:
	.4byte _080440B4
_080440B4:
	.4byte _080440C8
	.4byte _080441A8
	.4byte _080442E8
	.4byte _0804447E
	.4byte _080443B4
_080440C8:
	ldr r3, _080440E8
	ldrh r1, [r3, #10]
	mov r5, #1
	add r0, r5, #0
	and r0, r1
	cmp r0, #0
	beq _08044130
	ldr r0, [r7, #36]
	cmp r0, #1
	beq _08044112
	cmp r0, #1
	bgt _080440EC
	cmp r0, #0
	beq _080440F6
	b _0804447E
	.align 2, 0
_080440E8:
	.4byte gUnk_03005F60
_080440EC:
	cmp r0, #2
	beq _0804411A
	cmp r0, #3
	beq _08044126
	b _0804447E
_080440F6:
	mov r0, r9
	bl sub_08043AB0
	ldr r0, [r6, #8]
	lsl r0, r0, #1
	ldr r1, [sp, #20]
	add r0, r0, r1
	mov r2, #0
	ldrsh r0, [r0, r2]
	str r0, [r6, #12]
	mov r0, r9
	bl sub_08043AFC
	b _0804447E
_08044112:
	mov r0, r9
	bl sub_08043AD4
	b _0804447E
_0804411A:
	mov r1, #1
	neg r1, r1
	mov r0, r9
	bl sub_08043BA0
	b _0804416A
_08044126:
	mov r0, r9
	mov r1, #1
	bl sub_08043BA0
	b _0804416A
_08044130:
	ldrh r1, [r3, #12]
	mov r0, #16
	and r0, r1
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r4, #0
	beq _0804414E
	ldr r0, [r7, #36]
	add r0, #1
	str r0, [r7, #36]
	cmp r0, #3
	ble _0804416A
	mov r0, #3
	str r0, [r7, #36]
	b _0804447E
_0804414E:
	ldrh r1, [r3, #12]
	mov r0, #32
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	beq _08044174
	ldr r0, [r7, #36]
	sub r0, #1
	str r0, [r7, #36]
	cmp r0, #0
	bge _0804416A
_08044166:
	str r4, [r7, #36]
	b _0804447E
_0804416A:
	mov r0, #200
	lsl r0, r0, #2
	bl m4aSongNumStart
	b _0804447E
_08044174:
	ldrh r1, [r3, #10]
	mov r3, #10
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	bne _08044182
	b _0804447E
_08044182:
	str r5, [r7, #32]
	str r2, [r7, #36]
	mov r0, #2
	str r0, [sp, #0]
	mov r0, #26
	str r0, [sp, #4]
	str r3, [sp, #8]
	mov r0, #14
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #27
	mov r2, #30
	mov r3, #2
	bl sub_080437AC
	mov r0, #129
	bl m4aSongNumStart
	b _0804447E
_080441A8:
	ldr r2, _080441C4
	ldrh r1, [r2, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0804428A
	ldr r0, [r7, #36]
	cmp r0, #5
	bhi _080442AA
	lsl r0, r0, #2
	ldr r1, _080441C8
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_080441C4:
	.4byte gUnk_03005F60
_080441C8:
	.4byte _080441CC
_080441CC:
	.4byte _080441E4
	.4byte _08044208
	.4byte _0804421A
	.4byte _08044240
	.4byte _08044260
	.4byte _08044278
_080441E4:
	mov r1, #2
	str r1, [r7, #32]
	mov r0, #0
	str r0, [r7, #36]
	str r1, [sp, #0]
	mov r0, #26
	str r0, [sp, #4]
	mov r0, #10
	str r0, [sp, #8]
	mov r0, #12
	str r0, [sp, #12]
	mov r0, #10
	mov r1, #27
	mov r2, #30
	mov r3, #12
	bl sub_080437AC
	b _08044258
_08044208:
	mov r0, #3
	str r0, [r7, #32]
	mov r0, #0
	str r0, [r7, #36]
	mov r1, r9
	ldrb r0, [r1, #2]
	add r0, #1
	strb r0, [r1, #2]
	b _08044258
_0804421A:
	mov r0, #4
	str r0, [r7, #32]
	mov r0, #0
	str r0, [r7, #36]
	mov r0, #2
	str r0, [sp, #0]
	mov r0, #26
	str r0, [sp, #4]
	mov r0, #10
	str r0, [sp, #8]
	mov r0, #12
	str r0, [sp, #12]
	mov r0, #20
	mov r1, #27
	mov r2, #30
	mov r3, #12
	bl sub_080437AC
	b _08044258
_08044240:
	mov r0, r9
	bl sub_08043A10
	mov r0, r9
	bl sub_08043AD4
	mov r0, #0
	str r0, [r6, #8]
	ldr r2, [sp, #20]
	mov r1, #0
	ldrsh r0, [r2, r1]
	str r0, [r6, #12]
_08044258:
	mov r0, #121
	bl m4aSongNumStart
	b _080442AA
_08044260:
	mov r0, #0
	str r0, [r7, #32]
	str r0, [r7, #36]
	mov r0, #26
	bl sub_08043CE4
	ldr r0, _08044274
	bl m4aSongNumStart
	b _080442AA
_08044274:
	.4byte 0x26F
_08044278:
	mov r0, #121
	bl m4aSongNumStart
	mov r0, #5
	mov r1, #1
	mov r2, #2
	bl sub_0804488C
	b _080442AA
_0804428A:
	ldrh r1, [r2, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _080442AA
	ldr r0, [r7, #36]
	add r0, #1
	str r0, [r7, #36]
	cmp r0, #5
	ble _080442A4
	mov r0, #5
	str r0, [r7, #36]
	b _080442AA
_080442A4:
	mov r0, #120
	bl m4aSongNumStart
_080442AA:
	ldr r3, _080442CC
	ldrh r1, [r3, #12]
	mov r0, #64
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	beq _080442D0
	ldr r0, [r7, #36]
	sub r0, #1
	str r0, [r7, #36]
	cmp r0, #0
	bge _0804436E
	mov r0, #0
	str r0, [r7, #36]
	b _0804447E
	.align 2, 0
_080442CC:
	.4byte gUnk_03005F60
_080442D0:
	ldrh r1, [r3, #10]
	mov r0, #10
	and r0, r1
	cmp r0, #0
	bne _080442DC
	b _0804447E
_080442DC:
	str r2, [r7, #32]
	str r2, [r7, #36]
	mov r0, #26
	bl sub_08043CE4
	b _080443A8
_080442E8:
	ldr r3, _08044314
	ldrh r0, [r3, #10]
	mov r5, #1
	add r2, r5, #0
	and r2, r0
	cmp r2, #0
	beq _08044338
	ldr r0, [r7, #36]
	strh r0, [r6, #20]
	mov r0, #121
	bl m4aSongNumStart
	mov r2, #20
	ldrsh r0, [r6, r2]
	cmp r0, #1
	beq _0804432C
	cmp r0, #1
	bgt _08044318
	cmp r0, #0
	beq _0804431E
	b _0804447E
	.align 2, 0
_08044314:
	.4byte gUnk_03005F60
_08044318:
	cmp r0, #2
	beq _0804432C
	b _0804447E
_0804431E:
	ldr r0, [r7, #44]
	ldr r1, _08044328
	and r0, r1
	str r0, [r7, #44]
	b _0804447E
_08044328:
	.4byte 0xFFFFF7FF
_0804432C:
	ldr r0, [r7, #44]
	mov r1, #128
	lsl r1, r1, #4
	orr r0, r1
	str r0, [r7, #44]
	b _0804447E
_08044338:
	ldrh r1, [r3, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08044350
	ldr r0, [r7, #36]
	sub r0, #1
	str r0, [r7, #36]
	cmp r0, #0
	bge _0804436E
	str r2, [r7, #36]
	b _0804447E
_08044350:
	ldrh r1, [r3, #12]
	mov r0, #128
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	beq _08044376
	ldr r0, [r7, #36]
	add r0, #1
	str r0, [r7, #36]
	cmp r0, #2
	ble _0804436E
	mov r0, #2
	str r0, [r7, #36]
	b _0804447E
_0804436E:
	mov r0, #120
	bl m4aSongNumStart
	b _0804447E
_08044376:
	ldrh r1, [r3, #10]
	mov r4, #2
	add r0, r4, #0
	and r0, r1
	cmp r0, #0
	bne _08044384
	b _0804447E
_08044384:
	str r5, [r7, #32]
	str r2, [r7, #36]
	mov r0, #26
	bl sub_08043CE4
	str r4, [sp, #0]
	mov r0, #26
	str r0, [sp, #4]
	mov r0, #10
	str r0, [sp, #8]
	mov r0, #14
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #27
	mov r2, #30
	mov r3, #2
	bl sub_080437AC
_080443A8:
	ldr r0, _080443B0
	bl m4aSongNumStart
	b _0804447E
_080443B0:
	.4byte 0x26F
_080443B4:
	ldr r3, _080443D0
	ldrh r0, [r3, #10]
	mov r5, #1
	add r4, r5, #0
	and r4, r0
	cmp r4, #0
	beq _08044410
	ldr r4, [r7, #36]
	cmp r4, #0
	beq _080443D4
	cmp r4, #1
	beq _080443EA
	b _08044408
	.align 2, 0
_080443D0:
	.4byte gUnk_03005F60
_080443D4:
	mov r0, r9
	bl sub_08043A40
	mov r0, r9
	bl sub_08043AD4
	mov r0, r9
	bl sub_08043AB0
	str r4, [r6, #8]
	b _08044400
_080443EA:
	mov r0, r9
	bl sub_08043A10
	mov r0, r9
	bl sub_08043AD4
	mov r0, r9
	bl sub_08043AB0
	mov r0, #0
	str r0, [r6, #8]
_08044400:
	ldr r1, [sp, #20]
	mov r2, #0
	ldrsh r0, [r1, r2]
	str r0, [r6, #12]
_08044408:
	mov r0, #121
	bl m4aSongNumStart
	b _0804447E
_08044410:
	ldrh r1, [r3, #12]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0804442A
	ldr r0, [r7, #36]
	cmp r0, #0
	bne _08044422
	b _08044166
_08044422:
	mov r0, #120
	bl m4aSongNumStart
	b _08044166
_0804442A:
	ldrh r1, [r3, #12]
	mov r0, #128
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	beq _08044448
	ldr r0, [r7, #36]
	cmp r0, #1
	beq _08044444
	mov r0, #120
	bl m4aSongNumStart
_08044444:
	str r5, [r7, #36]
	b _0804447E
_08044448:
	ldrh r1, [r3, #10]
	mov r4, #2
	add r0, r4, #0
	and r0, r1
	cmp r0, #0
	beq _0804447E
	str r5, [r7, #32]
	str r2, [r7, #36]
	mov r0, #26
	bl sub_08043CE4
	str r4, [sp, #0]
	mov r0, #26
	str r0, [sp, #4]
	mov r0, #10
	str r0, [sp, #8]
	mov r0, #14
	str r0, [sp, #12]
	mov r0, #0
	mov r1, #27
	mov r2, #30
	mov r3, #2
	bl sub_080437AC
	ldr r0, _08044490
	bl m4aSongNumStart
_0804447E:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08044490:
	.4byte 0x26F
