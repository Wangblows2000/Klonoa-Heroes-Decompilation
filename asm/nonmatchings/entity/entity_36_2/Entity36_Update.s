	thumb_func_start Entity36_Update
Entity36_Update:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	add r2, sp, #24
	mov r1, #0
	bl sub_08024218
	cmp r0, #0
	beq _0802252E
	ldr r1, [sp, #24]
	mov r2, #1
	mov r3, #2
	bl sub_0804779C
	mov r0, #5
	ldrsb r0, [r5, r0]
	cmp r0, #8
	ble _0802252E
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_0802252E:
	ldr r1, _080225A0
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _08022636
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
	bne _080225A4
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
	mov r0, #2
	neg r0, r0
	and r0, r1
	b _080225AA
_080225A0:
	.4byte gUnk_08250E50
_080225A4:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_080225AA:
	strh r0, [r5, #2]
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldrh r0, [r5, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	asr r1, r1, #16
	add r0, r4, #0
	bl sub_080244D4
	cmp r0, #0
	beq _080225D2
	ldrh r1, [r5, #2]
	mov r0, #2
	orr r0, r1
	b _080225DA
_080225D2:
	ldrh r1, [r5, #2]
	mov r0, #3
	neg r0, r0
	and r0, r1
_080225DA:
	strh r0, [r5, #2]
	mov r0, #2
	ldrsh r3, [r5, r0]
	mov r0, #128
	lsl r0, r0, #8
	and r3, r0
	cmp r3, #0
	bne _08022636
	ldr r1, [r4, #56]
	ldrh r2, [r1, #44]
	mov r6, #44
	ldrsh r0, [r1, r6]
	cmp r0, #0
	beq _080225FA
	sub r0, r2, #1
	strh r0, [r1, #44]
_080225FA:
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bgt _08022612
	strh r3, [r1, #44]
	ldrh r0, [r5, #2]
	ldr r6, _08022640
	add r1, r6, #0
	orr r1, r0
	strh r1, [r5, #2]
	mov r0, #9
	strb r0, [r4, #2]
_08022612:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _08022636
	ldr r0, [r5, #8]
	cmp r0, #0
	beq _08022626
	str r3, [r0, #76]
_08022626:
	ldrh r1, [r5, #2]
	ldr r2, _08022640
	add r0, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
	add r0, r4, #0
	bl sub_080009A0
_08022636:
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08022640:
	.4byte 0xFFFF8000
