	thumb_func_start sub_0802088C
sub_0802088C:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #16
	add r4, r0, #0
	mov r0, #32
	mov r9, r0
	mov r0, #0
	str r0, [sp, #12]
	ldr r1, _08020940
	add r2, sp, #12
	str r2, [r1, #0]
	mov r3, #204
	lsl r3, r3, #3
	add r0, r4, r3
	str r0, [r1, #4]
	ldr r0, _08020944
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	mov r1, #28
	ldrsb r1, [r4, r1]
	lsl r1, r1, #1
	add r0, r4, #0
	add r0, #40
	add r0, r0, r1
	mov r1, #0
	ldrsh r7, [r0, r1]
	mov r8, r7
	mov r5, #0
	mov r2, #38
	ldrsh r0, [r4, r2]
	cmp r5, r0
	bge _0802091E
	mov r6, #2
_080208D2:
	mov r2, #31
	ldrsb r2, [r4, r2]
	add r2, r2, r5
	ldr r0, [r4, #8]
	lsl r2, r2, #1
	mov r3, r8
	lsl r1, r3, #7
	add r2, r2, r1
	add r1, r4, #0
	add r1, #64
	add r1, r1, r2
	mov r7, #0
	ldrsh r1, [r1, r7]
	bl sub_08006538
	add r2, r0, #0
	mov r0, #0
	str r0, [sp, #0]
	mov r0, r9
	str r0, [sp, #4]
	mov r0, #25
	str r0, [sp, #8]
	mov r0, #4
	add r1, r6, #0
	mov r7, #204
	lsl r7, r7, #3
	add r3, r4, r7
	bl sub_080252D8
	add r9, r0
	add r6, #2
	add r5, #1
	cmp r5, #7
	bgt _0802091E
	mov r1, #38
	ldrsh r0, [r4, r1]
	cmp r5, r0
	blt _080208D2
_0802091E:
	mov r2, #204
	lsl r2, r2, #3
	add r0, r4, r2
	mov r1, #128
	lsl r1, r1, #4
	mov r2, #224
	lsl r2, r2, #6
	bl sub_08052E50
	add sp, #16
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08020940:
	.4byte 0x40000D4
_08020944:
	.4byte 0x85000200
