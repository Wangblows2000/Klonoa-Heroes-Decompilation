	thumb_func_start Entity03_State9
Entity03_State9:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r0, [r5, #52]
	add r4, r5, #0
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #2
	bl sub_080347BC
	mov r0, #0
	ldrsb r0, [r4, r0]
	add r0, #4
	mov r1, #7
	and r0, r1
	sub r4, #31
	add r1, r4, #0
	mov r2, #2
	mov r3, #3
	bl sub_08027B50
	add r0, r4, #0
	bl sub_08024DE0
	mov r0, #128
	lsl r0, r0, #2
	bl sub_08024E10
	str r0, [r5, #20]
	mov r0, #10
	strb r0, [r5, #2]
	pop {r4, r5}
	pop {r0}
	bx r0
