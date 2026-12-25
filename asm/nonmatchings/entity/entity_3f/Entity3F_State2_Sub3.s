	thumb_func_start Entity3F_State2_Sub3
Entity3F_State2_Sub3:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	add r6, r0, #0
	mov r8, r1
	ldr r0, [r6, #56]
	str r0, [sp, #12]
	ldr r7, [r0, #32]
	mov r4, #0
	str r4, [r6, #24]
	str r4, [r6, #20]
	str r4, [r6, #16]
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _0800F546
	add r0, r1, #3
_0800F546:
	asr r0, r0, #2
	lsl r0, r0, #2
	sub r1, r1, r0
	mov r10, r1
	mov r1, r8
	strb r4, [r1, #6]
	strb r4, [r1, #5]
	mov r2, #0
	mov r9, r2
	add r0, r6, #0
	add r0, #47
	str r0, [sp, #20]
_0800F55E:
	mov r1, r9
	add r1, #1
	str r1, [sp, #16]
_0800F564:
	bl sub_08054DF8
	mov r2, #4
	ldrsh r4, [r7, r2]
	ldr r5, [r7, #8]
	lsl r1, r5, #1
	bl __modsi3
	add r4, r4, r0
	sub r4, r4, r5
	lsl r4, r4, #8
	str r4, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	bl sub_08054DF8
	mov r1, #6
	ldrsh r4, [r7, r1]
	ldr r5, [r7, #8]
	lsl r1, r5, #1
	bl __modsi3
	add r4, r4, r0
	sub r4, r4, r5
	lsl r4, r4, #8
	str r4, [sp, #8]
	ldr r0, [sp, #0]
	add r1, r4, #0
	bl sub_08006ED4
	cmp r0, #0
	bne _0800F564
	cmp r9, r10
	bne _0800F5B6
	ldr r0, [sp, #0]
	str r0, [r6, #28]
	ldr r0, [sp, #4]
	str r0, [r6, #32]
	ldr r0, [sp, #8]
	str r0, [r6, #36]
	b _0800F5D0
_0800F5B6:
	ldr r2, [sp, #12]
	ldr r0, [r2, #32]
	mov r1, r8
	mov r3, #6
	ldrsb r3, [r1, r3]
	add r1, r6, #0
	mov r2, sp
	bl sub_080110F0
	mov r2, r8
	ldrb r0, [r2, #6]
	add r0, #1
	strb r0, [r2, #6]
_0800F5D0:
	ldr r0, [sp, #16]
	mov r9, r0
	cmp r0, #3
	ble _0800F55E
	ldr r0, [r6, #52]
	ldr r2, [sp, #20]
	mov r1, #0
	ldrsb r1, [r2, r1]
	mov r2, #3
	bl sub_080347BC
	mov r0, #4
	strb r0, [r6, #3]
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
