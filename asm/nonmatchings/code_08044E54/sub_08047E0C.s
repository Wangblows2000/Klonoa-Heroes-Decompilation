	thumb_func_start sub_08047E0C
sub_08047E0C:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	add r5, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r5, #0
	bne _08047E34
	add r0, r4, #0
	mov r1, #23
	mov r2, #7
	bl sub_0803E768
	str r5, [r4, #20]
	mov r0, #16
	neg r0, r0
	str r0, [r4, #32]
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_08047E34:
	pop {r4, r5}
	pop {r0}
	bx r0
