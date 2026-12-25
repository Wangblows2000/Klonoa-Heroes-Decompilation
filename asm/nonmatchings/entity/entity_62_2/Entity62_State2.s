	thumb_func_start Entity62_State2
Entity62_State2:
	push {r4, r5, lr}
	sub sp, #32
	add r5, r0, #0
	mov r1, sp
	ldr r0, _08005D70
	ldmia r0!, {r2, r3, r4}
	stmia r1!, {r2, r3, r4}
	ldmia r0!, {r2, r3, r4}
	stmia r1!, {r2, r3, r4}
	ldmia r0!, {r2, r3}
	stmia r1!, {r2, r3}
	add r0, r5, #0
	add r0, #47
	ldrb r4, [r0, #0]
	lsl r4, r4, #24
	asr r4, r4, #25
	add r0, r5, #0
	mov r1, #7
	bl sub_08005ABC
	lsl r4, r4, #3
	mov r1, sp
	add r0, r1, r4
	ldr r0, [r0, #0]
	str r0, [r5, #16]
	add r0, sp, #4
	add r0, r0, r4
	ldr r0, [r0, #0]
	str r0, [r5, #24]
	add r0, r5, #0
	add r0, #16
	bl sub_08024DE0
	mov r0, #16
	bl sub_08024E28
	add r1, r0, #0
	lsr r0, r1, #31
	add r1, r1, r0
	asr r1, r1, #1
	mov r0, #128
	lsl r0, r0, #5
	bl __divsi3
	str r0, [r5, #20]
	mov r0, #3
	strb r0, [r5, #2]
	add sp, #32
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08005D70:
	.4byte gUnk_0806813C
