	thumb_func_start Entity3A_State3_Sub19
Entity3A_State3_Sub19:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801B586
	ldrh r0, [r5, #6]
	sub r0, #1
	strh r0, [r5, #6]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801B586
	mov r0, #60
	strh r0, [r5, #6]
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	mov r0, #129
	lsl r0, r0, #1
	bl sub_08064B94
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_0801B586:
	ldrh r0, [r5, #0]
	add r0, #1
	strh r0, [r5, #0]
	ldrh r0, [r5, #0]
	mov r1, #3
	and r0, r1
	cmp r0, #0
	bne _0801B60E
	add r6, r4, #0
	add r6, #47
	mov r0, #0
	ldrsb r0, [r6, r0]
	mov r1, sp
	mov r2, #8
	mov r3, #1
	bl sub_08027B50
	ldr r2, _0801B600
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #1
	add r0, r0, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #8
	ldr r1, [r4, #4]
	add r1, r1, r0
	ldr r0, [sp, #0]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [sp, #4]
	mov r1, #128
	lsl r1, r1, #4
	add r0, r0, r1
	str r0, [sp, #4]
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #1
	add r2, #1
	add r0, r0, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #8
	ldr r1, [r4, #12]
	add r1, r1, r0
	ldr r0, [sp, #8]
	add r0, r0, r1
	str r0, [sp, #8]
	ldrh r1, [r5, #2]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0801B604
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r0, sp
	bl sub_0801CC4C
	b _0801B60E
_0801B600:
	.4byte gUnk_080683C0
_0801B604:
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r0, sp
	bl sub_0801CD28
_0801B60E:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
