	thumb_func_start Entity8B_State2
Entity8B_State2:
	push {r4, r5, lr}
	add r4, r0, #0
	mov r1, #238
	bl sub_08024B10
	ldr r5, [r4, #56]
	add r0, r5, #0
	bl sub_08027C6C
	add r2, r0, #0
	cmp r2, #0
	bne _0800088C
	ldr r0, [r4, #52]
	bl sub_080344B0
	add r0, r4, #0
	bl sub_08052FE0
	add r0, r5, #0
	bl sub_08027C6C
	b _080008C6
_0800088C:
	str r2, [r4, #68]
	ldr r1, [r2, #8]
	mov r0, #128
	lsl r0, r0, #5
	add r1, r1, r0
	str r1, [r4, #76]
	mov r0, #128
	lsl r0, r0, #3
	str r0, [r4, #80]
	mov r0, #128
	lsl r0, r0, #1
	str r0, [r4, #20]
	mov r0, #8
	neg r0, r0
	str r0, [r4, #32]
	mov r0, #3
	strb r0, [r4, #2]
	str r1, [r2, #8]
	ldr r0, [r2, #48]
	mov r1, #128
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #48]
	ldr r0, [r4, #72]
	cmp r0, #0
	beq _080008C6
	str r2, [r0, #0]
_080008C6:
	pop {r4, r5}
	pop {r0}
	bx r0
