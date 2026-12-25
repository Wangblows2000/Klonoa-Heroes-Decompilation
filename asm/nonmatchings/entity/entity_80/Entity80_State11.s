	thumb_func_start Entity80_State11
Entity80_State11:
	push {r4, lr}
	add r4, r0, #0
	ldr r1, [r4, #8]
	ldr r0, [r4, #20]
	add r1, r1, r0
	str r1, [r4, #8]
	sub r0, #32
	str r0, [r4, #20]
	cmp r1, #0
	bgt _080034D2
	mov r0, #0
	str r0, [r4, #8]
	str r0, [r4, #20]
_080034D2:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0800351C
	ldr r0, [r4, #52]
	bl sub_080345E4
	ldr r0, [r4, #52]
	bl sub_080346BC
	ldr r0, [r4, #8]
	cmp r0, #0
	bgt _0800351C
	mov r0, #0
	str r0, [r4, #24]
	str r0, [r4, #20]
	str r0, [r4, #16]
	mov r0, #12
	strb r0, [r4, #2]
	ldr r1, _08003524
	ldrh r0, [r1, #24]
	sub r0, #1
	strh r0, [r1, #24]
	mov r0, #120
	str r0, [r4, #68]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
_0800351C:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08003524:
	.4byte gUnk_020316C0
