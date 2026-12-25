	thumb_func_start Entity3F_State2
Entity3F_State2:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r1, _0800FC80
	ldrb r0, [r4, #3]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _0800FD10
	ldr r7, [r4, #56]
	ldrh r1, [r5, #2]
	mov r6, #128
	lsl r6, r6, #8
	add r0, r6, #0
	and r0, r1
	cmp r0, #0
	bne _0800FCC6
	mov r0, #128
	lsl r0, r0, #6
	and r0, r1
	cmp r0, #0
	beq _0800FCB0
	add r0, r5, #0
	bl sub_0800F37C
	cmp r0, #0
	bne _0800FC84
	mov r0, #24
	strb r0, [r4, #3]
	ldrh r1, [r5, #2]
	b _0800FCA8
	.align 2, 0
_0800FC80:
	.4byte gUnk_082505F4
_0800FC84:
	ldrb r0, [r0, #5]
	cmp r0, #1
	bne _0800FC92
	mov r0, #24
	strb r0, [r4, #3]
	ldrh r1, [r5, #2]
	b _0800FCA8
_0800FC92:
	mov r1, #0
	ldrsh r0, [r7, r1]
	cmp r0, #0
	bgt _0800FCC6
	ldrh r1, [r5, #2]
	add r0, r6, #0
	and r0, r1
	cmp r0, #0
	bne _0800FCC6
	mov r0, #29
	strb r0, [r4, #3]
_0800FCA8:
	add r0, r6, #0
	orr r0, r1
	strh r0, [r5, #2]
	b _0800FCC6
_0800FCB0:
	mov r2, #0
	ldrsh r0, [r7, r2]
	cmp r0, #0
	bgt _0800FCC6
	mov r0, #22
	strb r0, [r4, #3]
	add r0, r6, #0
	orr r0, r1
	strh r0, [r5, #2]
	bl sub_08024060
_0800FCC6:
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	ldr r1, [r4, #12]
	ldr r2, [r4, #24]
	add r1, r1, r2
	bl sub_08006ED4
	cmp r0, #0
	bne _0800FCF8
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #12]
	ldr r1, [r4, #24]
	add r0, r0, r1
	str r0, [r4, #12]
	ldrh r1, [r5, #2]
	ldr r0, _0800FCF4
	and r0, r1
	b _0800FCFE
	.align 2, 0
_0800FCF4:
	.4byte 0xFFFE
_0800FCF8:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_0800FCFE:
	strh r0, [r5, #2]
	ldr r0, [r4, #8]
	ldr r1, [r4, #20]
	add r0, r0, r1
	str r0, [r4, #8]
	cmp r0, #0
	bgt _0800FD10
	mov r0, #0
	str r0, [r4, #8]
_0800FD10:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
