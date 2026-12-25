	thumb_func_start Entity6A_State1
Entity6A_State1:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r5, r1, #0
	ldr r0, [r5, #4]
	mov r1, #13
	ldrsb r1, [r5, r1]
	bl sub_08006538
	mov r1, #128
	lsl r1, r1, #6
	ldr r2, [r5, #8]
	mov r3, #128
	lsl r3, r3, #1
	bl sub_08007910
	str r0, [r5, #8]
	mov r1, #1
	neg r1, r1
	cmp r0, r1
	bne _0801FB52
	ldr r0, [r5, #4]
	mov r1, #13
	ldrsb r1, [r5, r1]
	bl sub_08006538
	mov r1, #10
	mov r2, #0
	bl sub_08007954
	ldrb r0, [r5, #14]
	lsl r0, r0, #24
	asr r0, r0, #28
	bl sub_0801F970
	ldr r0, _0801FB58
	mov r1, #128
	lsl r1, r1, #5
	bl sub_080550D8
	mov r4, #128
	lsl r4, r4, #19
	add r0, r4, #0
	bl sub_080550FC
	add r1, r0, #0
	mov r2, #144
	lsl r2, r2, #6
	add r0, r2, #0
	orr r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_080550D8
	mov r1, #0
	ldrb r2, [r5, #14]
	mov r0, #240
	and r0, r2
	cmp r0, #0
	bne _0801FB2E
	mov r1, #1
_0801FB2E:
	lsl r0, r1, #4
	mov r1, #15
	and r1, r2
	orr r1, r0
	strb r1, [r5, #14]
	ldrb r0, [r5, #13]
	add r0, #1
	mov r1, #0
	strb r0, [r5, #13]
	lsl r0, r0, #24
	cmp r0, #0
	blt _0801FB48
	strb r1, [r5, #13]
_0801FB48:
	str r1, [r5, #8]
	strb r1, [r5, #15]
	ldrb r0, [r6, #2]
	add r0, #1
	strb r0, [r6, #2]
_0801FB52:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0801FB58:
	.4byte 0x4000052
