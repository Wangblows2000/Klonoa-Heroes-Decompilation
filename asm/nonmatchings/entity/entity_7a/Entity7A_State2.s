	thumb_func_start Entity7A_State2
Entity7A_State2:
	push {r4, r5, r6, lr}
	mov r6, r9
	mov r5, r8
	push {r5, r6}
	sub sp, #24
	add r5, r0, #0
	ldr r3, [r5, #68]
	ldr r0, _0801CA00
	mov r9, r0
	ldr r0, [r3, #68]
	asr r0, r0, #8
	ldr r6, [r5, #72]
	add r0, r0, r6
	add r0, #64
	mov r4, #255
	and r0, r4
	lsl r0, r0, #1
	add r0, r9
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	ldr r0, [r3, #72]
	asr r0, r0, #8
	mul r0, r1
	ldr r2, [r3, #4]
	add r2, r2, r0
	str r2, [sp, #0]
	mov r0, #0
	mov r8, r0
	str r0, [sp, #4]
	ldr r0, [r3, #68]
	asr r0, r0, #8
	add r0, r0, r6
	and r0, r4
	lsl r0, r0, #1
	add r0, r9
	ldrh r1, [r0, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	ldr r0, [r3, #72]
	asr r0, r0, #8
	mul r1, r0
	ldr r0, [r3, #12]
	add r0, r0, r1
	str r0, [sp, #8]
	add r4, sp, #12
	ldr r0, [r5, #4]
	sub r2, r2, r0
	asr r2, r2, #3
	str r2, [sp, #12]
	mov r0, r8
	str r0, [r4, #4]
	ldr r0, [sp, #8]
	ldr r1, [r5, #12]
	sub r0, r0, r1
	asr r0, r0, #3
	str r0, [r4, #8]
	mov r1, #128
	lsl r1, r1, #2
	add r0, r4, #0
	bl sub_080077F4
	ldr r0, [sp, #12]
	str r0, [r5, #16]
	ldr r0, [r4, #8]
	str r0, [r5, #24]
	add sp, #24
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0801CA00:
	.4byte gUnk_0806A82C
