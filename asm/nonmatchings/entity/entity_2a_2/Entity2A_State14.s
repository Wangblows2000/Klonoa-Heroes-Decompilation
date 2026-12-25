	thumb_func_start Entity2A_State14
Entity2A_State14:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r6, r0, #0
	add r7, r1, #0
	ldrh r0, [r7, #0]
	sub r0, #1
	mov r1, #0
	mov r8, r1
	strh r0, [r7, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0800CBA6
	mov r0, #4
	strh r0, [r7, #0]
	add r2, r6, #0
	add r2, #47
	ldrb r0, [r2, #0]
	sub r0, #1
	mov r1, #7
	and r0, r1
	strb r0, [r2, #0]
	add r0, r6, #0
	mov r1, #1
	mov r2, #0
	bl sub_08024218
_0800CBA6:
	add r4, r6, #0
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
	bgt _0800CC0E
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strh r0, [r7, #4]
	add r4, #31
	mov r0, #0
	ldrsb r0, [r4, r0]
	mov r2, #4
	ldrsh r1, [r7, r2]
	add r2, r6, #4
	bl sub_080243C0
	strh r0, [r7, #4]
	mov r0, r8
	str r0, [r6, #24]
	str r0, [r6, #20]
	str r0, [r6, #16]
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #5
	bl sub_080347BC
	ldrh r1, [r7, #2]
	mov r0, #16
	orr r1, r0
	mov r0, #0
	orr r1, r0
	mov r0, #20
	strh r0, [r7, #0]
	mov r0, #2
	strb r0, [r6, #2]
	mov r0, #3
	strb r0, [r6, #3]
	ldr r0, _0800CC18
	and r1, r0
	strh r1, [r7, #2]
_0800CC0E:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0800CC18:
	.4byte 0xFDFF
