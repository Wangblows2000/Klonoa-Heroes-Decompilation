	thumb_func_start sub_0805932C
sub_0805932C:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	ldr r0, _0805944C
	ldr r1, [r0, #4]
	mov r9, r1
	mov r6, #0
	mov r8, r0
_0805933E:
	mov r0, #164
	mul r0, r6
	ldr r1, _08059450
	add r5, r0, r1
	ldrh r4, [r5, #16]
	add r7, r6, #1
	cmp r4, #0
	blt _08059370
	sub r1, #20
	mov r8, r1
_08059352:
	mov r1, #1
	lsl r1, r4
	ldr r0, [r5, #84]
	and r0, r1
	cmp r0, #0
	beq _0805936A
	ldr r0, _0805944C
	str r6, [r0, #4]
	lsl r0, r4, #16
	lsr r0, r0, #16
	bl sub_08058EE8
_0805936A:
	sub r4, #1
	cmp r4, #0
	bge _08059352
_08059370:
	mov r0, #0
	str r0, [r5, #84]
	add r0, r5, #0
	add r0, #90
	ldrh r4, [r0, #0]
	add r5, #156
	cmp r4, #0
	blt _080593A2
	ldr r0, _0805944C
	mov r8, r0
_08059384:
	mov r1, #1
	lsl r1, r4
	ldr r0, [r5, #0]
	and r0, r1
	cmp r0, #0
	beq _0805939C
	ldr r0, _0805944C
	str r6, [r0, #4]
	lsl r0, r4, #16
	lsr r0, r0, #16
	bl sub_08058F58
_0805939C:
	sub r4, #1
	cmp r4, #0
	bge _08059384
_080593A2:
	mov r0, #0
	str r0, [r5, #0]
	add r6, r7, #0
	cmp r6, #2
	ble _0805933E
	mov r0, #128
	lsl r0, r0, #2
	add r0, r8
	ldrh r4, [r0, #0]
	cmp r4, #0
	blt _080593E2
	mov r5, #162
	lsl r5, r5, #2
	add r5, r8
_080593BE:
	asr r2, r4, #5
	lsl r2, r2, #2
	add r2, r2, r5
	mov r0, #31
	and r0, r4
	mov r1, #1
	lsl r1, r0
	ldr r0, [r2, #0]
	and r0, r1
	cmp r0, #0
	beq _080593DC
	lsl r0, r4, #16
	lsr r0, r0, #16
	bl sub_08058FD8
_080593DC:
	sub r4, #1
	cmp r4, #0
	bge _080593BE
_080593E2:
	mov r0, #162
	lsl r0, r0, #2
	add r0, r8
	mov r1, #0
	str r1, [r0, #0]
	mov r0, #163
	lsl r0, r0, #2
	add r0, r8
	str r1, [r0, #0]
	mov r4, #0
	ldr r3, _08059454
	add r3, r8
	ldr r6, _08059458
	add r6, r8
	mov r5, #0
_08059400:
	add r2, r4, r6
	mov r1, #0
	ldrsb r1, [r2, r1]
	ldrh r0, [r3, #0]
	sub r0, r0, r1
	strh r0, [r3, #0]
	strb r5, [r2, #0]
	add r4, #1
	cmp r4, #7
	ble _08059400
	mov r0, #164
	lsl r0, r0, #2
	add r0, r8
	ldrh r0, [r0, #0]
	sub r4, r0, #1
	cmp r4, #0
	blt _0805946E
	mov r6, r8
	ldr r5, _0805945C
	add r5, r8
_08059428:
	ldr r1, _08059460
	add r0, r6, r1
	add r1, r4, r0
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	ble _08059468
	add r0, r4, r5
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _08059464
	lsl r0, r4, #16
	lsr r0, r0, #16
	bl sub_08059180
	b _08059468
_0805944C:
	.4byte gUnk_030069D0
_08059450:
	.4byte gUnk_030069E4
_08059454:
	.4byte 0x3A2
_08059458:
	.4byte 0x39A
_0805945C:
	.4byte 0x312
_08059460:
	.4byte 0x352
_08059464:
	mov r0, #0
	strb r0, [r1, #0]
_08059468:
	sub r4, #1
	cmp r4, #0
	bge _08059428
_0805946E:
	mov r0, r9
	mov r1, r8
	str r0, [r1, #4]
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
