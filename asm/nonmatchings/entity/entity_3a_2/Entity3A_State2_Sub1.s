	thumb_func_start Entity3A_State2_Sub1
Entity3A_State2_Sub1:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r4, r0, #0
	add r5, r1, #0
	bl sub_08054EB4
	add r0, r4, #0
	bl sub_0801C2D8
	str r0, [r5, #28]
	add r0, r4, #0
	bl sub_0801C3F4
	str r0, [r5, #32]
	add r0, r5, #0
	mov r1, #0
	bl sub_0801A770
	mov r6, #0
	str r6, [r4, #60]
	str r6, [r4, #64]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #1
	orr r0, r1
	str r0, [r4, #48]
	add r0, r4, #0
	mov r1, #24
	mov r2, #0
	bl sub_080410D0
	ldr r1, [r4, #56]
	mov r0, #1
	strh r0, [r1, #0]
	strh r0, [r1, #2]
	strh r6, [r5, #2]
	mov r0, #40
	str r0, [sp, #0]
	add r0, r4, #0
	mov r1, #56
	mov r2, #24
	mov r3, #40
	bl sub_08024D20
	str r0, [r5, #44]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
	strh r6, [r5, #0]
	mov r0, #2
	strb r0, [r4, #3]
	bl sub_0802404C
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
