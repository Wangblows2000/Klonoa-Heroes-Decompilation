	thumb_func_start Entity0B_State6
Entity0B_State6:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r5, r1, #0
	add r4, r6, #0
	add r4, #47
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bne _080171E8
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	ldr r3, _080171E4
	ldrb r4, [r5, #12]
	lsl r2, r4, #1
	add r2, r2, r4
	add r3, #2
	add r2, r2, r3
	ldrb r2, [r2, #0]
	bl sub_080347BC
	mov r0, #90
	strh r0, [r5, #0]
	mov r0, #7
	strb r0, [r6, #2]
	add r0, r6, #0
	mov r1, #188
	bl sub_08024B10
	b _08017204
_080171E4:
	.4byte gUnk_08068354
_080171E8:
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08017204
	mov r0, #2
	strh r0, [r5, #0]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r0, #0
	bl sub_08006784
	strb r0, [r4, #0]
_08017204:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
