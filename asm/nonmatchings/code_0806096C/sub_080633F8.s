	thumb_func_start sub_080633F8
sub_080633F8:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	mov r5, #0
	mov r1, #1
	ldr r0, _080634A8
	mov r2, #128
	lsl r2, r2, #2
	add r6, r0, r2
	ldr r2, _080634AC
	ldrh r3, [r6, #0]
	cmp r1, r3
	bge _08063484
	add r4, r0, #0
	add r4, #180
	mov r7, #255
	lsl r7, r7, #1
	add r7, r7, r0
	mov r8, r7
	add r0, #20
	mov r12, r0
	mov r0, #130
	lsl r0, r0, #1
	add r3, r2, r0
	mov r9, r6
_0806342C:
	mov r6, #0
	ldrsh r0, [r4, r6]
	cmp r1, r0
	beq _0806347A
	mov r0, r12
	add r0, #162
	mov r7, #0
	ldrsh r0, [r0, r7]
	cmp r1, r0
	beq _0806347A
	mov r0, #162
	lsl r0, r0, #1
	add r0, r12
	mov r6, #0
	ldrsh r0, [r0, r6]
	cmp r1, r0
	beq _0806347A
	mov r0, #163
	lsl r0, r0, #1
	add r0, r12
	mov r7, #0
	ldrsh r0, [r0, r7]
	cmp r1, r0
	beq _0806347A
	mov r6, #164
	lsl r6, r6, #1
	add r0, r4, r6
	mov r7, #0
	ldrsh r0, [r0, r7]
	cmp r1, r0
	beq _0806347A
	mov r6, r8
	mov r7, #0
	ldrsh r0, [r6, r7]
	cmp r1, r0
	beq _0806347A
	strh r1, [r3, #0]
	add r3, #2
	add r5, #1
_0806347A:
	add r1, #1
	mov r0, r9
	ldrh r0, [r0, #0]
	cmp r1, r0
	blt _0806342C
_08063484:
	mov r1, #194
	lsl r1, r1, #1
	add r0, r2, r1
	str r5, [r0, #0]
	mov r3, #130
	lsl r3, r3, #1
	add r0, r2, r3
	sub r2, r5, #1
	mov r1, #0
	bl sub_0805A474
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080634A8:
	.4byte gUnk_030069D0
_080634AC:
	.4byte gUnk_03006E10
