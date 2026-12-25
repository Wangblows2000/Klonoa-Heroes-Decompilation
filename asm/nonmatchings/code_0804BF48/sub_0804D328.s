	thumb_func_start sub_0804D328
sub_0804D328:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	mov r1, #11
	bl __modsi3
	cmp r0, #0
	bne _0804D342
	ldr r0, [r4, #72]
	add r0, #1
	mov r1, #1
	and r0, r1
	str r0, [r4, #72]
_0804D342:
	ldr r0, [r4, #68]
	add r5, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r5, #0
	bne _0804D366
	add r0, r4, #0
	mov r1, #7
	mov r2, #3
	bl sub_0803E768
	mov r0, #216
	str r0, [r4, #68]
	str r5, [r4, #72]
	str r5, [r4, #76]
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_0804D366:
	pop {r4, r5}
	pop {r0}
	bx r0
