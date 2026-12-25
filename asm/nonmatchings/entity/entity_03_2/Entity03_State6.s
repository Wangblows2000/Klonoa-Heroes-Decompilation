	thumb_func_start Entity03_State6
Entity03_State6:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r4, r1, #0
	add r6, r5, #0
	add r6, #47
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #4
	ldrsh r0, [r4, r2]
	cmp r1, r0
	bne _08022CB4
	ldr r0, [r5, #52]
	mov r2, #0
	bl sub_080347BC
	mov r0, #30
	bl sub_08024E28
	strh r0, [r4, #0]
	mov r0, #7
	strb r0, [r5, #2]
	b _08022CD2
_08022CB4:
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08022CD2
	mov r0, #8
	strh r0, [r4, #0]
	mov r1, #4
	ldrsh r0, [r4, r1]
	mov r1, #0
	ldrsb r1, [r6, r1]
	bl sub_08006784
	strb r0, [r6, #0]
_08022CD2:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
