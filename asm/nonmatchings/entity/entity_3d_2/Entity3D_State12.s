	thumb_func_start Entity3D_State12
Entity3D_State12:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	ldr r1, _080012BC
	bl sub_08006590
	add r1, r0, #0
	cmp r1, #0
	beq _080012C0
	add r0, r4, #4
	add r1, #4
	mov r2, sp
	bl sub_08053200
	mov r1, #0
	strb r0, [r5, #4]
	mov r0, #16
	strh r0, [r5, #0]
	strh r1, [r5, #8]
	mov r0, #4
	ldrsb r0, [r5, r0]
	mov r1, sp
	mov r2, #32
	mov r3, #0
	bl sub_08027B50
	ldr r0, [r4, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r4, #28]
	ldr r0, [r4, #8]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r4, #32]
	ldr r0, [r4, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #36]
	mov r0, #3
	strb r0, [r4, #2]
	mov r0, #13
	strb r0, [r4, #3]
	b _080012C4
_080012BC:
	.4byte 0xB504
_080012C0:
	mov r0, #2
	strb r0, [r4, #2]
_080012C4:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
