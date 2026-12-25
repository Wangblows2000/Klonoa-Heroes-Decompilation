	thumb_func_start sub_08047D40
sub_08047D40:
	push {r4, lr}
	sub sp, #4
	add r4, r0, #0
	ldr r0, [r4, #68]
	mov r1, #11
	bl __modsi3
	cmp r0, #0
	bne _08047D72
	add r1, r4, #4
	ldr r2, [r4, #72]
	add r0, r4, #0
	add r0, #45
	mov r3, #0
	ldrsb r3, [r0, r3]
	mov r0, #5
	str r0, [sp, #0]
	add r0, r4, #0
	bl sub_080498D8
	ldr r0, [r4, #72]
	add r0, #1
	mov r1, #1
	and r0, r1
	str r0, [r4, #72]
_08047D72:
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _08047D8C
	mov r0, #216
	str r0, [r4, #68]
	str r1, [r4, #72]
	str r1, [r4, #76]
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_08047D8C:
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
