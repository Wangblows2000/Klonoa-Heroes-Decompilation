	thumb_func_start Entity3F_State4_Sub1
Entity3F_State4_Sub1:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	add r5, r0, #0
	add r7, r1, #0
	ldrh r0, [r7, #2]
	ldr r1, _080103F8
	and r1, r0
	mov r0, #0
	strh r1, [r7, #2]
	strb r0, [r7, #5]
	ldr r3, [r5, #56]
	mov r4, #64
	neg r4, r4
	strb r4, [r7, #6]
	mov r4, #21
	mov r0, #255
	mov r8, r0
	mov r6, #1
_080103BC:
	ldr r0, [r3, #32]
	add r2, r4, #0
	mov r1, r8
	and r2, r1
	add r1, r5, #0
	str r3, [sp, #0]
	bl sub_0801127C
	add r4, #85
	sub r6, #1
	ldr r3, [sp, #0]
	cmp r6, #0
	bge _080103BC
	str r5, [r7, #8]
	mov r0, #0
	strh r0, [r7, #14]
	ldr r0, [r5, #4]
	str r0, [r3, #52]
	ldr r0, [r5, #8]
	str r0, [r3, #56]
	ldr r0, [r5, #12]
	str r0, [r3, #60]
	mov r0, #2
	strb r0, [r5, #3]
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080103F8:
	.4byte 0x7FFF
