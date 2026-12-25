	thumb_func_start Entity3A_State3_Sub41
Entity3A_State3_Sub41:
	push {r4, lr}
	add r3, r0, #0
	add r2, r1, #0
	add r4, r3, #0
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r0, #4
	ldrsb r0, [r2, r0]
	cmp r1, r0
	bne _0801C038
	ldrb r0, [r2, #9]
	strb r0, [r3, #3]
	b _0801C056
_0801C038:
	ldrh r0, [r2, #0]
	sub r0, #1
	strh r0, [r2, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801C056
	mov r0, #10
	strh r0, [r2, #0]
	mov r0, #4
	ldrsb r0, [r2, r0]
	mov r1, #0
	ldrsb r1, [r4, r1]
	bl sub_08006784
	strb r0, [r4, #0]
_0801C056:
	pop {r4}
	pop {r0}
	bx r0
