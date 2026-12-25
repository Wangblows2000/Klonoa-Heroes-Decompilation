	thumb_func_start Entity37_State7
Entity37_State7:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldr r3, [r4, #8]
	ldrb r0, [r3, #0]
	cmp r0, #5
	bne _08014DA2
	ldrb r0, [r3, #1]
	sub r0, #1
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bhi _08014DA2
	ldr r0, [r3, #20]
	cmp r0, #0
	bgt _08014DA6
	ldr r1, [r3, #8]
	ldr r0, _08014D80
	cmp r1, r0
	bgt _08014DA6
	ldr r2, [r3, #4]
	ldr r0, [r5, #4]
	sub r2, r2, r0
	asr r2, r2, #8
	ldr r0, [r3, #12]
	ldr r1, [r5, #12]
	sub r0, r0, r1
	asr r0, r0, #8
	add r1, r2, #0
	mul r1, r2
	add r2, r0, #0
	mul r2, r0
	add r0, r2, #0
	add r1, r1, r0
	cmp r1, #255
	bgt _08014D84
	add r0, r5, #0
	mov r1, #195
	bl sub_08024B10
	ldr r1, [r4, #8]
	mov r0, #0
	str r0, [r1, #72]
	b _08014D8E
_08014D80:
	.4byte 0xFFF
_08014D84:
	ldr r0, [r3, #48]
	mov r1, #2
	neg r1, r1
	and r0, r1
	str r0, [r3, #48]
_08014D8E:
	ldrh r1, [r4, #2]
	mov r0, #129
	neg r0, r0
	and r0, r1
	mov r1, #0
	strh r0, [r4, #2]
	mov r0, #1
	strb r0, [r5, #2]
	str r1, [r4, #8]
	b _08014DA6
_08014DA2:
	mov r0, #1
	strb r0, [r5, #2]
_08014DA6:
	pop {r4, r5}
	pop {r0}
	bx r0
