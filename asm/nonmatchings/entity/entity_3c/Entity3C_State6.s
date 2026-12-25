	thumb_func_start Entity3C_State6
Entity3C_State6:
	push {r4, r5, lr}
	sub sp, #12
	add r4, r0, #0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801E63A
	mov r0, #80
	strh r0, [r1, #0]
	mov r0, #7
	strb r0, [r4, #2]
_0801E63A:
	add r5, r4, #0
	add r5, #47
	mov r0, #0
	ldrsb r0, [r5, r0]
	mov r1, sp
	mov r2, #2
	mov r3, #10
	bl sub_08027B50
	ldr r0, [r4, #16]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r4, #16]
	ldr r0, [r4, #20]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r4, #20]
	ldr r0, [r4, #24]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #24]
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801E67A
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #15
	bl sub_080347BC
_0801E67A:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
