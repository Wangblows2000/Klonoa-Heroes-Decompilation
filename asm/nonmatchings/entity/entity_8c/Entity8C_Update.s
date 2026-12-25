	thumb_func_start Entity8C_Update
Entity8C_Update:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #72]
	cmp r0, #0
	bne _08024F6A
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08024F7E
	b _08024F92
_08024F6A:
	cmp r0, #0
	ble _08024F7E
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08024F7E
	ldr r0, [r4, #72]
	sub r0, #1
	str r0, [r4, #72]
_08024F7E:
	ldr r0, [r4, #68]
	cmp r0, #0
	bne _08024F92
	ldr r0, [r4, #80]
	cmp r0, #0
	blt _08024FA0
	sub r0, #1
	str r0, [r4, #80]
	cmp r0, #0
	bne _08024FA0
_08024F92:
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
	b _08024FEA
_08024FA0:
	ldr r2, [r4, #76]
	cmp r2, #0
	beq _08024FC0
	ldr r0, [r2, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r2, #8]
	ldr r1, [r4, #20]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r2, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	b _08024FEA
_08024FC0:
	ldr r0, [r4, #4]
	ldr r3, [r4, #16]
	add r0, r0, r3
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r2, [r4, #20]
	add r0, r0, r2
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	ldr r0, [r4, #28]
	add r3, r3, r0
	str r3, [r4, #16]
	ldr r0, [r4, #32]
	add r2, r2, r0
	str r2, [r4, #20]
	ldr r0, [r4, #36]
	add r1, r1, r0
	str r1, [r4, #24]
_08024FEA:
	pop {r4}
	pop {r0}
	bx r0
