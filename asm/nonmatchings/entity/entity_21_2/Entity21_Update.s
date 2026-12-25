	thumb_func_start Entity21_Update
Entity21_Update:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #32
	add r5, r0, #0
	add r6, r5, #0
	add r6, #68
	ldrh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _080053C4
	add r2, sp, #28
	add r0, r5, #0
	mov r1, #0
	bl sub_08024218
	cmp r0, #0
	beq _080053C4
	ldr r1, [sp, #28]
	mov r2, #1
	mov r3, #2
	bl sub_0804779C
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	ble _080053C4
	ldr r1, [sp, #28]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r5, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_080053C4:
	ldr r1, _08005438
	ldrb r0, [r5, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r5, #0
	add r1, r6, #0
	bl _call_via_r2
	ldrb r0, [r5, #0]
	cmp r0, #0
	bne _080053DE
	b _08005538
_080053DE:
	ldr r0, [r5, #16]
	ldr r1, [r5, #28]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r5, #20]
	ldr r1, [r5, #32]
	add r0, r0, r1
	str r0, [sp, #8]
	ldr r0, [r5, #24]
	ldr r1, [r5, #36]
	add r0, r0, r1
	str r0, [sp, #12]
	add r2, sp, #16
	mov r0, #0
	str r0, [sp, #16]
	str r0, [r2, #4]
	str r0, [r2, #8]
	add r0, r2, #0
	add r1, sp, #4
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #28]
	add r0, r5, #4
	bl sub_080511E0
	cmp r0, #0
	bne _08005440
	ldr r0, [r5, #4]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #8]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r5, #8]
	ldr r0, [r5, #12]
	ldr r1, [sp, #12]
	add r0, r0, r1
	str r0, [r5, #12]
	ldrh r1, [r6, #2]
	ldr r0, _0800543C
	and r0, r1
	b _08005446
	.align 2, 0
_08005438:
	.4byte gUnk_08250190
_0800543C:
	.4byte 0xFFFE
_08005440:
	ldrh r1, [r6, #2]
	mov r0, #1
	orr r0, r1
_08005446:
	strh r0, [r6, #2]
	add r0, r5, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldr r0, [r5, #56]
	mov r8, r0
	ldrh r1, [r6, #2]
	mov r0, #32
	and r0, r1
	lsl r0, r0, #16
	lsr r1, r0, #16
	cmp r1, #0
	bne _080054BA
	ldrh r0, [r6, #8]
	add r0, #1
	strh r0, [r6, #8]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #179
	ble _080054BA
	strh r1, [r6, #8]
	ldrb r0, [r6, #10]
	mov r1, #2
	orr r1, r0
	strb r1, [r6, #10]
	bl sub_08054DF8
	add r4, r0, #0
	mov r0, #255
	and r4, r0
	mov r1, #3
	mov r9, r1
_0800548A:
	mov r1, #255
	and r1, r4
	mov r2, r8
	mov r7, #20
	ldrsh r3, [r2, r7]
	mov r7, #26
	ldrsh r0, [r2, r7]
	str r0, [sp, #0]
	add r0, r5, #0
	mov r2, #128
	lsl r2, r2, #5
	bl sub_080055A0
	mov r0, #1
	neg r0, r0
	add r9, r0
	add r4, #64
	mov r1, r9
	cmp r1, #0
	bge _0800548A
	ldrh r1, [r6, #2]
	mov r0, #32
	orr r0, r1
	strh r0, [r6, #2]
_080054BA:
	ldrh r0, [r6, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r5, #0
	bl sub_080244D4
	cmp r0, #0
	beq _080054D6
	ldrh r1, [r6, #2]
	mov r0, #2
	orr r0, r1
	b _080054DC
_080054D6:
	ldrh r1, [r6, #2]
	ldr r0, _08005548
	and r0, r1
_080054DC:
	strh r0, [r6, #2]
	ldrh r1, [r6, #2]
	mov r7, #128
	lsl r7, r7, #8
	add r0, r7, #0
	and r0, r1
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r4, #0
	bne _08005538
	mov r2, r8
	ldrh r1, [r2, #44]
	mov r3, #44
	ldrsh r0, [r2, r3]
	cmp r0, #0
	beq _08005500
	sub r0, r1, #1
	strh r0, [r2, #44]
_08005500:
	mov r1, r8
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bgt _0800551C
	mov r0, #0
	strh r4, [r1, #44]
	strb r0, [r6, #10]
	mov r0, #8
	strb r0, [r5, #2]
	ldrh r1, [r6, #2]
	add r0, r7, #0
	orr r0, r1
	strh r0, [r6, #2]
_0800551C:
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _08005538
	add r0, r5, #0
	bl sub_080009A0
	strb r4, [r6, #10]
	ldrh r1, [r6, #2]
	add r0, r7, #0
	orr r0, r1
	strh r0, [r6, #2]
_08005538:
	add sp, #32
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08005548:
	.4byte 0xFFFD
