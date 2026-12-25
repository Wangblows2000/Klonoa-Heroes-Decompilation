	thumb_func_start Entity36_State2
Entity36_State2:
	push {r4, lr}
	add r3, r0, #0
	add r2, r1, #0
	add r4, r3, #0
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r0, #4
	ldrsb r0, [r2, r0]
	cmp r1, r0
	bne _080222F0
	mov r0, #3
	strb r0, [r3, #2]
	b _0802230E
_080222F0:
	ldrh r0, [r2, #0]
	sub r0, #1
	strh r0, [r2, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bne _0802230E
	mov r0, #8
	strh r0, [r2, #0]
	mov r0, #4
	ldrsb r0, [r2, r0]
	mov r1, #0
	ldrsb r1, [r4, r1]
	bl sub_08006784
	strb r0, [r4, #0]
_0802230E:
	pop {r4}
	pop {r0}
	bx r0
