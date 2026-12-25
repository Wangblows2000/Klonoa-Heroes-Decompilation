	thumb_func_start Entity01_State10
Entity01_State10:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bne _080194DC
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r4, #0
	mov r2, #1
	mov r3, #0
	bl sub_0804E0D0
	add r0, r4, #0
	mov r1, #170
	bl sub_08024B10
_080194DC:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08019506
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r2, [r5, #8]
	ldrb r2, [r2, #0]
	bl sub_080347BC
	mov r0, #60
	strh r0, [r5, #0]
	mov r0, #15
	strb r0, [r4, #2]
	mov r0, #1
	strb r0, [r4, #3]
_08019506:
	pop {r4, r5}
	pop {r0}
	bx r0
