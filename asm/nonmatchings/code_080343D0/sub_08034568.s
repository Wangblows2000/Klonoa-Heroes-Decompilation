	thumb_func_start sub_08034568
sub_08034568:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r6, r2, #0
	ldrh r3, [r4, #20]
	ldr r2, _0803458C
	and r2, r3
	strh r2, [r4, #20]
	ldr r5, [r4, #0]
	mov r2, #7
	and r1, r2
	strb r1, [r4, #14]
	mov r2, #6
	ldrsh r1, [r5, r2]
	cmp r6, r1
	bcs _08034590
	strb r6, [r4, #16]
	b _08034594
	.align 2, 0
_0803458C:
	.4byte 0xFFDF
_08034590:
	mov r1, #0
	strb r1, [r4, #16]
_08034594:
	ldr r1, [r5, #12]
	add r3, r5, r1
	mov r1, #16
	ldrsb r1, [r4, r1]
	lsl r1, r1, #2
	add r1, r1, r3
	ldr r2, [r1, #0]
	add r2, r5, r2
	add r3, r2, #0
	add r3, #16
	ldr r1, [r2, #4]
	add r2, r2, r1
	mov r1, #14
	ldrsb r1, [r4, r1]
	lsl r1, r1, #2
	add r1, r1, r3
	ldr r1, [r1, #0]
	add r5, r2, r1
	str r5, [r4, #4]
	mov r2, #12
	ldrsb r2, [r4, r2]
	mov r3, #2
	ldrsh r1, [r5, r3]
	cmp r2, r1
	blt _080345CA
	mov r1, #0
	strb r1, [r4, #12]
_080345CA:
	ldr r1, [r5, #4]
	add r3, r5, r1
	mov r1, #12
	ldrsb r1, [r4, r1]
	lsl r1, r1, #2
	add r1, r1, r3
	ldr r1, [r1, #0]
	add r1, r5, r1
	str r1, [r4, #8]
	pop {r4, r5, r6}
	pop {r1}
	bx r1
