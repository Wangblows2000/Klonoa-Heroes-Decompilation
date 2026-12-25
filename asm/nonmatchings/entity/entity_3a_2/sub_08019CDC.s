	thumb_func_start sub_08019CDC
sub_08019CDC:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	mov r0, #141
	lsl r0, r0, #2
	add r3, r5, r0
	mov r7, #128
	lsl r7, r7, #12
	mov r6, #0
	mov r4, #9
_08019CEE:
	ldr r2, [r3, #0]
	cmp r2, #0
	beq _08019D0A
	ldrb r0, [r2, #0]
	cmp r0, #3
	bne _08019D08
	ldrb r1, [r2, #1]
	ldr r0, [r5, #48]
	cmp r1, r0
	bne _08019D08
	ldr r0, [r2, #48]
	orr r0, r7
	str r0, [r2, #48]
_08019D08:
	str r6, [r3, #0]
_08019D0A:
	add r3, #4
	sub r4, #1
	cmp r4, #0
	bge _08019CEE
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
