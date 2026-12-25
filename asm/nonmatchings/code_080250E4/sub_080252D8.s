	thumb_func_start sub_080252D8
sub_080252D8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	add r4, r0, #0
	add r7, r1, #0
	mov r8, r3
	ldr r1, [sp, #52]
	ldr r0, [sp, #56]
	lsl r0, r0, #16
	lsr r3, r0, #16
	str r4, [sp, #8]
	ldr r5, [sp, #48]
	lsl r0, r5, #14
	add r5, r0, r1
	mov r0, #15
	and r0, r3
	str r0, [sp, #4]
	add r6, r2, #0
	mov r1, #0
	str r1, [sp, #0]
	mov r0, #128
	lsl r0, r0, #2
	and r0, r3
	cmp r0, #0
	bne _08025328
	mov r0, #16
	and r0, r3
	cmp r0, #0
	bne _08025320
	ldr r0, _0802531C
	b _0802532A
_0802531C:
	.4byte gUnk_0828FD64
_08025320:
	ldr r0, _08025324
	b _0802532A
_08025324:
	.4byte gUnk_0828FD60
_08025328:
	ldr r0, _08025354
_0802532A:
	ldr r0, [r0, #0]
	ldr r1, _08025358
	add r1, r1, r0
	mov r10, r1
	mov r0, #16
	and r0, r3
	cmp r0, #0
	beq _0802533C
	b _08025452
_0802533C:
	ldrh r0, [r6, #0]
	ldr r1, _0802535C
	cmp r0, r1
	bne _08025346
	b _0802545A
_08025346:
	mov r9, r1
_08025348:
	ldr r3, _08025360
	cmp r0, r3
	bne _08025364
	add r7, #1
	ldr r4, [sp, #8]
	b _080253A0
_08025354:
	.4byte gUnk_0828FD68
_08025358:
	.4byte gUnk_0828FD20
_0802535C:
	.4byte 0xFFFF
_08025360:
	.4byte 0xFFFD
_08025364:
	cmp r4, #29
	ble _0802536C
	add r7, #1
	ldr r4, [sp, #8]
_0802536C:
	ldrh r2, [r6, #0]
	mov r0, r10
	add r1, r5, #0
	bl sub_08056508
	ldr r1, [sp, #48]
	lsl r0, r1, #14
	sub r0, r5, r0
	lsl r0, r0, #11
	lsr r2, r0, #16
	mov r3, r8
	cmp r3, #0
	beq _08025396
	lsl r0, r7, #6
	lsl r1, r4, #1
	add r1, r8
	add r0, r0, r1
	ldr r3, [sp, #4]
	lsl r1, r3, #12
	orr r2, r1
	strh r2, [r0, #0]
_08025396:
	add r5, #32
	ldr r0, [sp, #0]
	add r0, #32
	str r0, [sp, #0]
	add r4, #1
_080253A0:
	add r6, #2
	ldrh r0, [r6, #0]
	cmp r0, r9
	bne _08025348
	b _0802545A
_080253AA:
	ldr r1, _080253B8
	cmp r0, r1
	bne _080253BC
	add r7, #2
	ldr r4, [sp, #8]
	b _08025450
	.align 2, 0
_080253B8:
	.4byte 0xFFFD
_080253BC:
	cmp r4, #28
	ble _080253C4
	add r7, #2
	ldr r4, [sp, #8]
_080253C4:
	ldrh r2, [r6, #0]
	mov r3, #31
	mov r9, r3
	add r0, r2, #0
	and r0, r3
	lsr r1, r2, #5
	lsl r1, r1, #6
	add r0, r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	mov r0, r10
	add r1, r5, #0
	bl sub_08056508
	ldr r0, [sp, #48]
	lsl r3, r0, #14
	sub r0, r5, r3
	lsl r0, r0, #11
	lsr r2, r0, #16
	mov r1, r8
	cmp r1, #0
	beq _08025400
	lsl r0, r7, #6
	lsl r1, r4, #1
	add r1, r8
	add r0, r0, r1
	ldr r1, [sp, #4]
	lsl r1, r1, #12
	orr r2, r1
	strh r2, [r0, #0]
_08025400:
	add r5, #32
	ldr r0, [sp, #0]
	add r0, #32
	str r0, [sp, #0]
	ldrh r2, [r6, #0]
	add r1, r2, #0
	mov r0, r9
	and r1, r0
	lsr r0, r2, #5
	lsl r0, r0, #6
	add r1, r1, r0
	lsl r1, r1, #16
	lsr r2, r1, #16
	add r2, #32
	mov r0, r10
	add r1, r5, #0
	str r3, [sp, #12]
	bl sub_08056508
	ldr r3, [sp, #12]
	sub r0, r5, r3
	lsl r0, r0, #11
	lsr r2, r0, #16
	mov r1, r8
	cmp r1, #0
	beq _08025446
	add r0, r7, #1
	lsl r0, r0, #6
	lsl r1, r4, #1
	add r1, r8
	add r0, r0, r1
	ldr r3, [sp, #4]
	lsl r1, r3, #12
	orr r2, r1
	strh r2, [r0, #0]
_08025446:
	add r5, #32
	ldr r0, [sp, #0]
	add r0, #32
	str r0, [sp, #0]
	add r4, #1
_08025450:
	add r6, #2
_08025452:
	ldrh r0, [r6, #0]
	ldr r1, _0802546C
	cmp r0, r1
	bne _080253AA
_0802545A:
	ldr r0, [sp, #0]
	add sp, #16
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0802546C:
	.4byte 0xFFFF
