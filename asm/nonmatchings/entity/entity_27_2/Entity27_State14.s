	thumb_func_start Entity27_State14
Entity27_State14:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r6, r1, #0
	ldr r0, [r5, #8]
	cmp r0, #0
	bgt _0800EFEA
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	mov r4, #0
	strh r0, [r6, #4]
	add r7, r5, #0
	add r7, #47
	mov r0, #0
	ldrsb r0, [r7, r0]
	mov r2, #4
	ldrsh r1, [r6, r2]
	add r2, r5, #4
	bl sub_080243C0
	strh r0, [r6, #4]
	str r4, [r5, #24]
	str r4, [r5, #20]
	str r4, [r5, #16]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #4
	bl sub_080347BC
	ldrh r0, [r6, #2]
	mov r1, #16
	orr r1, r0
	mov r0, #20
	strh r0, [r6, #0]
	mov r0, #2
	strb r0, [r5, #2]
	mov r0, #3
	strb r0, [r5, #3]
	ldr r0, _0800EFF0
	and r1, r0
	strh r1, [r6, #2]
_0800EFEA:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0800EFF0:
	.4byte 0xFDFF
