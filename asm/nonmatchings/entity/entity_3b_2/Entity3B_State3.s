	thumb_func_start Entity3B_State3
Entity3B_State3:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r6, r1, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _0801604E
	mov r0, #1
	b _080160C8
_0801604E:
	ldrh r1, [r6, #2]
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _08016088
	add r7, r5, #0
	add r7, #47
	mov r0, #0
	ldrsb r0, [r7, r0]
	add r4, r5, #0
	add r4, #16
	add r1, r4, #0
	mov r2, #7
	mov r3, #5
	bl sub_08027B50
	bl sub_08054DF8
	mov r1, #15
	and r0, r1
	add r0, #10
	strh r0, [r6, #0]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #1
	bl sub_080347BC
	b _080160B6
_08016088:
	add r7, r5, #0
	add r7, #47
	mov r0, #0
	ldrsb r0, [r7, r0]
	add r4, r5, #0
	add r4, #16
	add r1, r4, #0
	mov r2, #4
	mov r3, #5
	bl sub_08027B50
	bl sub_08054DF8
	mov r1, #63
	and r0, r1
	add r0, #60
	strh r0, [r6, #0]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #0
	bl sub_080347BC
_080160B6:
	add r0, r4, #0
	bl sub_08024DE0
	mov r1, #0
	ldrsh r0, [r6, r1]
	bl sub_08024E28
	strh r0, [r6, #0]
	mov r0, #4
_080160C8:
	strb r0, [r5, #2]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
