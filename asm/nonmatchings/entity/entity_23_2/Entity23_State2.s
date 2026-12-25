	thumb_func_start Entity23_State2
Entity23_State2:
	push {r4, lr}
	add r2, r0, #0
	add r4, r2, #0
	add r4, #47
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bne _080165EA
	mov r0, #3
	strb r0, [r2, #2]
	ldr r0, [r2, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #4
	bl sub_080347BC
	b _08016606
_080165EA:
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08016606
	mov r0, #6
	strh r0, [r1, #0]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r0, #0
	bl sub_08006784
	strb r0, [r4, #0]
_08016606:
	pop {r4}
	pop {r0}
	bx r0
