	thumb_func_start Entity3B_Update
Entity3B_Update:
	push {r4, r5, r6, r7, lr}
	sub sp, #28
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	ldrh r1, [r5, #2]
	mov r0, #132
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _080162C6
	add r2, sp, #24
	add r0, r4, #0
	mov r1, #0
	bl sub_08024218
	cmp r0, #0
	beq _080162C6
	ldr r1, [sp, #24]
	mov r2, #1
	mov r3, #1
	bl sub_0804779C
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _080162C6
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_080162C6:
	ldr r1, _08016348
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	bne _080162E0
	b _08016450
_080162E0:
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #3
	and r0, r1
	lsl r0, r0, #16
	lsr r3, r0, #16
	cmp r3, #0
	bne _08016364
	ldr r0, [r4, #16]
	ldr r1, [r4, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r4, #20]
	ldr r1, [r4, #32]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r4, #24]
	ldr r1, [r4, #36]
	add r0, r0, r1
	str r0, [sp, #8]
	add r2, sp, #12
	str r3, [sp, #12]
	str r3, [r2, #4]
	str r3, [r2, #8]
	add r0, r2, #0
	mov r1, sp
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #24]
	add r0, r4, #4
	bl sub_080511E0
	cmp r0, #0
	bne _08016350
	ldr r0, [r4, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #12]
	ldrh r1, [r5, #2]
	ldr r0, _0801634C
	and r0, r1
	b _08016356
	.align 2, 0
_08016348:
	.4byte gUnk_0825095C
_0801634C:
	.4byte 0xFFFE
_08016350:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_08016356:
	strh r0, [r5, #2]
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	b _08016382
_08016364:
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r2, [r4, #20]
	add r0, r0, r2
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	ldr r0, [r4, #32]
	add r2, r2, r0
	str r2, [r4, #20]
_08016382:
	ldrh r2, [r5, #2]
	mov r0, #4
	and r0, r2
	cmp r0, #0
	bne _0801639E
	add r0, r4, #0
	bl sub_08015EB8
	cmp r0, #0
	beq _080163B4
	ldrh r1, [r5, #2]
	mov r0, #4
	orr r0, r1
	b _080163B2
_0801639E:
	ldrh r1, [r5, #6]
	mov r3, #6
	ldrsh r0, [r5, r3]
	cmp r0, #0
	ble _080163AE
	sub r0, r1, #1
	strh r0, [r5, #6]
	b _080163B4
_080163AE:
	mov r0, #8
	orr r0, r2
_080163B2:
	strh r0, [r5, #2]
_080163B4:
	ldrh r1, [r5, #2]
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _080163D0
	add r0, r4, #0
	bl sub_08015E80
	cmp r0, #0
	beq _080163D0
	ldrh r1, [r5, #2]
	mov r0, #16
	orr r0, r1
	strh r0, [r5, #2]
_080163D0:
	ldrh r0, [r5, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_080244D4
	cmp r0, #0
	beq _080163EC
	ldrh r1, [r5, #2]
	mov r0, #2
	orr r0, r1
	b _080163F2
_080163EC:
	ldrh r1, [r5, #2]
	ldr r0, _08016458
	and r0, r1
_080163F2:
	strh r0, [r5, #2]
	ldrh r1, [r5, #2]
	mov r6, #128
	lsl r6, r6, #8
	add r0, r6, #0
	and r0, r1
	lsl r0, r0, #16
	lsr r3, r0, #16
	cmp r3, #0
	bne _08016450
	ldr r1, [r4, #56]
	ldrh r2, [r1, #44]
	mov r7, #44
	ldrsh r0, [r1, r7]
	cmp r0, #0
	beq _08016416
	sub r0, r2, #1
	strh r0, [r1, #44]
_08016416:
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bgt _0801642C
	strh r3, [r1, #44]
	ldrh r0, [r5, #2]
	add r1, r6, #0
	orr r1, r0
	strh r1, [r5, #2]
	mov r0, #7
	strb r0, [r4, #2]
_0801642C:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _08016450
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #3
	and r0, r1
	cmp r0, #0
	bne _08016450
	add r0, r6, #0
	orr r0, r1
	strh r0, [r5, #2]
	add r0, r4, #0
	bl sub_080009A0
_08016450:
	add sp, #28
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08016458:
	.4byte 0xFFFD
