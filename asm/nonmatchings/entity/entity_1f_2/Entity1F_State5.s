	thumb_func_start Entity1F_State5
Entity1F_State5:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #28
	add r6, r0, #0
	str r1, [sp, #24]
	ldr r7, [r6, #56]
	ldr r0, [r6, #4]
	str r0, [sp, #12]
	ldr r0, [r6, #8]
	mov r1, #128
	lsl r1, r1, #4
	add r0, r0, r1
	str r0, [sp, #16]
	ldr r0, [r6, #12]
	str r0, [sp, #20]
	mov r0, #127
	mov r9, r0
	add r1, r6, #4
	mov r10, r1
	mov r0, #7
	mov r8, r0
_08004CD4:
	bl sub_08054DF8
	mov r1, r9
	and r0, r1
	add r4, r0, #0
	sub r4, #63
	bl sub_08054DF8
	mov r1, r9
	and r0, r1
	add r5, r0, #0
	sub r5, #63
	bl sub_08054DF8
	mov r1, #63
	and r1, r0
	mov r0, #80
	sub r3, r0, r1
	cmp r3, #15
	bgt _08004CFE
	mov r3, #16
_08004CFE:
	lsl r1, r4, #8
	ldr r0, [r6, #4]
	add r0, r0, r1
	str r0, [sp, #12]
	ldr r0, [r6, #8]
	str r0, [sp, #16]
	lsl r1, r5, #8
	ldr r0, [r6, #12]
	add r0, r0, r1
	str r0, [sp, #20]
	lsl r2, r3, #16
	asr r2, r2, #16
	add r3, #10
	lsl r3, r3, #16
	asr r3, r3, #16
	mov r1, #20
	ldrsh r0, [r7, r1]
	str r0, [sp, #0]
	mov r1, #26
	ldrsh r0, [r7, r1]
	str r0, [sp, #4]
	str r6, [sp, #8]
	add r0, r6, #4
	add r1, sp, #12
	bl sub_0800E734
	mov r0, #1
	neg r0, r0
	add r8, r0
	mov r1, r8
	cmp r1, #0
	bge _08004CD4
	add r7, r6, #0
	add r7, #47
	mov r5, #0
	ldrsb r5, [r7, r5]
	add r0, r6, #0
	bl sub_080066B8
	mov r4, #0
	strb r0, [r7, #0]
	add r0, r6, #0
	mov r1, #1
	mov r2, #0
	bl sub_08024218
	strb r5, [r7, #0]
	mov r1, #128
	lsl r1, r1, #1
	mov r0, r10
	bl sub_08007B04
	add r0, r6, #0
	mov r1, #185
	bl sub_08024B10
	ldr r0, [sp, #24]
	strh r4, [r0, #0]
	str r4, [r6, #36]
	str r4, [r6, #32]
	str r4, [r6, #28]
	str r4, [r6, #24]
	str r4, [r6, #20]
	str r4, [r6, #16]
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #2
	bl sub_080347BC
	mov r0, #6
	strb r0, [r6, #2]
	add sp, #28
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
