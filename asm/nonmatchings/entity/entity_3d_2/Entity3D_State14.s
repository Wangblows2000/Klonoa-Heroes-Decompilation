	thumb_func_start Entity3D_State14
Entity3D_State14:
	push {r4, r5, r6, r7, lr}
	sub sp, #24
	add r4, r0, #0
	add r6, r1, #0
	ldr r0, [r4, #56]
	ldr r3, [r0, #32]
	ldr r2, [r4, #4]
	asr r2, r2, #8
	mov r0, #4
	ldrsh r5, [r3, r0]
	sub r2, r2, r5
	ldr r0, [r4, #12]
	asr r0, r0, #8
	mov r7, #6
	ldrsh r1, [r3, r7]
	sub r0, r0, r1
	add r1, r2, #0
	mul r1, r2
	add r2, r0, #0
	mul r2, r0
	add r0, r2, #0
	add r1, r1, r0
	cmp r1, #63
	bgt _080014D4
	bl sub_08054DF8
	mov r1, #1
	and r1, r0
	mov r0, #6
	cmp r1, #0
	beq _080014CC
	mov r0, #2
_080014CC:
	strb r0, [r6, #4]
	mov r0, #18
	strb r0, [r4, #2]
	b _080014FC
_080014D4:
	lsl r0, r5, #8
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	mov r7, #6
	ldrsh r0, [r3, r7]
	lsl r0, r0, #8
	str r0, [sp, #8]
	add r0, r4, #4
	add r2, sp, #12
	mov r1, sp
	bl sub_08053200
	strb r0, [r6, #4]
	mov r0, #16
	strh r0, [r6, #0]
	mov r0, #3
	strb r0, [r4, #2]
	mov r0, #15
	strb r0, [r4, #3]
_080014FC:
	add sp, #24
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
