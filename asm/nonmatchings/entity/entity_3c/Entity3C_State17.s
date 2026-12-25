	thumb_func_start Entity3C_State17
Entity3C_State17:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	mov r7, #0
	mov r6, #0
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801EC2A
	ldrb r0, [r4, #6]
	sub r0, #1
	strb r0, [r4, #6]
	lsl r0, r0, #24
	cmp r0, #0
	bgt _0801EBFC
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #14
	bl sub_080347BC
	strb r7, [r4, #5]
	mov r0, #3
	strb r0, [r5, #2]
	ldrh r0, [r4, #2]
	ldr r1, _0801EBF4
	and r1, r0
	strh r1, [r4, #2]
	str r6, [r5, #36]
	str r6, [r5, #32]
	str r6, [r5, #28]
	ldr r0, [r5, #56]
	ldrh r0, [r0, #0]
	sub r0, #200
	strh r0, [r4, #8]
	ldr r0, _0801EBF8
	and r0, r1
	strh r0, [r4, #2]
	b _0801EC2A
	.align 2, 0
_0801EBF4:
	.4byte 0xF7FF
_0801EBF8:
	.4byte 0xEFFF
_0801EBFC:
	ldr r1, _0801EC1C
	add r0, r5, #0
	bl sub_08006590
	add r1, r0, #0
	cmp r1, #0
	beq _0801EC20
	add r0, r5, #0
	add r0, #28
	add r1, #4
	mov r2, sp
	bl sub_08053200
	strb r0, [r4, #4]
	b _0801EC22
	.align 2, 0
_0801EC1C:
	.4byte 0xB504
_0801EC20:
	strb r7, [r4, #4]
_0801EC22:
	mov r0, #8
	strh r0, [r4, #0]
	mov r0, #15
	strb r0, [r5, #2]
_0801EC2A:
	add r0, r5, #0
	add r0, #28
	ldr r1, [r5, #56]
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
	beq _0801EC56
	mov r0, #0
	mov r1, #0
	strh r1, [r4, #0]
	strb r0, [r4, #6]
	mov r0, #17
	strb r0, [r5, #2]
_0801EC56:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
