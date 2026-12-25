	thumb_func_start Entity3A_State3_Sub16
Entity3A_State3_Sub16:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r4, r0, #0
	add r6, r1, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801B4AA
	mov r0, #10
	strh r0, [r6, #6]
	ldr r0, [r4, #52]
	add r5, r4, #0
	add r5, #47
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #2
	bl sub_080347BC
	mov r0, #0
	ldrsb r0, [r5, r0]
	mov r1, sp
	mov r2, #8
	mov r3, #1
	bl sub_08027B50
	ldr r2, _0801B4B4
	mov r0, #0
	ldrsb r0, [r5, r0]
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
	ldrsb r0, [r5, r0]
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
	mov r1, #0
	ldrsb r1, [r5, r1]
	ldrh r0, [r6, #2]
	mov r2, #32
	and r2, r0
	lsl r2, r2, #16
	lsr r2, r2, #16
	mov r0, sp
	bl sub_0801D5F4
	str r0, [r6, #24]
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_0801B4AA:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0801B4B4:
	.4byte gUnk_080683C0
