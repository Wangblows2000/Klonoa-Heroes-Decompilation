	thumb_func_start Entity3C_State15
Entity3C_State15:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r4, r1, #0
	add r5, r6, #0
	add r5, #47
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r0, #4
	ldrsb r0, [r4, r0]
	cmp r1, r0
	bne _0801EACA
	mov r0, #16
	strb r0, [r6, #2]
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #11
	bl sub_080347BC
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _0801EABA
	add r0, r1, #3
_0801EABA:
	asr r0, r0, #2
	lsl r0, r0, #2
	sub r0, r1, r0
	add r0, #14
	strh r0, [r4, #0]
	mov r0, #2
	strb r0, [r4, #5]
	b _0801EAE8
_0801EACA:
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801EAE8
	mov r0, #8
	strh r0, [r4, #0]
	mov r0, #4
	ldrsb r0, [r4, r0]
	mov r1, #0
	ldrsb r1, [r5, r1]
	bl sub_08006784
	strb r0, [r5, #0]
_0801EAE8:
	add r0, r6, #0
	add r0, #28
	ldr r1, [r6, #56]
	add r1, #52
	mov r2, #4
	ldrsb r2, [r4, r2]
	mov r3, #5
	ldrsb r3, [r4, r3]
	bl sub_0801F4C0
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #5
	and r0, r1
	cmp r0, #0
	beq _0801EB14
	mov r0, #0
	mov r1, #0
	strh r1, [r4, #0]
	strb r0, [r4, #6]
	mov r0, #17
	strb r0, [r6, #2]
_0801EB14:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
