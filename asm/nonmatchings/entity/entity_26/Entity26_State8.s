	thumb_func_start Entity26_State8
Entity26_State8:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r1, [r4, #76]
	mov r0, #65
	neg r0, r0
	and r1, r0
	str r1, [r4, #76]
	mov r5, #1
	add r0, r1, #0
	and r0, r5
	cmp r0, #0
	beq _0800D2DE
	bl sub_08054DF8
	and r0, r5
	cmp r0, #0
	beq _0800D2CA
	add r0, r4, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r1, #2
	b _0800D2D4
_0800D2CA:
	add r0, r4, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	sub r1, #2
_0800D2D4:
	mov r2, #6
	and r1, r2
	str r1, [r4, #72]
	add r5, r0, #0
	b _0800D304
_0800D2DE:
	mov r0, #2
	and r1, r0
	cmp r1, #0
	beq _0800D2F8
	add r0, r4, #0
	bl sub_080242C8
	str r0, [r4, #72]
	ldr r0, [r4, #76]
	mov r1, #64
	orr r0, r1
	str r0, [r4, #76]
	b _0800D300
_0800D2F8:
	add r0, r4, #0
	bl sub_080066E8
	str r0, [r4, #72]
_0800D300:
	add r5, r4, #0
	add r5, #47
_0800D304:
	mov r0, #0
	ldrsb r0, [r5, r0]
	ldr r1, [r4, #72]
	add r2, r4, #4
	bl sub_080243C0
	str r0, [r4, #72]
	mov r1, #0
	ldrsb r1, [r5, r1]
	cmp r0, r1
	beq _0800D334
	ldr r0, [r4, #52]
	mov r2, #5
	bl sub_080347BC
	mov r1, #0
	mov r0, #9
	strb r0, [r4, #2]
	mov r0, #16
	str r0, [r4, #68]
	str r1, [r4, #16]
	str r1, [r4, #20]
	str r1, [r4, #24]
	b _0800D338
_0800D334:
	mov r0, #10
	strb r0, [r4, #2]
_0800D338:
	pop {r4, r5}
	pop {r0}
	bx r0
