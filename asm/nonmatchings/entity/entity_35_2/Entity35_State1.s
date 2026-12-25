	thumb_func_start Entity35_State1
Entity35_State1:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #76]
	mov r1, #17
	neg r1, r1
	and r0, r1
	sub r1, #240
	and r0, r1
	str r0, [r4, #76]
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _0801DC42
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _0801DC22
	add r0, r4, #0
	bl sub_08024E94
	mov r1, #6
	and r0, r1
	add r5, r4, #0
	add r5, #47
	strb r0, [r5, #0]
	add r0, r4, #0
	bl sub_080066E8
	add r2, r0, #0
	str r2, [r4, #72]
	ldr r0, [r4, #76]
	mov r1, #4
	and r0, r1
	cmp r0, #0
	beq _0801DCE8
	mov r0, #0
	ldrsb r0, [r5, r0]
	cmp r0, r2
	bne _0801DCE8
	mov r0, #5
	b _0801DCE6
_0801DC22:
	add r0, r4, #0
	bl sub_080066E8
	str r0, [r4, #72]
	ldr r0, [r4, #76]
	mov r1, #4
	and r0, r1
	cmp r0, #0
	beq _0801DC38
	mov r0, #5
	b _0801DCE6
_0801DC38:
	mov r0, #2
	strb r0, [r4, #2]
	mov r0, #8
	str r0, [r4, #68]
	b _0801DCE8
_0801DC42:
	ldr r1, [r4, #76]
	mov r5, #1
	add r0, r1, #0
	and r0, r5
	cmp r0, #0
	beq _0801DC78
	bl sub_08054DF8
	and r0, r5
	cmp r0, #0
	beq _0801DC64
	add r0, r4, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r1, #2
	b _0801DC6E
_0801DC64:
	add r0, r4, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	sub r1, #2
_0801DC6E:
	mov r2, #6
	and r1, r2
	str r1, [r4, #72]
	add r5, r0, #0
	b _0801DCB4
_0801DC78:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0801DC92
	add r0, r4, #0
	bl sub_080242C8
	str r0, [r4, #72]
	ldr r0, [r4, #76]
	mov r1, #16
	orr r0, r1
	str r0, [r4, #76]
	b _0801DCB0
_0801DC92:
	mov r0, #4
	and r1, r0
	cmp r1, #0
	beq _0801DCA6
	add r0, r4, #0
	bl sub_080066E8
	str r0, [r4, #72]
	mov r0, #5
	b _0801DCE6
_0801DCA6:
	bl sub_08054DF8
	mov r1, #6
	and r1, r0
	str r1, [r4, #72]
_0801DCB0:
	add r5, r4, #0
	add r5, #47
_0801DCB4:
	mov r0, #0
	ldrsb r0, [r5, r0]
	ldr r1, [r4, #72]
	add r2, r4, #4
	bl sub_080243C0
	str r0, [r4, #72]
	mov r1, #0
	ldrsb r1, [r5, r1]
	cmp r0, r1
	beq _0801DCE4
	ldr r0, [r4, #52]
	mov r2, #3
	bl sub_080347BC
	mov r1, #0
	mov r0, #2
	strb r0, [r4, #2]
	mov r0, #8
	str r0, [r4, #68]
	str r1, [r4, #16]
	str r1, [r4, #20]
	str r1, [r4, #24]
	b _0801DCE8
_0801DCE4:
	mov r0, #3
_0801DCE6:
	strb r0, [r4, #2]
_0801DCE8:
	pop {r4, r5}
	pop {r0}
	bx r0
