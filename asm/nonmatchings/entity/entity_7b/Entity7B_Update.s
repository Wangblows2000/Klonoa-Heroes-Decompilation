	thumb_func_start Entity7B_Update
Entity7B_Update:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r0, [r4, #68]
	cmp r0, #31
	bgt _0801C880
	ldr r0, [r4, #76]
	ldr r2, [r4, #80]
	add r1, r0, r2
	str r1, [r4, #76]
	ldr r0, [r4, #72]
	cmp r0, #0
	bge _0801C7E2
	ldr r3, _0801C8A4
	add r0, r0, r3
_0801C7E2:
	asr r0, r0, #9
	sub r0, r2, r0
	str r0, [r4, #80]
	ldrb r0, [r4, #2]
	cmp r0, #0
	beq _0801C880
	asr r6, r1, #8
	add r1, r6, #0
	add r1, #8
	add r0, r4, #0
	bl sub_08006590
	add r5, r0, #0
	cmp r5, #0
	beq _0801C880
	ldr r2, [r5, #4]
	ldr r7, [r4, #4]
	sub r2, r2, r7
	asr r2, r2, #8
	ldr r1, [r5, #12]
	ldr r3, [r4, #12]
	sub r1, r1, r3
	lsl r0, r1, #1
	add r0, r0, r1
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #9
	add r1, r2, #0
	mul r1, r2
	add r2, r0, #0
	mul r2, r0
	add r0, r2, #0
	add r1, r1, r0
	add r0, r6, #0
	mul r0, r6
	add r6, r0, #0
	cmp r1, r6
	bge _0801C880
	str r7, [r4, #16]
	ldr r0, [r4, #8]
	str r0, [r4, #20]
	str r3, [r4, #24]
	ldr r0, [r5, #4]
	str r0, [r4, #4]
	ldr r0, [r5, #8]
	str r0, [r4, #8]
	ldr r0, [r5, #12]
	str r0, [r4, #12]
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r4, #0
	mov r2, #1
	mov r3, #0
	bl sub_0804E0D0
	cmp r0, #0
	beq _0801C874
	add r0, r4, #0
	add r0, #16
	add r1, r5, #4
	mov r2, sp
	bl sub_08053200
	add r1, r0, #0
	add r0, r5, #0
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
	mov r0, #0
	strb r0, [r4, #2]
_0801C874:
	ldr r0, [r4, #16]
	str r0, [r4, #4]
	ldr r0, [r4, #20]
	str r0, [r4, #8]
	ldr r0, [r4, #24]
	str r0, [r4, #12]
_0801C880:
	ldr r0, [r4, #68]
	add r0, #1
	str r0, [r4, #68]
	cmp r0, #52
	ble _0801C89C
	ldr r0, [r4, #56]
	bl sub_080526B4
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
_0801C89C:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0801C8A4:
	.4byte 0x1FF
