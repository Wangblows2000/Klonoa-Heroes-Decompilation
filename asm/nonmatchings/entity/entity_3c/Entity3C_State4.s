	thumb_func_start Entity3C_State4
Entity3C_State4:
	push {r4, r5, r6, lr}
	add r2, r0, #0
	add r4, r1, #0
	add r5, r2, #0
	add r5, #47
	ldrb r6, [r5, #0]
	mov r0, #0
	ldrsb r0, [r5, r0]
	mov r3, #4
	ldrsb r3, [r4, r3]
	cmp r0, r3
	bne _0801E5AC
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #6
	and r0, r1
	cmp r0, #0
	beq _0801E586
	mov r0, #18
	strb r0, [r2, #2]
	b _0801E5F0
_0801E586:
	mov r0, #128
	lsl r0, r0, #4
	and r0, r1
	cmp r0, #0
	beq _0801E596
	mov r0, #11
	strb r0, [r2, #2]
	b _0801E5F0
_0801E596:
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _0801E5A6
	mov r0, #8
	strb r0, [r2, #2]
	b _0801E5F0
_0801E5A6:
	mov r0, #5
	strb r0, [r2, #2]
	b _0801E5F0
_0801E5AC:
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801E5F0
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _0801E5DE
	cmp r3, #4
	bgt _0801E5CC
	sub r0, r6, #1
	b _0801E5CE
_0801E5CC:
	add r0, r6, #1
_0801E5CE:
	strb r0, [r5, #0]
	add r2, #47
	ldrb r1, [r2, #0]
	mov r0, #7
	and r0, r1
	strb r0, [r2, #0]
	mov r0, #3
	b _0801E5EE
_0801E5DE:
	mov r0, #4
	ldrsb r0, [r4, r0]
	mov r1, #0
	ldrsb r1, [r5, r1]
	bl sub_08006784
	strb r0, [r5, #0]
	mov r0, #8
_0801E5EE:
	strh r0, [r4, #0]
_0801E5F0:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
