	thumb_func_start sub_08018350
sub_08018350:
	push {r4, r5, r6, lr}
	sub sp, #72
	add r5, r0, #0
	ldr r4, _0801839C
	mov r0, #11
	ldrsb r0, [r5, r0]
	bl sub_08017E28
	add r1, sp, #8
	bl sub_08018230
	ldr r0, [r5, #4]
	mov r1, #16
	bl sub_08006538
	mov r6, #9
	str r6, [sp, #0]
	mov r5, #3
	str r5, [sp, #4]
	mov r1, #104
	mov r2, #136
	add r3, r4, #0
	bl sub_0802569C
	add r4, r0, r4
	str r6, [sp, #0]
	str r5, [sp, #4]
	add r0, sp, #8
	mov r1, #160
	mov r2, #136
	add r3, r4, #0
	bl sub_0802569C
	add sp, #72
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0801839C:
	.4byte 0x206
