	thumb_func_start sub_08066478
sub_08066478:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r5, r0, #0
	add r7, r1, #0
	ldr r1, [r5, #52]
	ldr r0, _08066558
	cmp r1, r0
	bne _0806654E
	ldrb r0, [r5, #11]
	ldrb r2, [r7, #2]
	cmp r0, #0
	beq _080664BA
	ldr r0, [r5, #0]
	cmp r0, #0
	beq _080664A4
	ldr r1, [r5, #44]
	mov r0, #64
	ldrb r1, [r1, #0]
	and r0, r1
	cmp r0, #0
	bne _080664B0
_080664A4:
	ldr r1, [r5, #4]
	ldrh r0, [r5, #4]
	cmp r0, #0
	beq _080664BA
	cmp r1, #0
	blt _080664BA
_080664B0:
	ldrb r0, [r7, #2]
	add r2, r0, #0
	ldrb r0, [r5, #9]
	cmp r0, r2
	bhi _0806654E
_080664BA:
	ldr r0, [r5, #52]
	add r0, #1
	str r0, [r5, #52]
	mov r1, #0
	str r1, [r5, #4]
	str r7, [r5, #0]
	ldr r0, [r7, #4]
	str r0, [r5, #48]
	strb r2, [r5, #9]
	str r1, [r5, #12]
	mov r0, #150
	strh r0, [r5, #28]
	strh r0, [r5, #32]
	add r0, #106
	strh r0, [r5, #30]
	strh r1, [r5, #34]
	strh r1, [r5, #36]
	mov r6, #0
	ldr r4, [r5, #44]
	ldrb r1, [r7, #0]
	cmp r6, r1
	bge _0806651A
	ldrb r0, [r5, #8]
	cmp r6, r0
	bge _0806653A
	mov r8, r6
_080664EE:
	add r0, r5, #0
	add r1, r4, #0
	bl sub_08065918
	mov r0, #192
	strb r0, [r4, #0]
	mov r1, r8
	str r1, [r4, #32]
	lsl r1, r6, #2
	add r0, r7, #0
	add r0, #8
	add r0, r0, r1
	ldr r0, [r0, #0]
	str r0, [r4, #64]
	add r6, #1
	add r4, #80
	ldrb r0, [r7, #0]
	cmp r6, r0
	bge _0806651A
	ldrb r1, [r5, #8]
	cmp r6, r1
	blt _080664EE
_0806651A:
	ldrb r0, [r5, #8]
	cmp r6, r0
	bge _0806653A
	mov r1, #0
	mov r8, r1
_08066524:
	add r0, r5, #0
	add r1, r4, #0
	bl sub_08065918
	mov r0, r8
	strb r0, [r4, #0]
	add r6, #1
	add r4, #80
	ldrb r1, [r5, #8]
	cmp r6, r1
	blt _08066524
_0806653A:
	mov r0, #128
	ldrb r1, [r7, #3]
	and r0, r1
	cmp r0, #0
	beq _0806654A
	ldrb r0, [r7, #3]
	bl sub_0806625C
_0806654A:
	ldr r0, _08066558
	str r0, [r5, #52]
_0806654E:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08066558:
	.4byte 0x68736D53
