	thumb_func_start sub_08024D20
sub_08024D20:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r0
	ldr r0, [sp, #24]
	lsl r1, r1, #24
	lsr r7, r1, #24
	lsl r2, r2, #24
	lsr r6, r2, #24
	lsl r3, r3, #24
	lsr r5, r3, #24
	lsl r0, r0, #24
	lsr r4, r0, #24
	mov r0, #111
	mov r1, #111
	bl sub_08024934
	add r3, r0, #0
	cmp r3, #0
	beq _08024D70
	ldr r0, _08024D6C
	str r0, [r3, #60]
	add r0, r3, #0
	add r0, #68
	mov r1, r8
	str r1, [r3, #68]
	mov r2, #0
	strb r7, [r0, #4]
	strb r6, [r0, #5]
	strb r5, [r0, #6]
	strb r4, [r0, #7]
	strb r2, [r0, #8]
	ldrb r1, [r1, #1]
	strb r1, [r0, #9]
	str r2, [r0, #12]
	add r0, r3, #0
	b _08024D72
	.align 2, 0
_08024D6C:
	.4byte sub_08024CEC
_08024D70:
	mov r0, #0
_08024D72:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
