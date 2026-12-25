	thumb_func_start sub_08018080
sub_08018080:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #24
	add r5, r0, #0
	mov r0, #228
	lsl r0, r0, #1
	mov r8, r0
	ldr r0, [r5, #4]
	mov r1, #15
	bl sub_08006538
	mov r9, r0
	mov r6, #0
	ldr r1, _0801812C
	add r0, r5, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r6, r0
	bge _0801811C
	mov r7, #16
_080180AE:
	mov r1, #140
	lsl r1, r1, #3
	add r0, r5, r1
	mov r4, #0
	ldrsb r4, [r0, r4]
	add r4, r6, r4
	add r1, #8
	add r0, r5, r1
	add r0, r0, r4
	ldrb r2, [r0, #0]
	mov r0, r9
	add r1, sp, #8
	bl sub_08025790
	mov r0, #9
	str r0, [sp, #0]
	mov r0, #3
	str r0, [sp, #4]
	add r0, sp, #8
	mov r1, #88
	add r2, r7, #0
	mov r3, r8
	bl sub_0802569C
	add r8, r0
	mov r1, #142
	lsl r1, r1, #3
	add r0, r5, r1
	add r0, r0, r4
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _08018106
	mov r0, #128
	lsl r0, r0, #23
	str r0, [sp, #0]
	mov r0, #2
	str r0, [sp, #4]
	mov r0, #226
	lsl r0, r0, #1
	mov r1, #14
	mov r2, #144
	add r3, r7, #0
	bl sub_08052A88
_08018106:
	add r7, #16
	add r6, #1
	ldr r1, _0801812C
	add r0, r5, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r6, r0
	bge _0801811C
	cmp r6, #3
	ble _080180AE
_0801811C:
	add sp, #24
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0801812C:
	.4byte 0x45F
