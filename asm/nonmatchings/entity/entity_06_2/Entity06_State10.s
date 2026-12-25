	thumb_func_start Entity06_State10
Entity06_State10:
	push {r4, r5, r6, r7, lr}
	add r7, r0, #0
	add r6, r1, #0
	ldrh r0, [r6, #0]
	sub r0, #1
	strh r0, [r6, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08014546
	mov r0, #4
	strh r0, [r6, #0]
	add r2, r7, #0
	add r2, #47
	ldrb r0, [r2, #0]
	sub r0, #1
	mov r1, #7
	and r0, r1
	strb r0, [r2, #0]
	add r0, r7, #0
	mov r1, #1
	mov r2, #0
	bl sub_08024218
_08014546:
	add r4, r7, #0
	add r4, #16
	mov r5, #128
	lsl r5, r5, #5
	mov r0, #8
	bl sub_08024E10
	add r2, r0, #0
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08007840
	cmp r0, #7
	bgt _0801459A
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strh r0, [r6, #4]
	add r4, #31
	mov r0, #0
	ldrsb r0, [r4, r0]
	mov r2, #4
	ldrsh r1, [r6, r2]
	add r2, r7, #4
	bl sub_080243C0
	strh r0, [r6, #4]
	ldr r0, [r7, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #2
	bl sub_080347BC
	ldrh r0, [r6, #2]
	mov r1, #16
	orr r0, r1
	strh r0, [r6, #2]
	mov r0, #16
	strh r0, [r6, #0]
	mov r0, #2
	strb r0, [r7, #2]
_0801459A:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
