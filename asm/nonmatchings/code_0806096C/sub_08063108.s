	thumb_func_start sub_08063108
sub_08063108:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #8
	mov r8, r1
	add r5, r2, #0
	add r6, r3, #0
	ldr r7, [sp, #32]
	ldr r1, _08063170
	ldr r2, [r1, #0]
	ldr r3, _08063174
	add r1, r2, r3
	ldr r1, [r1, #0]
	sub r3, #16
	add r4, r1, r3
	add r4, r2, r4
	add r1, r1, r2
	lsl r0, r0, #4
	add r1, r1, r0
	ldr r0, _08063178
	add r1, r1, r0
	ldr r0, [r1, #0]
	add r4, r4, r0
	add r0, r4, #0
	add r1, r7, #0
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	lsl r5, r5, #14
	lsl r0, r6, #5
	add r5, r5, r0
	add r0, r4, #0
	add r1, r5, #0
	mov r2, #1
	bl sub_0804E594
	mov r0, #0
	str r0, [sp, #0]
	str r0, [sp, #4]
	add r0, r4, #0
	add r1, r6, #0
	add r2, r7, #0
	mov r3, r8
	bl sub_0804E760
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08063170:
	.4byte gUnk_0828FE54
_08063174:
	.4byte gUnk_0828FD30
_08063178:
	.4byte gUnk_0828FD14
