	thumb_func_start sub_080454F0
sub_080454F0:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #28
	add r6, r1, #0
	mov r8, r2
	add r5, r3, #0
	ldr r1, [sp, #84]
	mov r9, r1
	ldrb r4, [r0, #1]
	mov r2, #0
	str r2, [sp, #0]
	mov r0, #21
	bl sub_080343D0
	str r0, [sp, #8]
	sub r4, #49
	lsl r1, r4, #1
	add r1, r1, r4
	add r1, #1
	add r0, r1, #1
	str r0, [sp, #4]
	ldr r0, [sp, #8]
	bl sub_08034400
	add r7, r0, #0
	ldr r1, [sp, #72]
	ldr r2, [sp, #64]
	mov r3, r9
	bl sub_0804E8D4
	lsl r5, r5, #11
	lsl r6, r6, #1
	str r6, [sp, #12]
	add r5, r5, r6
	mov r1, r8
	lsl r4, r1, #6
	add r6, r5, r4
	add r0, r7, #0
	bl sub_0804E54C
	cmp r0, #0
	bge _0804554C
	add r0, #7
_0804554C:
	asr r0, r0, #3
	mov r10, r0
	add r0, r7, #0
	bl sub_0804E554
	cmp r0, #0
	bge _0804555C
	add r0, #7
_0804555C:
	asr r0, r0, #3
	mov r8, r0
	mov r5, r9
	ldr r2, [sp, #12]
	str r2, [sp, #16]
	str r4, [sp, #20]
	ldr r0, [sp, #60]
	lsl r0, r0, #11
	str r0, [sp, #24]
	ldr r0, [sp, #0]
	cmp r0, r8
	bge _0804558C
	mov r4, r8
_08045576:
	add r0, r5, #0
	mov r2, r10
	lsl r1, r2, #1
	add r2, r6, #0
	bl sub_08052E50
	add r6, #64
	add r5, #64
	sub r4, #1
	cmp r4, #0
	bne _08045576
_0804558C:
	mov r0, #128
	lsl r0, r0, #4
	add r9, r0
	add r0, r7, #0
	bl sub_0804E55C
	ldr r1, [sp, #0]
	add r1, r1, r0
	str r1, [sp, #0]
	ldr r0, [sp, #8]
	ldr r1, [sp, #4]
	bl sub_08034400
	add r7, r0, #0
	ldr r2, [sp, #72]
	ldr r0, [sp, #0]
	add r1, r2, r0
	add r0, r7, #0
	ldr r2, [sp, #64]
	mov r3, r9
	bl sub_0804E8D4
	ldr r1, [sp, #24]
	ldr r2, [sp, #16]
	add r0, r1, r2
	ldr r1, [sp, #20]
	add r6, r0, r1
	mov r5, r9
	mov r2, r8
	cmp r2, #0
	ble _080455E2
	mov r4, r8
_080455CC:
	add r0, r5, #0
	mov r2, r10
	lsl r1, r2, #1
	add r2, r6, #0
	bl sub_08052E50
	add r6, #64
	add r5, #64
	sub r4, #1
	cmp r4, #0
	bne _080455CC
_080455E2:
	add r0, r7, #0
	bl sub_0804E55C
	ldr r1, [sp, #0]
	add r1, r1, r0
	str r1, [sp, #0]
	add r0, r1, #0
	add sp, #28
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
