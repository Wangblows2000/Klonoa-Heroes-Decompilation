	thumb_func_start Entity3A_State3_Sub17
Entity3A_State3_Sub17:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801B4F8
	ldrh r0, [r5, #6]
	sub r0, #1
	strh r0, [r5, #6]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801B4F8
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #4
	bl sub_080347BC
	ldr r1, [r5, #24]
	mov r0, #1
	str r0, [r1, #68]
	ldr r0, _0801B500
	bl sub_08064B94
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_0801B4F8:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0801B500:
	.4byte 0x101
