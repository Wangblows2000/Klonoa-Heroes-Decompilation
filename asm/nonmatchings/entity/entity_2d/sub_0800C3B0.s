	thumb_func_start sub_0800C3B0
sub_0800C3B0:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #16
	add r7, r0, #0
	add r5, r1, #0
	ldr r1, _0800C444
	mov r0, sp
	mov r2, #4
	bl memcpy
	add r4, sp, #4
	ldr r0, [r5, #0]
	str r0, [sp, #4]
	ldr r0, [r5, #4]
	str r0, [r4, #4]
	ldr r0, [r5, #8]
	str r0, [r4, #8]
	ldr r0, [r7, #0]
	add r1, r4, #0
	mov r2, #0
	bl sub_080350BC
	mov r6, #0
	mov r8, r4
	ldr r4, _0800C448
_0800C3E4:
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #0]
	add r0, r0, r1
	str r0, [sp, #4]
	mov r1, #1
	ldrsb r1, [r4, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #8]
	add r0, r0, r1
	mov r1, r8
	str r0, [r1, #8]
	ldr r0, [r7, #4]
	mov r2, sp
	add r1, r2, r6
	mov r2, #0
	ldrsb r2, [r1, r2]
	mov r1, #0
	bl sub_080347BC
	ldr r0, [r7, #4]
	mov r1, r8
	mov r2, #0
	bl sub_080350BC
	add r4, #2
	add r6, #1
	cmp r6, #3
	ble _0800C3E4
	add r1, r7, #0
	add r1, #128
	ldr r0, [r1, #0]
	sub r0, #1
	str r0, [r1, #0]
	cmp r0, #0
	bne _0800C438
	mov r0, #8
	str r0, [r1, #0]
	ldr r0, [r7, #4]
	bl sub_0800C170
_0800C438:
	add sp, #16
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0800C444:
	.4byte gUnk_0806833C
_0800C448:
	.4byte gUnk_0825043C
