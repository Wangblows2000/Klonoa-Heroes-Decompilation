	thumb_func_start sub_0803D690
sub_0803D690:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r5, r0, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r1, #16
	ldr r2, _0803D740
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r1, r0, r2
	ldr r1, [r1, #0]
	mov r9, r1
	add r2, #8
	add r0, r0, r2
	ldr r0, [r0, #0]
	mov r10, r0
	ldr r7, [r5, #4]
	ldr r4, [r5, #12]
	ldr r0, [r5, #68]
	mov r1, #12
	bl __modsi3
	cmp r0, #0
	bne _0803D722
	mov r1, r9
	add r0, r7, r1
	str r0, [r5, #4]
	mov r1, r10
	add r0, r4, r1
	str r0, [r5, #12]
	add r6, r5, #0
	add r6, #45
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r0, #128
	lsl r0, r0, #16
	mov r8, r0
	add r0, r5, #0
	mov r2, r8
	mov r3, #0
	bl sub_0804E0D0
	str r7, [r5, #4]
	str r4, [r5, #12]
	mov r1, #0
	ldrsb r1, [r6, r1]
	add r0, r5, #0
	mov r2, r8
	mov r3, #0
	bl sub_0804E0D0
	ldr r0, [r5, #4]
	mov r1, r9
	sub r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #12]
	mov r1, r10
	sub r0, r0, r1
	str r0, [r5, #12]
	mov r1, #0
	ldrsb r1, [r6, r1]
	add r0, r5, #0
	mov r2, r8
	mov r3, #0
	bl sub_0804E0D0
	str r7, [r5, #4]
	str r4, [r5, #12]
_0803D722:
	ldr r1, [r5, #68]
	cmp r1, #29
	ble _0803D72E
	ldrb r0, [r5, #3]
	add r0, #1
	strb r0, [r5, #3]
_0803D72E:
	add r0, r1, #1
	str r0, [r5, #68]
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0803D740:
	.4byte gUnk_08069558
