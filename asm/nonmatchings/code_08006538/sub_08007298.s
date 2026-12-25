	thumb_func_start sub_08007298
sub_08007298:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #80
	add r5, r0, #0
	mov r10, r1
	ldr r1, _080072E8
	mov r0, sp
	mov r2, #64
	bl memcpy
	add r4, sp, #64
	ldr r1, _080072EC
	add r0, r4, #0
	mov r2, #16
	bl memcpy
	ldr r7, [r5, #0]
	ldr r3, _080072F0
	and r7, r3
	ldr r6, [r5, #8]
	and r6, r3
	mov r1, r10
	ldr r0, [r1, #0]
	add r2, r7, r0
	ldr r0, [r1, #8]
	add r1, r6, r0
	mov r9, r4
	cmp r2, #0
	bge _080072F4
	mov r4, #3
	cmp r1, #0
	blt _08007316
	mov r4, #2
	cmp r1, r3
	ble _08007316
	mov r4, #1
	b _08007316
_080072E8:
	.4byte gUnk_080682D4
_080072EC:
	.4byte gUnk_08068314
_080072F0:
	.4byte 0x1FFF
_080072F4:
	cmp r2, r3
	ble _08007308
	mov r4, #5
	cmp r1, #0
	blt _08007316
	mov r4, #6
	cmp r1, r3
	ble _08007316
	mov r4, #7
	b _08007316
_08007308:
	mov r4, #4
	cmp r1, #0
	blt _08007316
	mov r4, #8
	cmp r1, r3
	ble _08007316
	mov r4, #0
_08007316:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	cmp r4, #8
	bls _08007330
	b _080075E8
_08007330:
	lsl r0, r4, #2
	ldr r1, _0800733C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0800733C:
	.4byte _08007340
_08007340:
	.4byte _08007364
	.4byte _08007390
	.4byte _0800740E
	.4byte _0800743E
	.4byte _080074AC
	.4byte _080074D8
	.4byte _08007542
	.4byte _08007570
	.4byte _080075E8
_08007364:
	lsl r0, r2, #2
	add r0, sp
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _08007370
	b _080075E4
_08007370:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	add r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #2
	add r0, r0, r1
	b _080075DE
_08007390:
	lsl r1, r2, #2
	mov r3, sp
	add r0, r3, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _0800739E
	b _080075E4
_0800739E:
	mov r4, sp
	add r4, #1
	add r0, r4, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _080073AC
	b _080075E4
_080073AC:
	add r1, r7, r6
	ldr r0, _080073E0
	cmp r1, r0
	ble _080073E4
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	add r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #2
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _080073DA
	b _080075E4
_080073DA:
	add r0, r4, r1
	b _080075DE
	.align 2, 0
_080073E0:
	.4byte 0x1FFF
_080073E4:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	sub r0, #32
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #3
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _0800740A
	b _080075E4
_0800740A:
	mov r3, sp
	b _080075DC
_0800740E:
	lsl r0, r2, #2
	mov r1, sp
	add r1, #1
	add r1, r1, r0
	ldrb r0, [r1, #0]
	cmp r0, #0
	beq _0800741E
	b _080075E4
_0800741E:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	sub r0, #32
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #3
	add r0, r0, r1
	b _080075DE
_0800743E:
	lsl r1, r2, #2
	mov r0, #1
	add r0, sp
	mov r8, r0
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _08007450
	b _080075E4
_08007450:
	mov r4, sp
	add r4, #2
	add r0, r4, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _0800745E
	b _080075E4
_0800745E:
	sub r0, r7, r6
	cmp r0, #0
	bgt _0800748E
	ldr r0, [r5, #0]
	asr r0, r0, #8
	sub r0, #32
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #3
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _0800748A
	b _080075E4
_0800748A:
	add r0, r4, r1
	b _080075DE
_0800748E:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	sub r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r3, sp
	add r0, r3, r1
	b _080075D4
_080074AC:
	lsl r0, r2, #2
	mov r1, sp
	add r1, #2
	add r1, r1, r0
	ldrb r0, [r1, #0]
	cmp r0, #0
	beq _080074BC
	b _080075E4
_080074BC:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	sub r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r0, r2, #2
	add r0, sp
	b _080075DE
_080074D8:
	lsl r1, r2, #2
	mov r0, #2
	add r0, sp
	mov r8, r0
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _080075E4
	mov r4, sp
	add r4, #3
	add r0, r4, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _080075E4
	add r1, r7, r6
	mov r0, #128
	lsl r0, r0, #6
	cmp r1, r0
	bgt _08007524
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	sub r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r3, sp
	add r0, r3, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _080075E4
	add r0, r4, r1
	b _080075DE
_08007524:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	add r0, #32
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #1
	b _080075D2
_08007542:
	lsl r0, r2, #2
	mov r1, sp
	add r1, #3
	add r1, r1, r0
	ldrb r0, [r1, #0]
	cmp r0, #0
	bne _080075E4
	ldr r0, [r5, #0]
	asr r0, r0, #8
	add r0, #32
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #1
	add r0, r0, r1
	b _080075DE
_08007570:
	lsl r1, r2, #2
	mov r0, #3
	add r0, sp
	mov r8, r0
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _080075E4
	mov r4, sp
	add r4, #1
	add r0, r4, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _080075E4
	sub r0, r7, r6
	cmp r0, #0
	blt _080075B6
	ldr r0, [r5, #0]
	asr r0, r0, #8
	add r0, #32
	ldr r1, [r5, #8]
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	add r0, r4, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _080075E4
	mov r3, sp
	b _080075DC
_080075B6:
	ldr r0, [r5, #0]
	asr r0, r0, #8
	ldr r1, [r5, #8]
	asr r1, r1, #8
	add r1, #32
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r2, [r0, #0]
	lsl r1, r2, #2
	mov r0, sp
	add r0, #2
_080075D2:
	add r0, r0, r1
_080075D4:
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _080075E4
	mov r3, r8
_080075DC:
	add r0, r3, r1
_080075DE:
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _080075F4
_080075E4:
	add r0, r2, #0
	b _08007614
_080075E8:
	cmp r7, #0
	bne _080075F4
	cmp r6, #0
	bne _080075F4
	mov r0, #2
	b _08007614
_080075F4:
	ldr r1, [r5, #0]
	mov r2, r10
	ldr r0, [r2, #0]
	add r2, r1, r0
	ldr r1, [r5, #8]
	mov r3, r10
	ldr r0, [r3, #8]
	add r1, r1, r0
	asr r0, r2, #8
	asr r1, r1, #8
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r0, r9
	ldrb r0, [r0, #0]
_08007614:
	add sp, #80
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
