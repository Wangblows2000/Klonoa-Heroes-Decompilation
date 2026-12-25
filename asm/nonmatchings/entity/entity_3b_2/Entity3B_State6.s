	thumb_func_start Entity3B_State6
Entity3B_State6:
	push {r4, lr}
	add r4, r0, #0
	add r3, r1, #0
	ldrh r0, [r3, #0]
	sub r0, #1
	strh r0, [r3, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08016230
	mov r0, #4
	strh r0, [r3, #0]
	add r2, r4, #0
	add r2, #47
	ldrb r0, [r2, #0]
	add r0, #1
	mov r1, #7
	and r0, r1
	strb r0, [r2, #0]
_08016230:
	ldr r1, [r4, #8]
	mov r0, #128
	lsl r0, r0, #5
	cmp r1, r0
	bgt _08016250
	ldr r0, [r4, #20]
	cmp r0, #0
	bge _08016250
	ldr r1, [r3, #8]
	cmp r1, #0
	beq _0801624A
	mov r0, #1
	str r0, [r1, #68]
_0801624A:
	add r0, r4, #0
	bl sub_08024E68
_08016250:
	pop {r4}
	pop {r0}
	bx r0
