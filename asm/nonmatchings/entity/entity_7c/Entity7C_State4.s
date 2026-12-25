	thumb_func_start Entity7C_State4
Entity7C_State4:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r0, #1
	mov r7, #0
	mov r1, #0
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	ble _080020D2
	ldrh r0, [r5, #2]
	mov r6, #1
	and r6, r0
	cmp r6, #0
	beq _080020F4
_080020D2:
	str r1, [r4, #16]
	str r1, [r4, #20]
	str r1, [r4, #24]
	ldrh r0, [r5, #2]
	mov r1, #16
	orr r0, r1
	strh r0, [r5, #2]
	mov r0, #180
	strh r0, [r5, #0]
	mov r0, #2
	strb r0, [r4, #3]
	mov r0, #5
	strb r0, [r4, #2]
	mov r0, #209
	bl sub_08064B94
	b _0800213A
_080020F4:
	mov r0, #4
	ldrsb r0, [r5, r0]
	mov r1, sp
	mov r2, #48
	mov r3, #1
	bl sub_08027B50
	ldr r0, [sp, #0]
	ldr r1, [r4, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r1, [sp, #8]
	ldr r2, [r4, #12]
	add r1, r1, r2
	str r1, [sp, #8]
	bl sub_08006ED4
	cmp r0, #0
	beq _0800213A
	str r6, [r4, #16]
	str r6, [r4, #20]
	str r6, [r4, #24]
	ldrh r0, [r5, #2]
	mov r1, #16
	orr r0, r1
	strh r0, [r5, #2]
	mov r0, #180
	strh r0, [r5, #0]
	mov r0, #2
	strb r0, [r4, #3]
	mov r0, #5
	strb r0, [r4, #2]
	mov r0, #209
	bl sub_08064B94
_0800213A:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
