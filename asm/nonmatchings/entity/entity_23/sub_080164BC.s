	thumb_func_start sub_080164BC
sub_080164BC:
	push {r4, r5, r6, lr}
	add r2, r0, #0
	add r0, r1, #0
	add r1, r2, #0
	bl sub_08024648
	add r5, r0, #0
	cmp r5, #0
	bne _080164D2
	mov r0, #0
	b _08016542
_080164D2:
	ldr r0, _08016548
	str r0, [r5, #60]
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	ble _080164E4
	ldr r0, _0801654C
	str r0, [r5, #64]
_080164E4:
	add r0, r5, #0
	mov r1, #8
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r5, #52]
	bl sub_080346B0
	ldr r0, [r5, #52]
	add r6, r5, #0
	add r6, #47
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #2
	bl sub_080347BC
	add r4, r5, #0
	add r4, #68
	add r0, r5, #0
	bl sub_0803A498
	str r0, [r4, #8]
	mov r2, #0
	mov r0, #0
	strh r0, [r4, #0]
	ldr r0, [r5, #56]
	ldrh r0, [r0, #0]
	strh r0, [r4, #6]
	ldrh r0, [r4, #2]
	mov r1, #128
	orr r0, r1
	strh r0, [r4, #2]
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r5, #48]
	strb r2, [r6, #0]
	mov r0, #4
	strb r0, [r5, #2]
	add r0, r5, #0
_08016542:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
_08016548:
	.4byte sub_08016488
_0801654C:
	.4byte sub_0801645C
