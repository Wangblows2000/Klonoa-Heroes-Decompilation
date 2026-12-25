	thumb_func_start Entity3D_State16
Entity3D_State16:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0800155C
	ldrh r0, [r5, #6]
	strh r0, [r5, #0]
	mov r0, #17
	strb r0, [r4, #2]
_0800155C:
	ldrh r1, [r5, #0]
	mov r6, #1
	add r0, r6, #0
	and r0, r1
	cmp r0, #0
	beq _08001570
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08000CFC
_08001570:
	add r0, r5, #0
	bl sub_08000CE0
	ldr r0, [r4, #16]
	ldr r1, [r4, #28]
	add r0, r0, r1
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	ldr r1, [r4, #36]
	add r0, r0, r1
	str r0, [r4, #24]
	add r0, r4, #0
	mov r1, sp
	bl sub_08000D90
	ldr r0, [r4, #56]
	ldr r1, [r0, #32]
	ldr r2, [sp, #0]
	asr r2, r2, #8
	mov r3, #4
	ldrsh r0, [r1, r3]
	sub r2, r2, r0
	ldr r0, [sp, #8]
	asr r0, r0, #8
	mov r3, #6
	ldrsh r1, [r1, r3]
	sub r0, r0, r1
	add r1, r2, #0
	mul r1, r2
	add r2, r0, #0
	mul r2, r0
	add r0, r2, #0
	add r1, r1, r0
	cmp r1, #63
	bgt _080015D6
	bl sub_08054DF8
	and r0, r6
	mov r1, #6
	cmp r0, #0
	beq _080015C4
	mov r1, #2
_080015C4:
	strb r1, [r5, #4]
	mov r0, #80
	strh r0, [r5, #0]
	mov r0, #0
	strh r0, [r5, #8]
	mov r0, #9
	strb r0, [r4, #2]
	mov r0, #18
	strb r0, [r4, #3]
_080015D6:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
