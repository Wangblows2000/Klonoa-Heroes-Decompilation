	thumb_func_start Entity57_State2_Sub4
Entity57_State2_Sub4:
	push {lr}
	add r2, r0, #0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801323C
	mov r0, #5
	strb r0, [r2, #3]
_0801323C:
	ldrh r0, [r1, #0]
	mov r3, #7
	and r0, r3
	cmp r0, #0
	bne _08013252
	add r1, r2, #0
	add r1, #47
	ldrb r0, [r1, #0]
	add r0, #1
	and r0, r3
	strb r0, [r1, #0]
_08013252:
	pop {r0}
	bx r0
