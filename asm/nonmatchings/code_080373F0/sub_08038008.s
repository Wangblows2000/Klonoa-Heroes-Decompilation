	thumb_func_start sub_08038008
sub_08038008:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r6, r0, #0
	add r7, r1, #0
	mov r8, r2
	mov r9, r3
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _0803802C
	bl sub_08034460
	add r5, r0, #0
	cmp r5, #0
	bne _08038030
_0803802C:
	mov r0, #0
	b _080380BE
_08038030:
	add r0, r4, #0
	bl sub_08052FE0
	mov r1, #0
	mov r0, #2
	strb r0, [r4, #0]
	strb r0, [r4, #1]
	ldr r0, _080380CC
	str r0, [r4, #60]
	str r5, [r4, #52]
	strb r1, [r4, #2]
	ldr r0, [sp, #32]
	str r0, [r4, #68]
	ldr r0, [sp, #36]
	str r0, [r4, #72]
	ldr r0, [sp, #40]
	str r0, [r4, #76]
	mov r0, r9
	str r0, [r4, #80]
	add r5, r4, #0
	add r5, #47
	ldr r0, [sp, #28]
	strb r0, [r5, #0]
	mov r0, #14
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034CF0
	ldr r0, [r4, #76]
	cmp r0, #0
	bne _08038080
	ldr r1, _080380D0
	mov r0, #130
	lsl r0, r0, #1
	add r1, r1, r0
	ldrb r0, [r1, #0]
	add r0, #1
	strb r0, [r1, #0]
_08038080:
	ldr r0, [r6, #0]
	str r0, [r4, #4]
	ldr r0, [r6, #4]
	str r0, [r4, #8]
	ldr r0, [r6, #8]
	str r0, [r4, #12]
	ldr r0, [r7, #0]
	str r0, [r4, #16]
	ldr r0, [r7, #4]
	str r0, [r4, #20]
	ldr r0, [r7, #8]
	str r0, [r4, #24]
	mov r1, r8
	ldr r0, [r1, #0]
	str r0, [r4, #28]
	ldr r0, [r1, #4]
	str r0, [r4, #32]
	ldr r0, [r1, #8]
	str r0, [r4, #36]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, r9
	bl sub_080347BC
	add r0, r4, #0
_080380BE:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_080380CC:
	.4byte sub_08037FF0
_080380D0:
	.4byte gUnk_03003670
