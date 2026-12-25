	thumb_func_start Entity5F_State1
Entity5F_State1:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #76]
	mov r1, #17
	neg r1, r1
	and r0, r1
	str r0, [r4, #76]
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _08021DFC
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _08021DEE
	add r0, r4, #0
	bl sub_08024E94
	b _08021DF4
_08021DEE:
	add r0, r4, #0
	bl sub_080066B8
_08021DF4:
	add r1, r4, #0
	add r1, #47
	strb r0, [r1, #0]
	b _08021EB8
_08021DFC:
	ldr r1, [r4, #76]
	mov r5, #1
	add r0, r1, #0
	and r0, r5
	cmp r0, #0
	beq _08021E52
	bl sub_08054DF8
	and r0, r5
	cmp r0, #0
	beq _08021E1E
	add r2, r4, #0
	add r2, #47
	mov r0, #0
	ldrsb r0, [r2, r0]
	add r0, #2
	b _08021E28
_08021E1E:
	add r2, r4, #0
	add r2, #47
	mov r0, #0
	ldrsb r0, [r2, r0]
	sub r0, #2
_08021E28:
	mov r1, #6
	and r0, r1
	str r0, [r4, #72]
	add r5, r2, #0
	ldr r0, [r4, #76]
	mov r1, #4
	and r0, r1
	cmp r0, #0
	beq _08021E8C
	ldr r1, [r4, #72]
	add r0, r4, #0
	bl sub_080244A8
	cmp r0, #0
	beq _08021E8C
	ldr r0, [r4, #72]
	add r0, #4
	mov r1, #6
	and r0, r1
	str r0, [r4, #72]
	b _08021E8C
_08021E52:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08021E6C
	add r0, r4, #0
	bl sub_080242C8
	str r0, [r4, #72]
	ldr r0, [r4, #76]
	mov r1, #16
	orr r0, r1
	str r0, [r4, #76]
	b _08021E88
_08021E6C:
	mov r0, #4
	and r1, r0
	cmp r1, #0
	beq _08021E7E
	add r0, r4, #0
	bl sub_080066E8
	str r0, [r4, #72]
	b _08021E88
_08021E7E:
	bl sub_08054DF8
	mov r1, #6
	and r1, r0
	str r1, [r4, #72]
_08021E88:
	add r5, r4, #0
	add r5, #47
_08021E8C:
	mov r0, #0
	ldrsb r0, [r5, r0]
	ldr r1, [r4, #72]
	add r2, r4, #4
	bl sub_080243C0
	str r0, [r4, #72]
	mov r1, #0
	ldrsb r1, [r5, r1]
	cmp r0, r1
	beq _08021EB4
	mov r0, #0
	mov r1, #2
	strb r1, [r4, #2]
	mov r1, #8
	str r1, [r4, #68]
	str r0, [r4, #16]
	str r0, [r4, #20]
	str r0, [r4, #24]
	b _08021EB8
_08021EB4:
	mov r0, #3
	strb r0, [r4, #2]
_08021EB8:
	pop {r4, r5}
	pop {r0}
	bx r0
