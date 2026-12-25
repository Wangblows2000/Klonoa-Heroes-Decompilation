	thumb_func_start Entity23_State8
Entity23_State8:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r5, #0
	add r4, #47
	mov r0, #0
	ldrsb r0, [r4, r0]
	ldrb r2, [r1, #4]
	cmp r0, r2
	bne _08016830
	mov r0, #9
	strb r0, [r5, #2]
	b _0801684C
_08016830:
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801684C
	mov r0, #6
	strh r0, [r1, #0]
	ldrb r0, [r1, #4]
	mov r1, #0
	ldrsb r1, [r4, r1]
	bl sub_08006784
	strb r0, [r4, #0]
_0801684C:
	add r0, r5, #0
	mov r1, #24
	bl sub_08006590
	cmp r0, #0
	beq _0801685C
	mov r0, #13
	strb r0, [r5, #2]
_0801685C:
	pop {r4, r5}
	pop {r0}
	bx r0
