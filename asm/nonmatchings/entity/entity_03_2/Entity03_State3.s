	thumb_func_start Entity03_State3
Entity03_State3:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r7, r1, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _08022BC8
	mov r0, #1
	strb r0, [r5, #2]
	b _08022C00
_08022BC8:
	add r6, r5, #0
	add r6, #47
	mov r0, #0
	ldrsb r0, [r6, r0]
	add r4, r5, #0
	add r4, #16
	add r1, r4, #0
	mov r2, #1
	mov r3, #4
	bl sub_08027B50
	add r0, r4, #0
	bl sub_08024DE0
	bl sub_08054DF8
	mov r1, #63
	and r0, r1
	add r0, #60
	strh r0, [r7, #0]
	mov r0, #4
	strb r0, [r5, #2]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #1
	bl sub_080347BC
_08022C00:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
