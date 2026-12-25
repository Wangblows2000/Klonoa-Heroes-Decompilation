	thumb_func_start sub_08057FFC
sub_08057FFC:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #28
	mov r0, #0
	str r0, [sp, #24]
	mov r1, #0
	str r1, [sp, #20]
	mov r2, #0
	str r2, [sp, #0]
	mov r7, #0
	ldr r3, _08058138
	mov r10, r3
	mov r4, #20
	neg r4, r4
	add r4, r10
	mov r8, r4
_08058022:
	mov r0, #164
	mul r0, r7
	mov r1, r10
	add r4, r0, r1
	mov r5, #0
	ldrh r0, [r4, #16]
	cmp r5, r0
	bge _08058054
	mov r3, #1
	ldr r2, [r4, #84]
	add r1, r0, #0
_08058038:
	add r0, r3, #0
	lsl r0, r5
	and r0, r2
	cmp r0, #0
	beq _0805804E
	ldr r0, [sp, #0]
	add r0, #1
	str r0, [sp, #0]
	ldr r0, [sp, #20]
	add r0, #1
	str r0, [sp, #20]
_0805804E:
	add r5, #1
	cmp r5, r1
	blt _08058038
_08058054:
	ldrh r0, [r4, #16]
	cmp r0, #10
	bls _08058062
	mov r0, #1
	ldr r1, [sp, #24]
	orr r1, r0
	str r1, [sp, #24]
_08058062:
	add r7, #1
	cmp r7, #2
	ble _08058022
	mov r2, #0
	str r2, [sp, #4]
	mov r7, #0
	ldr r6, _0805813C
_08058070:
	mov r0, #164
	mul r0, r7
	mov r3, r10
	add r4, r0, r3
	mov r5, #0
	add r0, r4, #0
	add r0, #90
	ldrh r1, [r0, #0]
	add r7, #1
	mov r9, r7
	cmp r5, r1
	bge _080580AA
	add r0, #66
	mov r3, #1
	ldr r2, [r0, #0]
_0805808E:
	add r0, r3, #0
	lsl r0, r5
	and r0, r2
	cmp r0, #0
	beq _080580A4
	ldr r0, [sp, #4]
	add r0, #1
	str r0, [sp, #4]
	ldr r0, [sp, #20]
	add r0, #1
	str r0, [sp, #20]
_080580A4:
	add r5, #1
	cmp r5, r1
	blt _0805808E
_080580AA:
	add r0, r4, #0
	add r0, #90
	ldrh r1, [r0, #0]
	mov r2, #0
	ldrsh r0, [r6, r2]
	cmp r1, r0
	ble _080580C0
	mov r0, #2
	ldr r3, [sp, #24]
	orr r3, r0
	str r3, [sp, #24]
_080580C0:
	mov r7, r9
	cmp r7, #2
	ble _08058070
	mov r4, #0
	str r4, [sp, #8]
	mov r5, #0
	mov r0, #128
	lsl r0, r0, #2
	add r0, r8
	ldrh r0, [r0, #0]
	cmp r5, r0
	bge _0805810C
	mov r7, #162
	lsl r7, r7, #2
	add r7, r8
	add r3, r0, #0
	mov r4, #31
	mov r6, #1
_080580E4:
	asr r2, r5, #5
	lsl r2, r2, #2
	add r2, r2, r7
	add r0, r5, #0
	and r0, r4
	add r1, r6, #0
	lsl r1, r0
	ldr r0, [r2, #0]
	and r0, r1
	cmp r0, #0
	beq _08058106
	ldr r0, [sp, #8]
	add r0, #1
	str r0, [sp, #8]
	ldr r1, [sp, #20]
	add r1, #1
	str r1, [sp, #20]
_08058106:
	add r5, #1
	cmp r5, r3
	blt _080580E4
_0805810C:
	mov r0, #128
	lsl r0, r0, #2
	add r0, r8
	ldrh r0, [r0, #0]
	sub r0, #1
	cmp r0, #30
	ble _08058122
	mov r0, #4
	ldr r2, [sp, #24]
	orr r2, r0
	str r2, [sp, #24]
_08058122:
	mov r3, #0
	str r3, [sp, #12]
	mov r5, #0
_08058128:
	mov r2, #0
	cmp r5, #6
	bhi _0805816A
	lsl r0, r5, #2
	ldr r1, _08058140
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_08058138:
	.4byte gUnk_030069E4
_0805813C:
	.4byte gUnk_03006E00
_08058140:
	.4byte _08058144
_08058144:
	.4byte _08058160
	.4byte _08058164
	.4byte _08058168
	.4byte _08058160
	.4byte _08058160
	.4byte _08058164
	.4byte _08058168
_08058160:
	mov r2, #10
	b _0805816A
_08058164:
	mov r2, #5
	b _0805816A
_08058168:
	mov r2, #3
_0805816A:
	ldr r0, _08058288
	add r0, r8
	add r3, r5, r0
	mov r1, #0
	ldrsb r1, [r3, r1]
	ldr r0, _0805828C
	add r0, r8
	add r0, r5, r0
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r1, r1, r0
	cmp r1, r2
	ble _0805818E
	mov r0, #8
	ldr r4, [sp, #24]
	orr r4, r0
	str r4, [sp, #24]
_0805818E:
	mov r0, #0
	ldrsb r0, [r3, r0]
	cmp r0, #0
	ble _080581A2
	ldr r0, [sp, #12]
	add r0, #1
	str r0, [sp, #12]
	ldr r1, [sp, #20]
	add r1, #1
	str r1, [sp, #20]
_080581A2:
	add r5, #1
	cmp r5, #6
	ble _08058128
	mov r2, #0
	str r2, [sp, #16]
	mov r5, #0
	mov r0, #164
	lsl r0, r0, #2
	add r0, r8
	ldrh r0, [r0, #0]
	cmp r5, r0
	bge _080581DE
	ldr r2, _08058290
	add r2, r8
	add r1, r0, #0
_080581C0:
	add r0, r5, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	ble _080581D8
	ldr r3, [sp, #16]
	add r3, #1
	str r3, [sp, #16]
	ldr r4, [sp, #20]
	add r4, #1
	str r4, [sp, #20]
_080581D8:
	add r5, #1
	cmp r5, r1
	blt _080581C0
_080581DE:
	mov r6, #0
	mov r7, #0
	mov r0, #1
	mov r8, r0
_080581E6:
	mov r0, #164
	mul r0, r7
	mov r1, r10
	add r4, r0, r1
	mov r5, #0
	ldrh r2, [r4, #16]
	cmp r5, r2
	bge _0805824C
	ldr r0, [r4, #84]
	mov r3, r8
	and r0, r3
	cmp r0, #0
	beq _08058224
	ldr r1, _08058294
	ldr r0, [r1, #0]
	cmp r6, r0
	blt _08058222
	sub r0, r6, r0
	cmp r0, #3
	bgt _0805824C
	ldr r0, [sp, #0]
	cmp r6, r0
	bge _0805824C
_08058214:
	ldr r1, [r1, #0]
	sub r1, r6, r1
	add r0, r5, #0
	add r2, r4, #0
	add r3, r7, #0
	bl sub_08057A3C
_08058222:
	add r6, #1
_08058224:
	add r5, #1
	ldrh r1, [r4, #16]
	cmp r5, r1
	bge _0805824C
	mov r1, r8
	lsl r1, r5
	ldr r0, [r4, #84]
	and r0, r1
	cmp r0, #0
	beq _08058224
	ldr r1, _08058294
	ldr r0, [r1, #0]
	cmp r6, r0
	blt _08058222
	sub r0, r6, r0
	cmp r0, #3
	bgt _0805824C
	ldr r2, [sp, #0]
	cmp r6, r2
	blt _08058214
_0805824C:
	add r7, #1
	ldr r3, _08058298
	mov r10, r3
	cmp r7, #2
	ble _080581E6
	mov r7, #0
	ldr r4, [sp, #0]
	sub r4, r6, r4
	mov r8, r4
_0805825E:
	mov r0, #164
	add r1, r7, #0
	mul r1, r0
	ldr r0, _08058298
	add r4, r1, r0
	mov r5, #0
	add r0, r4, #0
	add r0, #90
	add r1, r7, #1
	mov r9, r1
	ldrh r0, [r0, #0]
	cmp r5, r0
	bge _080582DE
	add r1, r4, #0
	add r1, #156
	ldr r0, [r1, #0]
	mov r2, #1
	and r0, r2
	mov r10, r1
	b _080582C6
	.align 2, 0
_08058288:
	.4byte 0x39A
_0805828C:
	.4byte 0x392
_08058290:
	.4byte 0x352
_08058294:
	.4byte gUnk_03002F90
_08058298:
	.4byte gUnk_030069E4
_0805829C:
	ldr r1, [r1, #0]
	sub r1, r6, r1
	add r0, r5, #0
	add r2, r4, #0
	add r3, r7, #0
	bl sub_08057B4C
_080582AA:
	mov r0, #1
	add r8, r0
	add r6, #1
_080582B0:
	add r5, #1
	add r0, r4, #0
	add r0, #90
	ldrh r0, [r0, #0]
	cmp r5, r0
	bge _080582DE
	mov r1, #1
	lsl r1, r5
	mov r2, r10
	ldr r0, [r2, #0]
	and r0, r1
_080582C6:
	cmp r0, #0
	beq _080582B0
	ldr r1, _080582F4
	ldr r0, [r1, #0]
	cmp r6, r0
	blt _080582AA
	sub r0, r6, r0
	cmp r0, #3
	bgt _080582DE
	ldr r3, [sp, #4]
	cmp r8, r3
	blt _0805829C
_080582DE:
	mov r7, r9
	cmp r7, #2
	ble _0805825E
	mov r5, #1
	ldr r1, _080582F8
	mov r4, #128
	lsl r4, r4, #2
	add r0, r1, r4
	mov r8, r1
	b _0805834C
	.align 2, 0
_080582F4:
	.4byte gUnk_03002F90
_080582F8:
	.4byte gUnk_030069D0
_080582FC:
	asr r2, r5, #5
	lsl r2, r2, #2
	mov r0, #162
	lsl r0, r0, #2
	add r4, r1, r0
	add r2, r2, r4
	mov r0, #31
	and r0, r5
	mov r1, #1
	lsl r1, r0
	ldr r0, [r2, #0]
	and r0, r1
	cmp r0, #0
	beq _08058342
	ldr r0, _080584BC
	ldr r0, [r0, #0]
	cmp r6, r0
	blt _0805833A
	sub r1, r6, r0
	cmp r1, #3
	bgt _08058352
	ldr r2, [sp, #0]
	sub r0, r6, r2
	ldr r3, [sp, #4]
	sub r0, r0, r3
	ldr r2, [sp, #8]
	cmp r0, r2
	bge _08058352
	add r0, r5, #0
	bl sub_08057C64
_0805833A:
	add r6, #1
	ldr r3, _080584C0
	add r3, r3, r4
	mov r8, r3
_08058342:
	add r5, #1
	mov r1, r8
	mov r0, #128
	lsl r0, r0, #2
	add r0, r8
_0805834C:
	ldrh r0, [r0, #0]
	cmp r5, r0
	blt _080582FC
_08058352:
	mov r5, #0
	ldr r0, _080584C4
	add r0, r8
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	ble _08058392
	ldr r1, _080584BC
	ldr r0, [r1, #0]
	cmp r6, r0
	blt _0805838C
	sub r0, r6, r0
	cmp r0, #3
	bgt _080583C8
	ldr r4, [sp, #0]
	sub r0, r6, r4
	ldr r2, [sp, #4]
	sub r0, r0, r2
	ldr r3, [sp, #8]
	sub r0, r0, r3
	ldr r4, [sp, #12]
	cmp r0, r4
	bge _080583C8
_08058382:
	ldr r1, [r1, #0]
	sub r1, r6, r1
	add r0, r5, #0
	bl sub_08057D74
_0805838C:
	add r6, #1
	ldr r0, _080584C8
	mov r8, r0
_08058392:
	add r5, #1
	cmp r5, #6
	bgt _080583C8
	ldr r0, _080584C4
	add r0, r8
	add r0, r5, r0
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	ble _08058392
	ldr r1, _080584BC
	ldr r0, [r1, #0]
	cmp r6, r0
	blt _0805838C
	sub r0, r6, r0
	cmp r0, #3
	bgt _080583C8
	ldr r2, [sp, #0]
	sub r0, r6, r2
	ldr r3, [sp, #4]
	sub r0, r0, r3
	ldr r4, [sp, #8]
	sub r0, r0, r4
	ldr r2, [sp, #12]
	cmp r0, r2
	blt _08058382
_080583C8:
	mov r5, #0
	mov r1, r8
	mov r0, #164
	lsl r0, r0, #2
	add r0, r8
	ldrh r0, [r0, #0]
	cmp r5, r0
	bge _0805842C
	ldr r3, [sp, #0]
	ldr r4, [sp, #4]
	add r0, r3, r4
	ldr r2, [sp, #8]
	add r0, r0, r2
	ldr r3, [sp, #12]
	add r0, r0, r3
	sub r4, r6, r0
_080583E8:
	ldr r0, _080584CC
	add r7, r1, r0
	add r0, r5, r7
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	ble _0805841C
	ldr r0, _080584BC
	ldr r0, [r0, #0]
	cmp r6, r0
	blt _08058412
	sub r1, r6, r0
	cmp r1, #3
	bgt _0805842C
	ldr r2, [sp, #16]
	cmp r4, r2
	bge _0805842C
	add r0, r5, #0
	bl sub_08057EB0
_08058412:
	add r4, #1
	add r6, #1
	ldr r3, _080584D0
	add r3, r3, r7
	mov r8, r3
_0805841C:
	add r5, #1
	mov r1, r8
	mov r0, #164
	lsl r0, r0, #2
	add r0, r8
	ldrh r0, [r0, #0]
	cmp r5, r0
	blt _080583E8
_0805842C:
	ldr r2, _080584D4
	ldr r0, [r2, #0]
	add r0, #1
	str r0, [r2, #0]
	mov r4, r8
	mov r0, #133
	lsl r0, r0, #3
	add r3, r4, r0
	ldrh r1, [r3, #0]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _08058450
	ldr r1, _080584D8
	add r0, r4, r1
	mov r4, sp
	ldrh r4, [r4, #20]
	strh r4, [r0, #0]
_08058450:
	ldr r0, [r2, #0]
	add r0, #16
	mov r1, #31
	and r0, r1
	cmp r0, #0
	bne _08058488
	ldr r2, _080584D8
	add r2, r8
	mov r1, #0
	ldrsh r0, [r2, r1]
	ldr r4, [sp, #20]
	cmp r0, r4
	blt _0805847A
	ldrh r0, [r3, #0]
	mov r1, #32
	orr r0, r1
	strh r0, [r3, #0]
	mov r1, #0
	ldrsh r0, [r2, r1]
	cmp r0, r4
	bge _08058488
_0805847A:
	ldrh r0, [r2, #0]
	add r0, #1
	strh r0, [r2, #0]
	mov r0, #157
	lsl r0, r0, #2
	bl m4aSongNumStart
_08058488:
	ldr r0, _080584D4
	ldr r1, [r0, #0]
	mov r0, #127
	and r1, r0
	cmp r1, #0
	bne _080584A8
	ldr r2, _080584BC
	ldr r0, [r2, #0]
	ldr r3, [sp, #20]
	cmp r0, r3
	bge _080584A8
	add r0, #4
	str r0, [r2, #0]
	cmp r0, r3
	blt _080584A8
	str r1, [r2, #0]
_080584A8:
	ldr r0, [sp, #24]
	add sp, #28
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080584BC:
	.4byte gUnk_03002F90
_080584C0:
	.4byte 0xFFFFFD78
_080584C4:
	.4byte 0x39A
_080584C8:
	.4byte gUnk_030069D0
_080584CC:
	.4byte 0x352
_080584D0:
	.4byte 0xFFFFFCAE
_080584D4:
	.4byte gUnk_03002F8C
_080584D8:
	.4byte 0x43E
