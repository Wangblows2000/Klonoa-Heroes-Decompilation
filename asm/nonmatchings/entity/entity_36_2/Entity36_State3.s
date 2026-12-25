	thumb_func_start Entity36_State3
Entity36_State3:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r5, r1, #0
	add r7, r6, #0
	add r7, #47
	mov r0, #0
	ldrsb r0, [r7, r0]
	add r4, r6, #0
	add r4, #16
	add r1, r4, #0
	mov r2, #1
	mov r3, #2
	bl sub_08027B50
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #1
	bl sub_080347BC
	add r0, r4, #0
	bl sub_08024DE0
	bl sub_08054DF8
	add r1, r0, #0
	mov r0, #127
	and r0, r1
	add r0, #60
	bl sub_08024E28
	strh r0, [r5, #0]
	mov r0, #4
	strb r0, [r6, #2]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
