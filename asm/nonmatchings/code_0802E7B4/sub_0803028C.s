	thumb_func_start sub_0803028C
sub_0803028C:
	push {r4, r5, r6, r7, lr}
	sub sp, #8
	add r4, r1, #0
	ldr r5, _080302F8
	add r6, r0, #0
	add r6, #180
	ldr r1, [r6, #0]
	str r1, [r5, #0]
	ldr r7, _080302FC
	add r0, #64
	str r0, [r7, #0]
	bl sub_0802D18C
	ldr r0, [r5, #0]
	mov r2, #2
	ldrsh r1, [r0, r2]
	add r0, r4, #0
	bl sub_08031E2C
	cmp r0, #0
	beq _080302E8
	ldr r2, [r7, #0]
	ldr r1, [r0, #68]
	ldr r0, [r0, #64]
	str r0, [r2, #0]
	str r1, [r2, #4]
	ldr r0, [r5, #0]
	mov r3, #4
	ldrsh r1, [r0, r3]
	mov r3, #6
	ldrsh r2, [r0, r3]
	mov r0, sp
	mov r3, #4
	bl sub_0802FC6C
	ldr r0, [r7, #0]
	ldr r1, [r0, #0]
	ldr r2, [sp, #0]
	add r1, r1, r2
	str r1, [r0, #0]
	ldr r1, [r0, #4]
	ldr r2, [sp, #4]
	add r1, r1, r2
	str r1, [r0, #4]
	bl sub_0802FE88
_080302E8:
	ldr r0, [r6, #0]
	add r0, #8
	str r0, [r6, #0]
	mov r0, #1
	add sp, #8
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_080302F8:
	.4byte gUnk_03000040
_080302FC:
	.4byte gUnk_03003088
