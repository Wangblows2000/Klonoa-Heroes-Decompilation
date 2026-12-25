	thumb_func_start Entity73_State2
Entity73_State2:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldr r0, [r4, #8]
	ldrb r1, [r4, #12]
	bl sub_08006538
	ldr r3, _0800B4F8
	ldrb r2, [r4, #12]
	mov r1, #1
	and r1, r2
	lsl r1, r1, #2
	add r1, r1, r3
	ldr r1, [r1, #0]
	ldr r2, [r4, #4]
	mov r3, #128
	lsl r3, r3, #4
	bl sub_08007910
	str r0, [r4, #4]
	mov r1, #1
	neg r1, r1
	cmp r0, r1
	bne _0800B4EA
	mov r0, #0
	str r0, [r4, #4]
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
_0800B4EA:
	ldrb r0, [r4, #14]
	sub r0, #1
	strb r0, [r4, #14]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0800B4F8:
	.4byte gUnk_08068334
