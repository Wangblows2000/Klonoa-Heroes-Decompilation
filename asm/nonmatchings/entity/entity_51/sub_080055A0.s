	thumb_func_start sub_080055A0
sub_080055A0:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r5, r0, #0
	mov r9, r1
	mov r10, r2
	ldr r0, [sp, #32]
	lsl r3, r3, #16
	lsr r7, r3, #16
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r8, r0
	mov r0, #81
	mov r1, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	beq _08005658
	ldr r0, _08005650
	str r0, [r4, #60]
	add r0, r4, #0
	mov r1, #4
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r4, #52]
	add r6, r4, #0
	add r6, #47
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #6
	bl sub_080347BC
	ldr r0, [r4, #52]
	mov r1, #1
	bl sub_080346A0
	ldr r0, [r4, #48]
	ldr r1, _08005654
	and r0, r1
	mov r1, #128
	lsl r1, r1, #15
	orr r0, r1
	str r0, [r4, #48]
	ldr r0, [r4, #56]
	mov r2, #0
	strh r7, [r0, #22]
	strh r7, [r0, #20]
	mov r1, r8
	strh r1, [r0, #26]
	ldr r1, [r5, #48]
	mov r0, #224
	lsl r0, r0, #4
	and r1, r0
	ldr r0, [r4, #48]
	orr r0, r1
	str r0, [r4, #48]
	mov r0, #1
	strb r0, [r4, #2]
	strb r2, [r6, #0]
	mov r0, #40
	str r0, [r4, #68]
	mov r0, r9
	str r0, [r4, #72]
	mov r1, r10
	str r1, [r4, #76]
	str r5, [r4, #80]
	ldr r0, [r5, #4]
	str r0, [r4, #16]
	ldr r0, [r5, #8]
	mov r1, #128
	lsl r1, r1, #4
	add r0, r0, r1
	str r0, [r4, #20]
	ldr r0, [r5, #12]
	str r0, [r4, #24]
	add r0, r4, #4
	add r1, r4, #0
	add r1, #16
	mov r2, r9
	mov r3, r10
	bl sub_08005550
	add r0, r4, #0
	b _0800565A
_08005650:
	.4byte sub_08024A98
_08005654:
	.4byte 0xFF7FFFFF
_08005658:
	mov r0, #0
_0800565A:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
