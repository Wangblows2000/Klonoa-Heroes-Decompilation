	thumb_func_start Entity3D_State17
Entity3D_State17:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	mov r6, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _080015F8
	mov r6, #1
_080015F8:
	add r0, r5, #0
	mov r1, sp
	bl sub_08000D90
	ldr r0, [r5, #56]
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
	bgt _0800162A
	mov r6, #1
_0800162A:
	cmp r6, #0
	beq _08001650
	bl sub_08054DF8
	mov r1, #1
	and r1, r0
	mov r0, #6
	cmp r1, #0
	beq _0800163E
	mov r0, #2
_0800163E:
	strb r0, [r4, #4]
	mov r0, #80
	strh r0, [r4, #0]
	mov r0, #0
	strh r0, [r4, #8]
	mov r0, #9
	strb r0, [r5, #2]
	mov r0, #18
	strb r0, [r5, #3]
_08001650:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
