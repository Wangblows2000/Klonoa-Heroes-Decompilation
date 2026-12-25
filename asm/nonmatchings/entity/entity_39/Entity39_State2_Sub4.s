	thumb_func_start Entity39_State2_Sub4
Entity39_State2_Sub4:
	push {r4, r5, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #0]
	sub r0, #1
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _080090FA
	mov r0, #16
	strh r0, [r4, #0]
	ldr r0, [r5, #4]
	str r0, [sp, #0]
	ldr r0, [r5, #8]
	mov r1, #128
	lsl r1, r1, #4
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r5, #12]
	str r0, [sp, #8]
	ldrb r0, [r4, #6]
	lsl r2, r0, #2
	add r2, r2, r0
	lsl r2, r2, #3
	mov r0, sp
	add r1, r5, #0
	bl sub_0800A878
	cmp r0, #0
	beq _080090D6
	ldrb r0, [r4, #8]
	add r0, #1
	strb r0, [r4, #8]
	mov r0, #227
	bl sub_08065D44
_080090D6:
	ldrb r0, [r4, #6]
	sub r0, #1
	strb r0, [r4, #6]
	lsl r0, r0, #24
	cmp r0, #0
	bne _080090FA
	ldrh r0, [r4, #2]
	mov r2, #128
	lsl r2, r2, #5
	add r1, r2, #0
	orr r0, r1
	strh r0, [r4, #2]
	mov r0, #180
	strb r0, [r4, #6]
	mov r0, #1
	strb r0, [r4, #9]
	mov r0, #5
	strb r0, [r5, #3]
_080090FA:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
