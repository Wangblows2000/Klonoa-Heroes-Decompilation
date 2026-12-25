	thumb_func_start Entity03_State2
Entity03_State2:
	push {r4, r5, lr}
	add r3, r0, #0
	add r2, r1, #0
	add r4, r3, #0
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r5, #4
	ldrsh r0, [r2, r5]
	cmp r1, r0
	bne _08022B90
	mov r0, #3
	strb r0, [r3, #2]
	b _08022BAE
_08022B90:
	ldrh r0, [r2, #0]
	sub r0, #1
	strh r0, [r2, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08022BAE
	mov r0, #16
	strh r0, [r2, #0]
	mov r1, #4
	ldrsh r0, [r2, r1]
	mov r1, #0
	ldrsb r1, [r4, r1]
	bl sub_08006784
	strb r0, [r4, #0]
_08022BAE:
	pop {r4, r5}
	pop {r0}
	bx r0
