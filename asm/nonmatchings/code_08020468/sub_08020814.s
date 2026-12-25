	thumb_func_start sub_08020814
sub_08020814:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #32
	add r4, r0, #0
	ldr r0, [r4, #0]
	mov r1, #5
	bl sub_08006538
	mov r8, r0
	mov r5, #0
	mov r1, #36
	ldrsh r0, [r4, r1]
	cmp r5, r0
	bge _0802087E
	mov r0, #203
	lsl r0, r0, #3
	add r6, r4, r0
	mov r7, #16
_0802083A:
	mov r1, #29
	ldrsb r1, [r4, r1]
	add r1, r1, r5
	lsl r1, r1, #1
	add r0, r4, #0
	add r0, #40
	add r0, r0, r1
	mov r1, #0
	ldrsh r2, [r0, r1]
	mov r0, r8
	add r1, sp, #8
	bl sub_08025790
	ldr r3, [r6, #0]
	mov r0, #9
	str r0, [sp, #0]
	mov r0, #3
	str r0, [sp, #4]
	add r0, sp, #8
	mov r1, #32
	add r2, r7, #0
	bl sub_0802569C
	ldr r1, [r6, #0]
	add r1, r1, r0
	str r1, [r6, #0]
	add r7, #16
	add r5, #1
	cmp r5, #3
	bgt _0802087E
	mov r1, #36
	ldrsh r0, [r4, r1]
	cmp r5, r0
	blt _0802083A
_0802087E:
	add sp, #32
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
