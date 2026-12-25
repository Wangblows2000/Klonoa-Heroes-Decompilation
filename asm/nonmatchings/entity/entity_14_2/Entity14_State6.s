	thumb_func_start Entity14_State6
Entity14_State6:
	push {r4, r5, lr}
	sub sp, #24
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r2, [r5, #12]
	ldrb r2, [r2, #0]
	bl sub_080347BC
	mov r0, #0
	str r0, [r4, #16]
	str r0, [r4, #20]
	str r0, [r4, #24]
	mov r0, #5
	strh r0, [r5, #0]
	mov r0, #7
	strb r0, [r4, #2]
	ldr r1, _0800DC84
	add r0, r4, #0
	bl sub_08006590
	add r2, r0, #0
	cmp r2, #0
	bne _0800DC66
	mov r0, #2
	strb r0, [r4, #2]
_0800DC66:
	ldrh r1, [r5, #2]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0800DC88
	add r0, r4, #0
	bl sub_08024E9C
	add r2, r0, #0
	add r0, r4, #0
	mov r1, sp
	bl sub_0800E900
	b _0800DC94
	.align 2, 0
_0800DC84:
	.4byte 0xB504
_0800DC88:
	ldr r0, [r2, #4]
	str r0, [sp, #0]
	ldr r0, [r2, #8]
	str r0, [sp, #4]
	ldr r0, [r2, #12]
	str r0, [sp, #8]
_0800DC94:
	ldr r0, [sp, #0]
	asr r0, r0, #8
	strh r0, [r5, #4]
	ldr r0, [sp, #4]
	asr r0, r0, #8
	strh r0, [r5, #6]
	ldr r0, [sp, #8]
	asr r0, r0, #8
	strh r0, [r5, #8]
	add r0, r4, #4
	add r2, sp, #12
	mov r1, sp
	bl sub_08053200
	strb r0, [r5, #10]
	add sp, #24
	pop {r4, r5}
	pop {r0}
	bx r0
