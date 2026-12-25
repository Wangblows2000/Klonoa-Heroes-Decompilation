	thumb_func_start sub_08001B04
sub_08001B04:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r5, r0, #0
	add r6, r1, #0
	cmp r2, #61
	bne _08001B14
	mov r0, #86
	b _08001B16
_08001B14:
	mov r0, #149
_08001B16:
	mov r1, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	bne _08001B26
	mov r0, #0
	b _08001BB2
_08001B26:
	ldr r0, _08001BBC
	str r0, [r4, #60]
	ldr r0, [r4, #52]
	mov r1, #86
	bl sub_08034CB0
	add r0, r4, #0
	mov r1, #8
	mov r2, #8
	bl sub_080410D0
	ldr r0, [r4, #52]
	mov r1, #1
	bl sub_080346A0
	ldr r0, [r4, #52]
	add r7, r4, #0
	add r7, #47
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #2
	bl sub_080347BC
	ldr r0, [r4, #48]
	ldr r1, _08001BC0
	and r0, r1
	mov r1, #128
	lsl r1, r1, #15
	orr r0, r1
	str r0, [r4, #48]
	ldr r0, [r5, #0]
	str r0, [r4, #4]
	ldr r0, [r5, #4]
	str r0, [r4, #8]
	ldr r0, [r5, #8]
	str r0, [r4, #12]
	ldr r0, [r6, #0]
	str r0, [r4, #16]
	ldr r0, [r6, #4]
	str r0, [r4, #20]
	ldr r0, [r6, #8]
	str r0, [r4, #24]
	ldr r0, [r5, #0]
	str r0, [r4, #28]
	ldr r0, [r5, #4]
	str r0, [r4, #32]
	ldr r0, [r5, #8]
	str r0, [r4, #36]
	mov r0, #0
	str r0, [sp, #8]
	str r0, [sp, #4]
	str r0, [sp, #0]
	add r1, r4, #0
	add r1, #16
	mov r0, sp
	mov r2, sp
	bl sub_08053200
	strb r0, [r7, #0]
	mov r0, #8
	str r0, [r4, #68]
	bl sub_08025044
	cmp r0, #0
	beq _08001BB0
	add r0, r4, #0
	mov r1, #120
	bl sub_08024164
_08001BB0:
	add r0, r4, #0
_08001BB2:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08001BBC:
	.4byte sub_08024A98
_08001BC0:
	.4byte 0xFF7FFFFF
