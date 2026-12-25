	thumb_func_start Entity06_Update
Entity06_Update:
	push {r4, r5, r6, r7, lr}
	sub sp, #28
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	ldr r6, [r4, #56]
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _08014614
	add r2, sp, #24
	add r0, r4, #0
	mov r1, #0
	bl sub_08024218
	cmp r0, #0
	beq _0801460C
	ldr r1, [sp, #24]
	mov r2, #1
	mov r3, #2
	bl sub_0804779C
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08014604
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #1
	mov r3, #1
	bl sub_08024D98
_08014604:
	ldrh r1, [r5, #2]
	mov r0, #32
	orr r0, r1
	b _08014612
_0801460C:
	ldrh r1, [r5, #2]
	ldr r0, _08014678
	and r0, r1
_08014612:
	strh r0, [r5, #2]
_08014614:
	ldr r1, _0801467C
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	bne _0801462E
	b _08014750
_0801462E:
	ldr r0, [r4, #16]
	ldr r1, [r4, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r4, #24]
	ldr r1, [r4, #36]
	add r0, r0, r1
	str r0, [sp, #8]
	add r2, sp, #12
	mov r0, #0
	str r0, [sp, #12]
	str r0, [r2, #4]
	str r0, [r2, #8]
	add r0, r2, #0
	mov r1, sp
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #24]
	add r0, r4, #4
	bl sub_080511E0
	cmp r0, #0
	bne _08014684
	ldr r0, [r4, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #12]
	ldrh r1, [r5, #2]
	ldr r0, _08014680
	and r0, r1
	b _0801468A
	.align 2, 0
_08014678:
	.4byte 0xFFDF
_0801467C:
	.4byte gUnk_08250828
_08014680:
	.4byte 0xFFFE
_08014684:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_0801468A:
	strh r0, [r5, #2]
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldr r1, [r4, #20]
	ldr r0, [r4, #32]
	add r1, r1, r0
	ldr r0, [r4, #8]
	add r0, r0, r1
	str r0, [r4, #8]
	mov r0, #24
	bl sub_08024E10
	ldr r1, [r4, #20]
	sub r1, r1, r0
	str r1, [r4, #20]
	ldr r0, [r4, #8]
	cmp r0, #0
	bge _080146BA
	mov r0, #0
	str r0, [r4, #8]
	str r0, [r4, #20]
_080146BA:
	ldrh r0, [r5, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_080244D4
	cmp r0, #0
	beq _080146D6
	ldrh r1, [r5, #2]
	mov r0, #2
	orr r0, r1
	b _080146DC
_080146D6:
	ldrh r1, [r5, #2]
	ldr r0, _080146F0
	and r0, r1
_080146DC:
	strh r0, [r5, #2]
	add r0, r4, #0
	bl sub_08024AB0
	cmp r0, #0
	beq _080146F4
	ldrh r1, [r5, #2]
	mov r0, #64
	orr r0, r1
	b _080146FA
_080146F0:
	.4byte 0xFFFD
_080146F4:
	ldrh r1, [r5, #2]
	ldr r0, _08014758
	and r0, r1
_080146FA:
	strh r0, [r5, #2]
	ldrh r1, [r5, #2]
	mov r3, #128
	lsl r3, r3, #8
	add r0, r3, #0
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	bne _08014750
	ldrh r1, [r6, #44]
	mov r7, #44
	ldrsh r0, [r6, r7]
	cmp r0, #0
	ble _0801471C
	sub r0, r1, #1
	strh r0, [r6, #44]
_0801471C:
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #0
	bgt _08014732
	strh r2, [r6, #44]
	ldrh r0, [r5, #2]
	add r1, r3, #0
	orr r1, r0
	strh r1, [r5, #2]
	mov r0, #11
	strb r0, [r4, #2]
_08014732:
	ldrh r0, [r6, #0]
	strh r0, [r5, #8]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _08014750
	ldrh r1, [r5, #2]
	add r0, r3, #0
	orr r0, r1
	strh r0, [r5, #2]
	add r0, r4, #0
	bl sub_080009A0
_08014750:
	add sp, #28
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08014758:
	.4byte 0xFFBF
