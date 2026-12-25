	thumb_func_start Entity3A_State2_Sub15
Entity3A_State2_Sub15:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801AD42
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801AD42
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	mov r0, #120
	strh r0, [r5, #0]
	mov r0, #16
	strb r0, [r4, #3]
	mov r0, #249
	bl sub_08064B94
	mov r0, #250
	bl sub_08065D44
_0801AD42:
	pop {r4, r5}
	pop {r0}
	bx r0
