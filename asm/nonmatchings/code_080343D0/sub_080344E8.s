	thumb_func_start sub_080344E8
sub_080344E8:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r5, r1, #0
	add r7, r2, #0
	mov r12, r3
	ldrh r1, [r4, #20]
	ldr r2, _08034518
	and r2, r1
	mov r3, #0
	strh r2, [r4, #20]
	ldr r6, [r4, #0]
	mov r2, #6
	ldrsh r1, [r6, r2]
	cmp r7, r1
	bcs _0803451C
	mov r1, r12
	strb r1, [r4, #12]
	strb r3, [r4, #13]
	mov r1, #7
	and r5, r1
	strb r5, [r4, #14]
	strb r7, [r4, #16]
	b _08034528
	.align 2, 0
_08034518:
	.4byte 0xFF5F
_0803451C:
	strb r3, [r4, #12]
	strb r3, [r4, #13]
	mov r1, #7
	and r5, r1
	strb r5, [r4, #14]
	strb r3, [r4, #16]
_08034528:
	ldr r1, [r6, #12]
	add r3, r6, r1
	mov r1, #16
	ldrsb r1, [r4, r1]
	lsl r1, r1, #2
	add r1, r1, r3
	ldr r2, [r1, #0]
	add r2, r6, r2
	add r3, r2, #0
	add r3, #16
	ldr r1, [r2, #4]
	add r2, r2, r1
	mov r1, #14
	ldrsb r1, [r4, r1]
	lsl r1, r1, #2
	add r1, r1, r3
	ldr r1, [r1, #0]
	add r2, r2, r1
	str r2, [r4, #4]
	ldr r1, [r2, #4]
	add r3, r2, r1
	mov r1, #12
	ldrsb r1, [r4, r1]
	lsl r1, r1, #2
	add r1, r1, r3
	ldr r1, [r1, #0]
	add r2, r2, r1
	str r2, [r4, #8]
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
