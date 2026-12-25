	thumb_func_start EntityA3_State1
EntityA3_State1:
	push {r4, r5, lr}
	sub sp, #12
	add r5, r0, #0
	add r4, r1, #0
	ldrh r1, [r4, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0800BAF0
	add r0, r5, #0
	add r0, #16
	bl sub_08007A34
	mov r1, sp
	mov r2, #24
	mov r3, #1
	bl sub_08027B50
	ldr r0, [sp, #0]
	ldr r1, [r5, #16]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [sp, #8]
	ldr r1, [r5, #24]
	add r0, r0, r1
	str r0, [sp, #8]
	add r0, r5, #4
	ldrb r2, [r4, #4]
	mov r1, sp
	bl sub_08007718
	b _0800BB00
_0800BAF0:
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _0800BB02
	add r0, r5, #0
	bl sub_08006718
	sub r0, #128
_0800BB00:
	strb r0, [r4, #4]
_0800BB02:
	ldrb r0, [r4, #5]
	ldrb r1, [r4, #4]
	add r0, r0, r1
	strb r0, [r4, #4]
	ldr r2, _0800BB58
	ldrb r0, [r4, #4]
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [r5, #16]
	ldrb r0, [r4, #4]
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #1
	str r0, [r5, #24]
	ldr r0, [r4, #8]
	add r0, #75
	ldrb r0, [r0, #0]
	cmp r0, #4
	bne _0800BB4E
	ldrh r0, [r4, #2]
	mov r2, #128
	lsl r2, r2, #2
	add r1, r2, #0
	orr r1, r0
	strh r1, [r4, #2]
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
_0800BB4E:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0800BB58:
	.4byte gUnk_0806A82C
