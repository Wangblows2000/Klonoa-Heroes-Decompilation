	thumb_func_start sub_08027374
sub_08027374:
	push {r4, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r0, [r4, #36]
	ldr r1, [r4, #60]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r4, #40]
	str r0, [sp, #4]
	ldr r0, [r4, #44]
	ldr r1, [r4, #68]
	add r0, r0, r1
	str r0, [sp, #8]
	add r1, r4, #0
	add r1, #114
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	beq _080273B6
	ldr r0, [r4, #84]
	mov r2, #0
	ldrsh r1, [r1, r2]
	bl sub_08034B2C
	ldr r0, [r4, #84]
	add r1, r4, #0
	add r1, #32
	mov r2, #0
	ldrsb r2, [r1, r2]
	mov r1, sp
	bl sub_080350BC
	b _080273CC
_080273B6:
	mov r1, #144
	lsl r1, r1, #5
	add r0, r4, r1
	ldr r2, [r0, #0]
	cmp r2, #0
	beq _080273CC
	add r1, #4
	add r0, r4, r1
	mov r1, sp
	bl _call_via_r2
_080273CC:
	mov r2, #8
	ldrsh r1, [r4, r2]
	add r0, r4, #0
	bl sub_08026D6C
	add r0, r4, #0
	bl sub_08026F7C
	add sp, #12
	pop {r4}
	pop {r0}
	bx r0
