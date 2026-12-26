	thumb_func_start Map_UpdateScroll
Map_UpdateScroll:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	add r6, r0, #0
	ldr r4, _080522B4
	mov r0, #198
	lsl r0, r0, #1
	add r3, r4, r0
	ldr r0, [r3, #0]
	add r0, #1
	str r0, [r3, #0]
	add r0, r4, #0
	add r0, #228
	ldrh r0, [r0, #0]
	str r0, [sp, #4]
	add r0, r4, #0
	add r0, #230
	ldrh r0, [r0, #0]
	str r0, [sp, #8]
	mov r3, #150
	lsl r3, r3, #1
	add r0, r4, r3
	lsl r1, r1, #16
	asr r1, r1, #16
	ldrh r0, [r0, #0]
	add r1, r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	mov r7, #151
	lsl r7, r7, #1
	add r0, r4, r7
	lsl r2, r2, #16
	asr r2, r2, #16
	ldrh r0, [r0, #0]
	add r2, r2, r0
	lsl r2, r2, #16
	lsr r2, r2, #16
	sub r3, #15
	add r0, r4, r3
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _080522B8
	lsl r0, r1, #16
	lsl r1, r2, #16
	asr r1, r1, #16
	orr r0, r1
	b _080523D2
_080522B4:
	.4byte gGameState
_080522B8:
	mov r5, #0
	lsl r1, r1, #16
	mov r10, r1
	lsl r2, r2, #16
	str r2, [sp, #12]
	ldr r2, _08052318
	mov r0, #0
	ldr r1, _0805231C
_080522C8:
	stmia r1!, {r0}
	add r5, #1
	cmp r5, #3
	bls _080522C8
	str r2, [sp, #0]
	mov r4, #0
	mov r9, r4
_080522D6:
	ldr r0, [r6, #4]
	mov r7, #1
	add r7, r9
	mov r8, r7
	add r1, r6, #0
	add r1, #36
	str r1, [sp, #16]
	cmp r0, #0
	beq _080523B0
	ldr r1, _08052320
	mov r0, #22
	ldrsb r0, [r6, r0]
	lsl r0, r0, #2
	add r0, r0, r1
	mov r2, r10
	asr r5, r2, #16
	ldr r4, [r0, #0]
	add r0, r6, #0
	mov r1, r9
	add r2, r5, #0
	ldr r7, [sp, #12]
	asr r3, r7, #16
	bl _call_via_r4
	mov r0, #21
	ldrsb r0, [r6, r0]
	cmp r0, #0
	beq _080523B0
	cmp r5, #0
	bge _08052324
	mov r1, #0
	b _0805233E
	.align 2, 0
_08052318:
	.4byte gUnk_0202D040
_0805231C:
	.4byte gLayerTilemapDma
_08052320:
	.4byte gBgScrollFuncs
_08052324:
	mov r1, #16
	ldrsh r0, [r6, r1]
	ldr r2, [sp, #4]
	sub r0, r0, r2
	cmp r5, r0
	ble _0805233A
	ldrh r0, [r6, #16]
	sub r0, r0, r2
	lsl r0, r0, #16
	lsr r1, r0, #16
	b _0805233E
_0805233A:
	mov r3, r10
	lsr r1, r3, #16
_0805233E:
	ldr r4, [sp, #12]
	asr r2, r4, #16
	cmp r2, #0
	bge _0805234A
	mov r0, #0
	b _08052364
_0805234A:
	mov r7, #18
	ldrsh r0, [r6, r7]
	ldr r3, [sp, #8]
	sub r0, r0, r3
	cmp r2, r0
	ble _08052360
	ldrh r0, [r6, #18]
	sub r0, r0, r3
	lsl r0, r0, #16
	lsr r0, r0, #16
	b _08052364
_08052360:
	ldr r4, [sp, #12]
	lsr r0, r4, #16
_08052364:
	lsl r1, r1, #16
	lsl r3, r0, #16
	ldr r2, _080523E4
	mov r7, r9
	lsl r0, r7, #2
	add r0, r0, r2
	ldr r2, [sp, #0]
	str r2, [r0, #0]
	ldr r2, [r6, #12]
	ldr r4, [r6, #4]
	asr r1, r1, #19
	asr r3, r3, #19
	add r0, r3, #0
	mul r0, r2
	add r1, r1, r0
	lsl r1, r1, #1
	add r4, r4, r1
	mov r5, #0
	mov r3, #1
	add r3, r9
	mov r8, r3
	add r6, #36
	str r6, [sp, #16]
	ldr r1, _080523E8
	ldr r3, _080523EC
	lsl r2, r2, #1
_08052398:
	str r4, [r1, #0]
	ldr r7, [sp, #0]
	str r7, [r1, #4]
	str r3, [r1, #8]
	ldr r0, [r1, #8]
	add r4, r4, r2
	add r0, r7, #0
	add r0, #64
	str r0, [sp, #0]
	add r5, #1
	cmp r5, #23
	bls _08052398
_080523B0:
	mov r9, r8
	ldr r6, [sp, #16]
	mov r1, r9
	cmp r1, #3
	bls _080522D6
	ldr r0, _080523F0
	mov r2, #142
	lsl r2, r2, #1
	add r0, r0, r2
	mov r1, #1
	strb r1, [r0, #0]
	ldr r3, [sp, #12]
	asr r0, r3, #16
	mov r4, r10
	orr r4, r0
	mov r10, r4
	mov r0, r10
_080523D2:
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080523E4:
	.4byte gLayerTilemapDma
_080523E8:
	.4byte 0x40000D4
_080523EC:
	.4byte 0x80000020
_080523F0:
	.4byte gGameState
