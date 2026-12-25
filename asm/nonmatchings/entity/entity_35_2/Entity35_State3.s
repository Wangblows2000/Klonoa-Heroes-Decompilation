	thumb_func_start Entity35_State3
Entity35_State3:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	bl sub_08024E94
	cmp r0, #8
	ble _0801DD72
	add r6, r5, #0
	add r6, #47
	mov r0, #0
	ldrsb r0, [r6, r0]
	add r4, r5, #0
	add r4, #16
	add r1, r4, #0
	mov r2, #3
	mov r3, #5
	bl sub_08027B50
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #2
	bl sub_080347BC
	add r0, r4, #0
	bl sub_08024DE0
	bl sub_08054DF8
	add r1, r0, #0
	mov r0, #63
	and r0, r1
	add r0, #40
	bl sub_08024E28
	str r0, [r5, #68]
	mov r0, #4
	b _0801DD74
_0801DD72:
	mov r0, #1
_0801DD74:
	strb r0, [r5, #2]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
