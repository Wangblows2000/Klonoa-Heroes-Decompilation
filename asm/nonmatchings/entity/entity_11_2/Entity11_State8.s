	thumb_func_start Entity11_State8
Entity11_State8:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r5, r0, #0
	add r6, r1, #0
	mov r0, #47
	add r0, r0, r5
	mov r8, r0
	mov r2, #0
	ldrsb r2, [r0, r2]
	mov r1, #4
	ldrsh r0, [r6, r1]
	cmp r2, r0
	bne _08008248
	add r1, r5, #0
	add r1, #16
	add r0, r2, #0
	mov r2, #8
	mov r3, #7
	bl sub_08027B50
	ldr r0, _08008240
	ldr r7, [r0, #0]
	mov r0, #128
	lsl r0, r0, #7
	add r1, r7, #0
	bl __divsi3
	add r4, r0, #0
	lsr r1, r4, #31
	add r1, r4, r1
	asr r1, r1, #1
	ldr r0, _08008244
	bl __divsi3
	str r0, [r5, #20]
	strh r4, [r6, #0]
	ldr r0, [r5, #16]
	mul r0, r7
	cmp r0, #0
	bge _08008218
	add r0, #255
_08008218:
	asr r0, r0, #8
	str r0, [r5, #16]
	ldr r0, [r5, #24]
	mul r0, r7
	cmp r0, #0
	bge _08008226
	add r0, #255
_08008226:
	asr r0, r0, #8
	str r0, [r5, #24]
	ldr r0, [r5, #52]
	mov r2, r8
	mov r1, #0
	ldrsb r1, [r2, r1]
	mov r2, #1
	bl sub_080347BC
	mov r0, #9
	strb r0, [r5, #2]
	b _0800826A
	.align 2, 0
_08008240:
	.4byte gUnk_03003080
_08008244:
	.4byte 0xFFFFD000
_08008248:
	ldrh r0, [r6, #0]
	sub r0, #1
	strh r0, [r6, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0800826A
	mov r0, #4
	strh r0, [r6, #0]
	mov r1, #4
	ldrsh r0, [r6, r1]
	mov r2, r8
	mov r1, #0
	ldrsb r1, [r2, r1]
	bl sub_08006784
	mov r1, r8
	strb r0, [r1, #0]
_0800826A:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
