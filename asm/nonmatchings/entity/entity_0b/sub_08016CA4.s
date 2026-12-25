	thumb_func_start sub_08016CA4
sub_08016CA4:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r3, r0, #0
	add r4, r1, #0
	mov r8, r2
	add r0, r4, #0
	add r1, r3, #0
	bl sub_08024648
	add r7, r0, #0
	cmp r7, #0
	bne _08016CC2
	mov r0, #0
	b _08016D54
_08016CC2:
	add r0, r7, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08016CD0
	ldr r0, _08016D2C
	str r0, [r7, #64]
_08016CD0:
	add r0, r7, #0
	mov r1, #8
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r7, #52]
	bl sub_080346B0
	add r6, r7, #0
	add r6, #68
	mov r0, #0
	add r1, r4, #0
	bl sub_0804E2B4
	ldrb r0, [r0, #21]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r4, r0, #4
	sub r4, r4, r0
	lsl r4, r4, #2
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	add r5, r7, #0
	add r5, #47
	mov r1, #0
	strb r0, [r5, #0]
	strh r1, [r6, #0]
	bl sub_08054DF8
	mov r1, #127
	and r0, r1
	add r0, r4, r0
	strh r0, [r6, #8]
	strh r4, [r6, #10]
	mov r0, r8
	cmp r0, #13
	beq _08016D30
	cmp r0, #13
	ble _08016D26
	cmp r0, #15
	beq _08016D34
_08016D26:
	mov r0, #0
	b _08016D36
	.align 2, 0
_08016D2C:
	.4byte sub_08016C90
_08016D30:
	mov r0, #1
	b _08016D36
_08016D34:
	mov r0, #2
_08016D36:
	strb r0, [r6, #12]
	mov r0, #1
	strb r0, [r7, #2]
	ldr r0, [r7, #52]
	mov r1, #0
	ldrsb r1, [r5, r1]
	ldr r4, _08016D60
	ldrb r3, [r6, #12]
	lsl r2, r3, #1
	add r2, r2, r3
	add r2, r2, r4
	ldrb r2, [r2, #0]
	bl sub_080347BC
	add r0, r7, #0
_08016D54:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08016D60:
	.4byte gUnk_08068354
