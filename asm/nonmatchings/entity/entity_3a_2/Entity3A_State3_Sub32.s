	thumb_func_start Entity3A_State3_Sub32
Entity3A_State3_Sub32:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801BB32
	ldr r0, [r4, #52]
	bl sub_080345E4
_0801BB32:
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801BB6A
	mov r0, #32
	str r0, [r4, #20]
	add r1, r4, #0
	add r1, #47
	mov r0, #0
	strb r0, [r1, #0]
	ldr r0, [r4, #52]
	mov r1, #0
	mov r2, #13
	mov r3, #0
	bl sub_080344E8
	ldr r0, [r4, #52]
	bl sub_080345E4
	mov r0, #5
	strh r0, [r5, #0]
	mov r0, #33
	strb r0, [r4, #3]
	add r0, #227
	bl sub_08065D44
_0801BB6A:
	pop {r4, r5}
	pop {r0}
	bx r0
