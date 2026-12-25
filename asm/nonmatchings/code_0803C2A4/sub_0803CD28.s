	thumb_func_start sub_0803CD28
sub_0803CD28:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	ldr r0, [r6, #72]
	cmp r0, #0
	beq _0803CD6E
	ldr r0, [r6, #68]
	cmp r0, #71
	bgt _0803CD6E
	add r7, r6, #0
	add r7, #45
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r4, #128
	lsl r4, r4, #16
	add r5, r6, #0
	add r5, #68
	add r0, r6, #0
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0804E258
	mov r1, #0
	ldrsb r1, [r7, r1]
	add r0, r6, #0
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0804E258
	mov r1, #0
	ldrsb r1, [r7, r1]
	add r0, r6, #0
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0804E258
_0803CD6E:
	ldr r1, [r6, #68]
	cmp r1, #0
	bne _0803CD7A
	ldr r0, [r6, #72]
	sub r0, #1
	str r0, [r6, #72]
_0803CD7A:
	ldr r0, [r6, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0803CD8A
	add r0, r6, #0
	bl sub_0803C784
_0803CD8A:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
