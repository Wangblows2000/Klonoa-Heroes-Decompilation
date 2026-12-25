	thumb_func_start Entity6A_State2
Entity6A_State2:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrb r0, [r4, #15]
	add r0, #1
	strb r0, [r4, #15]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #63
	ble _0801FBF2
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
_0801FBF2:
	mov r2, #15
	ldrsb r2, [r4, r2]
	add r1, r2, #0
	cmp r2, #0
	bge _0801FBFE
	add r1, r2, #7
_0801FBFE:
	asr r1, r1, #3
	mov r0, #16
	sub r0, r0, r1
	lsl r0, r0, #8
	orr r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	ldr r0, _0801FC20
	bl sub_080550D8
	add r0, r5, #0
	add r1, r4, #0
	bl sub_0801FB5C
	pop {r4, r5}
	pop {r0}
	bx r0
_0801FC20:
	.4byte 0x4000052
