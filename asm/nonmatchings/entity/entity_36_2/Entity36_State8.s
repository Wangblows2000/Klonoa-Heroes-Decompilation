	thumb_func_start Entity36_State8
Entity36_State8:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _080224A2
	ldr r0, [r4, #52]
	bl sub_080345E4
_080224A2:
	ldr r0, [r5, #8]
	cmp r0, #0
	bne _080224CA
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _080224CA
	mov r0, #1
	strb r0, [r4, #2]
_080224CA:
	pop {r4, r5}
	pop {r0}
	bx r0
