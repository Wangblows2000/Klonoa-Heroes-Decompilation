	thumb_func_start Entity11_State12
Entity11_State12:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #8]
	sub r0, #1
	strh r0, [r4, #8]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08008450
	add r0, r6, #0
	bl sub_08007D68
	strh r0, [r4, #8]
	mov r0, #0
	str r0, [r6, #8]
	add r0, r6, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r6, #0
	mov r2, #1
	mov r3, #0
	bl sub_0804E0D0
_08008450:
	mov r0, #168
	lsl r0, r0, #5
	str r0, [r6, #8]
	ldrh r0, [r4, #10]
	sub r0, #1
	strh r0, [r4, #10]
	ldr r5, [r4, #12]
	add r0, r5, #0
	bl sub_08006564
	cmp r0, #0
	beq _08008478
	mov r1, #10
	ldrsh r0, [r4, r1]
	cmp r0, #0
	ble _08008478
	add r0, r5, #0
	bl sub_0803F43C
	b _080084A2
_08008478:
	add r0, r5, #0
	bl sub_080245B4
	mov r1, #0
	mov r2, #0
	bl sub_08024608
	mov r0, #0
	strh r0, [r4, #0]
	strh r0, [r4, #4]
	ldrh r2, [r4, #2]
	ldr r1, _080084A8
	and r1, r2
	strh r0, [r4, #6]
	mov r0, #120
	strh r0, [r4, #10]
	mov r0, #8
	orr r1, r0
	strh r1, [r4, #2]
	mov r0, #1
	strb r0, [r6, #2]
_080084A2:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_080084A8:
	.4byte 0xFFDF
