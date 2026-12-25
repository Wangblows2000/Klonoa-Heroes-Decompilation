	thumb_func_start sub_08050CBC
sub_08050CBC:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	str r0, [sp, #0]
	mov r10, r1
	mov r9, r2
	mov r8, r3
	mov r6, #128
	lsl r6, r6, #17
	mov r7, #0
	ldr r0, _08050D28
	mov r1, #152
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r4, [r0, #0]
	mov r5, #0
_08050CE2:
	ldrb r0, [r4, #0]
	cmp r0, r8
	bne _08050D0C
	ldrb r0, [r4, #1]
	ldr r1, [sp, #36]
	cmp r0, r1
	bne _08050D0C
	ldr r0, [sp, #0]
	cmp r4, r0
	beq _08050D0C
	add r2, r4, #4
	add r3, r4, #0
	add r3, #40
	mov r0, r10
	mov r1, r9
	bl sub_08050BEC
	cmp r0, r6
	bge _08050D0C
	add r6, r0, #0
	add r7, r4, #0
_08050D0C:
	add r5, #1
	add r4, #84
	cmp r5, #71
	bls _08050CE2
	add r0, r7, #0
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08050D28:
	.4byte gUnk_03003670
