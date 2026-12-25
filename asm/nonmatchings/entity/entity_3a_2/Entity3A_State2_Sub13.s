	thumb_func_start Entity3A_State2_Sub13
Entity3A_State2_Sub13:
	push {r4, lr}
	add r3, r0, #0
	add r2, r1, #0
	ldr r0, [r3, #68]
	mov r1, #128
	lsl r1, r1, #1
	add r0, r0, r1
	str r0, [r3, #68]
	ldrh r0, [r2, #0]
	sub r0, #1
	strh r0, [r2, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _0801AC8E
	mov r0, #100
	strh r0, [r2, #0]
	mov r4, #6
	ldrsh r1, [r2, r4]
	lsl r1, r1, #2
	mov r4, #141
	lsl r4, r4, #2
	add r0, r2, r4
	add r0, r0, r1
	ldr r1, [r0, #0]
	mov r0, #1
	str r0, [r1, #80]
	ldrh r0, [r2, #6]
	add r0, #1
	strh r0, [r2, #6]
_0801AC8E:
	mov r1, #6
	ldrsh r0, [r2, r1]
	cmp r0, #7
	ble _0801AC9A
	mov r0, #2
	strb r0, [r3, #3]
_0801AC9A:
	pop {r4}
	pop {r0}
	bx r0
