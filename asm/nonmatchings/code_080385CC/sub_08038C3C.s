	thumb_func_start sub_08038C3C
sub_08038C3C:
	push {r4, r5, lr}
	mov r0, #41
	bl sub_080343D0
	mov r1, #19
	bl sub_08034400
	add r5, r0, #0
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _08038C82
	bl sub_08052FE0
	mov r1, #0
	mov r0, #2
	strb r0, [r4, #0]
	mov r0, #7
	strb r0, [r4, #1]
	str r1, [r4, #60]
	mov r0, #3
	strb r0, [r4, #2]
	str r5, [r4, #68]
	mov r0, #13
	str r0, [r4, #72]
	add r0, r5, #0
	bl sub_0804E574
	str r0, [r4, #76]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
_08038C82:
	pop {r4, r5}
	pop {r0}
	bx r0
