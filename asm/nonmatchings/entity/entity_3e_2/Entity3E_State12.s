	thumb_func_start Entity3E_State12
Entity3E_State12:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #12
	add r7, r0, #0
	mov r8, r1
	ldr r0, [r7, #56]
	ldr r6, [r0, #32]
	bl sub_08054DF8
	mov r1, #4
	ldrsh r5, [r6, r1]
	ldr r4, [r6, #8]
	add r1, r4, #0
	bl __modsi3
	add r5, r5, r0
	lsr r0, r4, #31
	add r4, r4, r0
	asr r4, r4, #1
	sub r5, r5, r4
	lsl r5, r5, #8
	str r5, [sp, #0]
	bl sub_08054DF8
	mov r1, #6
	ldrsh r5, [r6, r1]
	ldr r4, [r6, #8]
	add r1, r4, #0
	bl __modsi3
	add r5, r5, r0
	lsr r0, r4, #31
	add r4, r4, r0
	asr r4, r4, #1
	sub r5, r5, r4
	lsl r5, r5, #8
	str r5, [sp, #8]
	ldr r0, [sp, #0]
	add r1, r5, #0
	bl sub_08006ED4
	cmp r0, #0
	bne _08011DF4
	ldr r0, [sp, #0]
	str r0, [r7, #4]
	ldr r0, [sp, #8]
	str r0, [r7, #12]
	mov r0, #30
	mov r1, r8
	strh r0, [r1, #0]
	mov r0, #13
	strb r0, [r7, #2]
	mov r0, #217
	bl m4aSongNumStart
_08011DF4:
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
