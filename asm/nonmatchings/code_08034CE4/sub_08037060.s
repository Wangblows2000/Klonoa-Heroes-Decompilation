	thumb_func_start sub_08037060
sub_08037060:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	mov r1, #11
	bl __modsi3
	cmp r0, #0
	bne _0803707A
	ldr r0, [r4, #72]
	add r0, #1
	mov r1, #1
	and r0, r1
	str r0, [r4, #72]
_0803707A:
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _08037094
	mov r0, #216
	str r0, [r4, #68]
	str r1, [r4, #72]
	str r1, [r4, #76]
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_08037094:
	pop {r4}
	pop {r0}
	bx r0
