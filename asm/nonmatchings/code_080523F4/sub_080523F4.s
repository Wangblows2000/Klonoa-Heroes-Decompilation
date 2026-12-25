	thumb_func_start sub_080523F4
sub_080523F4:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r4, r0, #0
	mov r3, #0
	add r1, r4, #0
	mov r2, #3
_08052402:
	ldr r0, [r1, #0]
	cmp r0, #0
	bne _0805240A
	add r3, #1
_0805240A:
	add r1, #36
	sub r2, #1
	cmp r2, #0
	bge _08052402
	cmp r3, #4
	beq _08052488
	ldr r0, _08052494
	mov r8, r0
	ldr r7, _08052498
	ldr r0, _0805249C
	mov r1, #142
	lsl r1, r1, #1
	add r0, r0, r1
	ldrb r0, [r0, #0]
	cmp r0, #1
	bne _08052488
	mov r6, #0
	ldr r5, _080524A0
_0805242E:
	ldr r0, [r4, #4]
	cmp r0, #0
	beq _0805246E
	ldrh r1, [r4, #32]
	mov r0, r8
	bl sub_080550D8
	ldrh r1, [r4, #34]
	add r0, r7, #0
	bl sub_080550D8
	mov r0, #21
	ldrsb r0, [r4, r0]
	cmp r0, #0
	beq _0805246E
	ldr r1, _080524A4
	lsl r0, r6, #2
	add r0, r0, r1
	ldr r0, [r0, #0]
	cmp r0, #0
	beq _0805246E
	str r0, [r5, #0]
	mov r0, #20
	ldrsb r0, [r4, r0]
	lsl r0, r0, #11
	mov r1, #192
	lsl r1, r1, #19
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, _080524A8
	str r0, [r5, #8]
	ldr r0, [r5, #8]
_0805246E:
	add r6, #1
	add r4, #36
	mov r0, #4
	add r8, r0
	add r7, #4
	cmp r6, #3
	ble _0805242E
	ldr r0, _0805249C
	mov r1, #142
	lsl r1, r1, #1
	add r0, r0, r1
	mov r1, #0
	strb r1, [r0, #0]
_08052488:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08052494:
	.4byte 0x4000010
_08052498:
	.4byte 0x4000012
_0805249C:
	.4byte gUnk_03003670
_080524A0:
	.4byte 0x40000D4
_080524A4:
	.4byte gUnk_03003820
_080524A8:
	.4byte 0x84000180
