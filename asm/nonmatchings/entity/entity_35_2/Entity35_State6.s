	thumb_func_start Entity35_State6
Entity35_State6:
	push {r4, lr}
	add r2, r0, #0
	add r4, r2, #0
	add r4, #47
	mov r0, #0
	ldrsb r0, [r4, r0]
	ldr r3, [r2, #72]
	cmp r0, r3
	bne _0801DE2E
	mov r0, #7
	strb r0, [r2, #2]
	mov r0, #180
	str r0, [r2, #68]
	ldr r0, [r2, #76]
	mov r1, #128
	lsl r1, r1, #1
	orr r0, r1
	str r0, [r2, #76]
	ldr r0, [r2, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #1
	bl sub_080347BC
	bl sub_0801D980
	b _0801DE48
_0801DE2E:
	ldr r0, [r2, #68]
	sub r0, #1
	str r0, [r2, #68]
	cmp r0, #0
	bgt _0801DE48
	mov r0, #8
	str r0, [r2, #68]
	mov r1, #0
	ldrsb r1, [r4, r1]
	add r0, r3, #0
	bl sub_08006784
	strb r0, [r4, #0]
_0801DE48:
	pop {r4}
	pop {r0}
	bx r0
