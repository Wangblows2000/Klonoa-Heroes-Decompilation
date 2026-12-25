	thumb_func_start Entity55_Update
Entity55_Update:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r5, [r4, #56]
	ldr r0, [r4, #76]
	mov r6, #1
	add r1, r6, #0
	bic r1, r0
	add r0, r4, #0
	mov r2, #0
	bl sub_08024218
	cmp r0, #0
	beq _0801F396
	ldr r0, [r4, #76]
	orr r0, r6
	str r0, [r4, #76]
	ldrh r1, [r5, #2]
	lsl r1, r1, #16
	asr r1, r1, #17
	ldrh r0, [r5, #0]
	sub r0, r0, r1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bge _0801F3A0
	mov r0, #0
	strh r0, [r5, #0]
	b _0801F3A0
_0801F396:
	ldr r0, [r4, #76]
	mov r1, #2
	neg r1, r1
	and r0, r1
	str r0, [r4, #76]
_0801F3A0:
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r1, [r4, #20]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	add r0, r4, #0
	add r0, #16
	mov r1, #128
	lsl r1, r1, #2
	mov r2, #3
	bl sub_08007840
	ldr r0, [r4, #76]
	mov r1, #128
	lsl r1, r1, #1
	and r0, r1
	cmp r0, #0
	bne _0801F430
	ldrh r0, [r5, #2]
	lsl r0, r0, #16
	mov r2, #0
	ldrsh r1, [r5, r2]
	asr r0, r0, #17
	cmp r1, r0
	bgt _0801F430
	add r0, r5, #0
	add r0, #48
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0801F402
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #5
	bl sub_080347BC
	b _0801F414
_0801F402:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #7
	bl sub_080347BC
_0801F414:
	add r0, r4, #0
	mov r1, #8
	mov r2, #8
	bl sub_080410D0
	add r0, r4, #0
	mov r1, #7
	bl sub_080241B8
	ldr r0, [r4, #76]
	mov r1, #128
	lsl r1, r1, #1
	orr r0, r1
	str r0, [r4, #76]
_0801F430:
	ldr r3, [r4, #80]
	ldr r2, _0801F460
	ldrh r1, [r3, #0]
	ldr r0, _0801F464
	cmp r1, r0
	bne _0801F45A
	ldr r0, [r3, #56]
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	ble _0801F45A
	add r1, r3, #0
	add r1, #68
	mov r0, #5
	ldrsb r0, [r1, r0]
	cmp r0, #1
	beq _0801F490
	cmp r0, #1
	ble _0801F45A
	cmp r0, #2
	beq _0801F468
_0801F45A:
	mov r0, #0
	strh r0, [r5, #0]
	b _0801F490
_0801F460:
	.4byte 0xFFFF
_0801F464:
	.4byte 0x3C03
_0801F468:
	ldr r3, [r4, #72]
	and r2, r3
	asr r3, r3, #16
	mov r0, #4
	ldrsb r0, [r1, r0]
	mov r1, sp
	bl sub_08027B50
	ldr r0, [r4, #16]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r4, #16]
	ldr r0, [r4, #20]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r4, #20]
	ldr r0, [r4, #24]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #24]
_0801F490:
	ldr r0, [r4, #68]
	sub r0, #1
	str r0, [r4, #68]
	cmp r0, #0
	bgt _0801F49E
	mov r0, #0
	strh r0, [r5, #0]
_0801F49E:
	mov r2, #0
	ldrsh r0, [r5, r2]
	cmp r0, #0
	bgt _0801F4B8
	ldr r0, [r4, #56]
	bl sub_080526B4
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
_0801F4B8:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
