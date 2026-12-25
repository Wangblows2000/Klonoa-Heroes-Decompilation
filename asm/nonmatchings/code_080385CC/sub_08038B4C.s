	thumb_func_start sub_08038B4C
sub_08038B4C:
	push {r4, r5, lr}
	add r4, r0, #0
	bl sub_08053034
	add r5, r0, #0
	cmp r5, #0
	beq _08038B9C
	bl sub_08052FE0
	mov r1, #0
	mov r0, #2
	strb r0, [r5, #0]
	mov r0, #7
	strb r0, [r5, #1]
	str r1, [r5, #60]
	strb r1, [r5, #2]
	mov r0, #41
	bl sub_080343D0
	add r1, r4, #0
	bl sub_08034400
	add r4, r0, #0
	str r4, [r5, #68]
	mov r1, #0
	bl sub_0804E9E0
	mov r1, #0
	bl sub_08054F38
	str r0, [r5, #72]
	add r0, r4, #0
	bl sub_0804E574
	str r0, [r5, #76]
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r5, #48]
_08038B9C:
	pop {r4, r5}
	pop {r0}
	bx r0
