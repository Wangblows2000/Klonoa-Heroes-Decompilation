	thumb_func_start Entity5F_State4
Entity5F_State4:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r1, [r4, #76]
	mov r5, #1
	add r0, r1, #0
	and r0, r5
	cmp r0, #0
	bne _08021F92
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08021F7E
	mov r0, #16
	and r1, r0
	cmp r1, #0
	bne _08021F94
	b _08021F92
_08021F7E:
	mov r0, #4
	and r1, r0
	cmp r1, #0
	beq _08021F94
	ldr r1, [r4, #72]
	add r0, r4, #0
	bl sub_080244A8
	cmp r0, #0
	beq _08021F94
_08021F92:
	strb r5, [r4, #2]
_08021F94:
	ldr r0, [r4, #68]
	sub r0, #1
	str r0, [r4, #68]
	cmp r0, #0
	bgt _08021FA2
	mov r0, #1
	strb r0, [r4, #2]
_08021FA2:
	pop {r4, r5}
	pop {r0}
	bx r0
