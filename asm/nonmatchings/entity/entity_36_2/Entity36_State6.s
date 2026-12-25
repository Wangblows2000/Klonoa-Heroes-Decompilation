	thumb_func_start Entity36_State6
Entity36_State6:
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
	bne _08022428
	mov r0, #50
	strh r0, [r2, #0]
	mov r0, #7
	strb r0, [r3, #2]
	ldr r0, [r3, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #3
	bl sub_080347BC
	b _08022446
_08022428:
	ldrh r0, [r2, #0]
	sub r0, #1
	strh r0, [r2, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bge _08022446
	mov r0, #4
	strh r0, [r2, #0]
	mov r0, #4
	ldrsb r0, [r2, r0]
	mov r1, #0
	ldrsb r1, [r4, r1]
	bl sub_08006784
	strb r0, [r4, #0]
_08022446:
	pop {r4}
	pop {r0}
	bx r0
