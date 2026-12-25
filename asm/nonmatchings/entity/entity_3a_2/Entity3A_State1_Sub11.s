	thumb_func_start Entity3A_State1_Sub11
Entity3A_State1_Sub11:
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	add r6, r0, #0
	add r5, r1, #0
	ldr r0, [r6, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801A104
	ldr r4, _0801A10C
	mov r1, #0
	ldrsh r0, [r5, r1]
	lsl r0, r0, #8
	mov r1, #10
	ldrsb r1, [r5, r1]
	bl __divsi3
	add r1, r0, #0
	add r1, #64
	mov r3, #255
	and r1, r3
	lsl r1, r1, #1
	add r1, r1, r4
	ldrh r1, [r1, #0]
	lsl r1, r1, #16
	asr r1, r1, #20
	lsl r1, r1, #6
	ldr r2, [r6, #4]
	add r7, r2, r1
	and r0, r3
	lsl r0, r0, #1
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	lsl r0, r0, #6
	ldr r1, [r6, #12]
	add r4, r1, r0
	add r0, r7, #0
	add r1, r4, #0
	bl sub_08006ED4
	add r1, r0, #0
	cmp r1, #0
	bne _0801A0E0
	mov r2, #0
	ldrsh r0, [r5, r2]
	lsl r0, r0, #5
	add r0, #52
	add r0, r5, r0
	str r1, [sp, #0]
	ldr r1, _0801A110
	mov r2, sp
	str r2, [r1, #0]
	str r0, [r1, #4]
	ldr r2, _0801A114
	str r2, [r1, #8]
	ldr r1, [r1, #8]
	ldr r1, [r5, #48]
	mov r2, #0
	strh r1, [r0, #0]
	strb r2, [r0, #2]
	strb r2, [r0, #3]
	mov r1, #100
	str r1, [r0, #8]
	str r1, [r0, #12]
	str r1, [r0, #16]
	asr r1, r7, #8
	strh r1, [r0, #4]
	asr r1, r4, #8
	strh r1, [r0, #6]
	mov r2, #0
	ldrsh r1, [r5, r2]
	lsl r1, r1, #2
	mov r2, #141
	lsl r2, r2, #2
	add r1, r1, r2
	add r1, r5, r1
	bl sub_08000B2C
_0801A0E0:
	ldrh r0, [r5, #0]
	add r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r1, #10
	ldrsb r1, [r5, r1]
	cmp r0, r1
	blt _0801A104
	mov r0, #150
	lsl r0, r0, #3
	strh r0, [r5, #6]
	mov r0, #60
	strh r0, [r5, #0]
	mov r0, #2
	strb r0, [r5, #9]
	mov r0, #4
	strb r0, [r6, #3]
_0801A104:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0801A10C:
	.4byte gUnk_0806A82C
_0801A110:
	.4byte 0x40000D4
_0801A114:
	.4byte 0x85000008
