	thumb_func_start Entity23_State14
Entity23_State14:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r5, r1, #0
	add r6, r4, #0
	add r6, #47
	mov r1, #0
	ldrsb r1, [r6, r1]
	ldrb r0, [r5, #4]
	cmp r1, r0
	bne _08016A1E
	ldr r0, [r4, #52]
	mov r2, #1
	bl sub_080347BC
	mov r0, #15
	strb r0, [r4, #2]
	mov r0, #16
	strh r0, [r5, #0]
	b _08016A3A
_08016A1E:
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08016A3A
	mov r0, #6
	strh r0, [r5, #0]
	ldrb r0, [r5, #4]
	mov r1, #0
	ldrsb r1, [r6, r1]
	bl sub_08006784
	strb r0, [r6, #0]
_08016A3A:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
