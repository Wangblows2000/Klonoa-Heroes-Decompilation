	thumb_func_start Entity23_State15
Entity23_State15:
	push {r4, lr}
	add r4, r0, #0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #8
	bne _08016A90
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r4, #0
	mov r2, #1
	mov r3, #0
	bl sub_0804E0D0
	cmp r0, #0
	beq _08016A8A
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _08016A8A
	add r0, r4, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_08024D98
_08016A8A:
	mov r0, #173
	bl sub_08065D44
_08016A90:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08016A9E
	mov r0, #7
	strb r0, [r4, #2]
_08016A9E:
	pop {r4}
	pop {r0}
	bx r0
