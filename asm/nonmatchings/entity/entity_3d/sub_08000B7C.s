	thumb_func_start sub_08000B7C
sub_08000B7C:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r0, [r4, #52]
	ldrb r1, [r4, #1]
	bl sub_08034B2C
	ldr r0, [r4, #4]
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	ldr r0, [r4, #12]
	str r0, [sp, #8]
	ldr r0, [r4, #80]
	add r5, r4, #0
	add r5, #47
	mov r2, #0
	ldrsb r2, [r5, r2]
	mov r1, sp
	bl sub_080350BC
	ldr r0, [r4, #52]
	add r4, #4
	mov r2, #0
	ldrsb r2, [r5, r2]
	add r1, r4, #0
	bl sub_080350BC
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
