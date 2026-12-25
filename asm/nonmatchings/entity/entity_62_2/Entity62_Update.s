	thumb_func_start Entity62_Update
Entity62_Update:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #28
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	add r2, sp, #24
	mov r1, #0
	bl sub_08024218
	add r6, r0, #0
	cmp r6, #0
	beq _08006362
	ldrh r1, [r5, #2]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _08006330
	add r0, r6, #0
	bl sub_080245B4
	mov r1, #0
	bl sub_080245E8
	cmp r0, #0
	bne _08006362
	add r0, r6, #0
	bl sub_080245B4
	mov r1, #0
	mov r2, #1
	bl sub_08024608
	str r6, [r5, #8]
	ldrh r1, [r5, #2]
	mov r2, #128
	lsl r2, r2, #1
	add r0, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
	add r0, r4, #0
	bl sub_0803F474
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
	b _08006362
_08006330:
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	bne _08006362
	ldr r1, [sp, #24]
	add r0, r6, #0
	mov r2, #1
	mov r3, #2
	bl sub_0804779C
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08006362
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #3
	mov r3, #1
	bl sub_08024D98
_08006362:
	ldr r1, _080063D0
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #2
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	bne _080063FE
	add r6, sp, #12
	ldr r0, [r4, #16]
	ldr r1, [r4, #28]
	add r0, r0, r1
	str r0, [sp, #12]
	str r2, [r6, #4]
	ldr r0, [r4, #24]
	ldr r1, [r4, #36]
	add r0, r0, r1
	str r0, [r6, #8]
	str r2, [sp, #0]
	str r2, [sp, #4]
	str r2, [sp, #8]
	mov r0, sp
	add r1, r6, #0
	mov r2, sp
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #24]
	add r0, r4, #4
	bl sub_080511E0
	cmp r0, #0
	bne _080063D8
	ldr r0, [r4, #4]
	ldr r1, [sp, #12]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #12]
	ldr r1, [r6, #8]
	add r0, r0, r1
	str r0, [r4, #12]
	ldrh r1, [r5, #2]
	ldr r0, _080063D4
	and r0, r1
	b _080063DE
	.align 2, 0
_080063D0:
	.4byte gUnk_082501CC
_080063D4:
	.4byte 0xFFFE
_080063D8:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_080063DE:
	strh r0, [r5, #2]
	ldr r0, [r4, #20]
	ldr r1, [r4, #32]
	add r0, r0, r1
	ldr r1, [r4, #8]
	add r1, r1, r0
	str r1, [r4, #8]
	cmp r1, #0
	bge _080063F4
	mov r0, #0
	str r0, [r4, #8]
_080063F4:
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
_080063FE:
	ldrh r1, [r5, #2]
	mov r3, #128
	lsl r3, r3, #1
	mov r8, r3
	mov r0, r8
	and r0, r1
	cmp r0, #0
	beq _08006414
	ldr r0, [r5, #8]
	bl sub_0803F458
_08006414:
	ldr r1, [r4, #8]
	ldr r0, _080064BC
	mov r2, #2
	cmp r1, r0
	bgt _08006420
	mov r2, #3
_08006420:
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #5
	and r0, r1
	cmp r0, #0
	beq _0800642E
	add r2, #1
_0800642E:
	ldr r0, [r4, #52]
	add r1, r2, #0
	bl sub_080346A0
	ldrh r1, [r5, #2]
	mov r7, #128
	lsl r7, r7, #8
	add r0, r7, #0
	and r0, r1
	lsl r0, r0, #16
	lsr r6, r0, #16
	cmp r6, #0
	bne _080064B0
	ldr r1, [r4, #56]
	ldrh r2, [r1, #44]
	mov r3, #44
	ldrsh r0, [r1, r3]
	cmp r0, #0
	beq _08006458
	sub r0, r2, #1
	strh r0, [r1, #44]
_08006458:
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bgt _0800646E
	strh r6, [r1, #44]
	ldrh r0, [r5, #2]
	add r1, r7, #0
	orr r1, r0
	strh r1, [r5, #2]
	mov r0, #15
	strb r0, [r4, #2]
_0800646E:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _080064B0
	ldr r0, [r5, #12]
	cmp r0, #0
	beq _08006486
	bl sub_080344B0
	str r6, [r5, #12]
_08006486:
	ldrh r1, [r5, #2]
	mov r0, r8
	and r0, r1
	cmp r0, #0
	beq _080064A2
	ldr r0, [r5, #8]
	bl sub_080245B4
	mov r1, #0
	mov r2, #0
	bl sub_08024608
	ldr r0, [r5, #8]
	str r6, [r0, #8]
_080064A2:
	add r0, r4, #0
	bl sub_080009A0
	ldrh r1, [r5, #2]
	add r0, r7, #0
	orr r0, r1
	strh r0, [r5, #2]
_080064B0:
	add sp, #28
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080064BC:
	.4byte 0xFFF
