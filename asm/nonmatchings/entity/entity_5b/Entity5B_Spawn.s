	thumb_func_start Entity5B_Spawn
Entity5B_Spawn:
	push {r4, r5, lr}
	add r5, r0, #0
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _08006514
	bl sub_08052FE0
	ldr r2, [r4, #56]
	mov r0, #3
	strb r0, [r4, #0]
	mov r0, #91
	strb r0, [r4, #1]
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
	mov r1, #4
	ldrsh r0, [r5, r1]
	lsl r0, r0, #8
	str r0, [r4, #4]
	mov r0, #3
	ldrsb r0, [r5, r0]
	lsl r0, r0, #8
	str r0, [r4, #8]
	mov r1, #6
	ldrsh r0, [r5, r1]
	lsl r0, r0, #8
	str r0, [r4, #12]
	ldr r0, [r5, #16]
	str r0, [r4, #68]
	str r5, [r2, #32]
	add r0, r4, #0
	b _08006516
_08006514:
	mov r0, #0
_08006516:
	pop {r4, r5}
	pop {r1}
	bx r1
