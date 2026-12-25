	thumb_func_start sub_08042308
sub_08042308:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	add r4, r0, #0
	str r1, [sp, #12]
	add r7, r2, #0
	mov r8, r3
	ldr r0, [sp, #60]
	mov r10, r0
	mov r0, #23
	bl sub_080343D0
	add r1, r0, #0
	mov r2, #4
	ldrsh r0, [r1, r2]
	cmp r4, r0
	ble _08042334
	ldr r0, [sp, #12]
	b _08042402
_08042334:
	mov r2, #6
	ldrsh r0, [r1, r2]
	add r0, r1, r0
	mov r2, #14
	ldrsh r1, [r1, r2]
	mul r1, r4
	add r4, r0, r1
	mov r1, #15
	ldr r0, [sp, #64]
	cmp r0, #0
	beq _0804234C
	mov r1, #31
_0804234C:
	ldr r0, [sp, #56]
	lsl r6, r0, #2
	mov r0, #128
	lsl r0, r0, #2
	add r5, r6, r0
	mov r2, r8
	str r2, [sp, #0]
	str r5, [sp, #4]
	str r1, [sp, #8]
	mov r0, #0
	mov r1, #0
	add r2, r4, #0
	mov r3, #0
	bl sub_0805712C
	mov r0, #0
	str r0, [sp, #20]
	add r0, r4, #0
	bl sub_08041C30
	str r0, [sp, #16]
	mov r1, #0
	mov r9, r1
	ldr r2, [sp, #20]
	ldr r0, [sp, #72]
	cmp r2, r0
	bge _08042400
	mov r1, #15
	mov r8, r1
	ldr r4, [sp, #12]
	ldr r2, [sp, #68]
	lsl r1, r2, #1
	ldr r2, _080423CC
	add r0, r6, r2
	add r6, r1, r0
	add r5, r1, r5
_08042394:
	ldr r0, [sp, #68]
	add r0, r9
	ldr r1, [sp, #16]
	cmp r0, r1
	bge _080423D0
	cmp r0, #0
	blt _080423D0
	mov r2, r8
	str r2, [sp, #0]
	add r0, r5, #0
	add r1, r4, #0
	add r2, r7, #0
	mov r3, r10
	bl sub_08041198
	mov r0, r8
	str r0, [sp, #0]
	add r0, r6, #0
	add r1, r4, #0
	add r2, r7, #1
	mov r3, r10
	bl sub_08041198
	ldr r1, [sp, #20]
	add r1, #1
	str r1, [sp, #20]
	b _080423F0
	.align 2, 0
_080423CC:
	.4byte 0x201
_080423D0:
	mov r2, r8
	str r2, [sp, #0]
	mov r0, #0
	add r1, r4, #0
	add r2, r7, #0
	mov r3, r10
	bl sub_08041198
	mov r0, r8
	str r0, [sp, #0]
	mov r0, #0
	add r1, r4, #0
	add r2, r7, #1
	mov r3, r10
	bl sub_08041198
_080423F0:
	add r4, #1
	add r6, #2
	add r5, #2
	mov r1, #1
	add r9, r1
	ldr r2, [sp, #72]
	cmp r9, r2
	blt _08042394
_08042400:
	ldr r0, [sp, #20]
_08042402:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
