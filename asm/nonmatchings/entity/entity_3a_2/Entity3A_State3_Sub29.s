	thumb_func_start Entity3A_State3_Sub29
Entity3A_State3_Sub29:
	push {r4, r5, lr}
	add r5, r0, #0
	ldrh r1, [r1, #2]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0801B85C
	add r4, r5, #0
	add r4, #47
	mov r0, #0
	ldrsb r0, [r4, r0]
	add r1, r5, #0
	add r1, #16
	mov r2, #4
	mov r3, #0
	bl sub_08027B50
	mov r0, #31
	strb r0, [r5, #3]
	b _0801B864
_0801B85C:
	mov r0, #30
	strb r0, [r5, #3]
	add r4, r5, #0
	add r4, #47
_0801B864:
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #10
	bl sub_080347BC
	ldr r0, _0801B87C
	bl sub_08065D44
	pop {r4, r5}
	pop {r0}
	bx r0
_0801B87C:
	.4byte 0x103
