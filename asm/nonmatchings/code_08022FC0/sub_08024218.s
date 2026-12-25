	thumb_func_start sub_08024218
sub_08024218:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #12
	add r6, r0, #0
	mov r8, r1
	add r5, r2, #0
	mov r4, #0
	mov r0, #40
	ldrsh r1, [r6, r0]
	add r0, r6, #0
	bl sub_08006590
	add r7, r0, #0
	cmp r7, #0
	beq _0802428E
	ldr r0, [r6, #8]
	asr r2, r0, #8
	ldr r0, [r7, #8]
	asr r1, r0, #8
	mov r3, #42
	ldrsh r0, [r6, r3]
	add r0, r2, r0
	cmp r0, r1
	blt _08024254
	mov r3, #42
	ldrsh r0, [r7, r3]
	add r0, r1, r0
	cmp r2, r0
	ble _08024258
_08024254:
	mov r0, #0
	b _08024290
_08024258:
	add r0, r6, #4
	add r1, r7, #4
	mov r2, sp
	bl sub_08053200
	cmp r5, #0
	beq _08024268
	str r0, [r5, #0]
_08024268:
	mov r1, r8
	cmp r1, #0
	beq _0802428C
	add r5, r6, #0
	add r5, #47
	mov r4, #0
	ldrsb r4, [r5, r4]
	strb r0, [r5, #0]
	add r0, r6, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r6, #0
	mov r2, #1
	mov r3, #0
	bl sub_0804E0D0
	strb r4, [r5, #0]
_0802428C:
	add r4, r7, #0
_0802428E:
	add r0, r4, #0
_08024290:
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
