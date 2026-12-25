	thumb_func_start Entity3A_State3_Sub30
Entity3A_State3_Sub30:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r5, r0, #0
	add r6, r1, #0
	ldr r0, [r5, #52]
	ldrh r0, [r0, #12]
	cmp r0, #2
	bne _0801B8FC
	add r0, r5, #0
	mov r1, #48
	bl sub_08006590
	add r7, r0, #0
	cmp r7, #0
	beq _0801B8FC
	ldrh r1, [r6, #2]
	mov r0, #64
	and r0, r1
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r4, #0
	bne _0801B8FC
	add r0, r5, #4
	add r1, r7, #4
	mov r2, sp
	bl sub_080532FC
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	cmp r0, r1
	bne _0801B8FC
	str r4, [r5, #16]
	str r4, [r5, #20]
	str r4, [r5, #24]
	str r7, [r6, #16]
	ldrh r1, [r6, #2]
	mov r0, #64
	orr r0, r1
	strh r0, [r6, #2]
	ldr r0, [r5, #48]
	mov r2, #128
	lsl r2, r2, #24
	orr r0, r2
	str r0, [r5, #48]
	ldr r1, [r6, #28]
	ldr r0, [r1, #48]
	orr r0, r2
	str r0, [r1, #48]
	ldr r1, [r6, #32]
	ldr r0, [r1, #48]
	orr r0, r2
	str r0, [r1, #48]
	add r0, r7, #0
	bl sub_080245B4
	mov r1, #0
	mov r2, #1
	bl sub_08024608
_0801B8FC:
	ldr r0, [r5, #52]
	ldrh r0, [r0, #12]
	cmp r0, #3
	bne _0801B96C
	ldrh r1, [r6, #2]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0801B96C
	ldr r1, [r6, #16]
	add r0, r5, #0
	bl sub_0801D25C
	str r0, [r6, #20]
	ldr r3, [r6, #16]
	ldr r2, _0801B990
	add r4, r5, #0
	add r4, #47
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	mov r7, #0
	ldrsh r1, [r0, r7]
	lsl r1, r1, #8
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [r3, #4]
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #1
	add r1, r2, #2
	add r0, r0, r1
	mov r7, #0
	ldrsh r1, [r0, r7]
	lsl r1, r1, #8
	ldr r0, [r5, #8]
	add r0, r0, r1
	str r0, [r3, #8]
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #1
	add r2, #4
	add r0, r0, r2
	mov r2, #0
	ldrsh r1, [r0, r2]
	lsl r1, r1, #8
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [r3, #12]
_0801B96C:
	ldr r0, [r5, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801B9A0
	ldr r0, [r5, #52]
	bl sub_080345E4
	ldrh r1, [r6, #2]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _0801B994
	mov r0, #30
	strh r0, [r6, #0]
	mov r0, #32
	strb r0, [r5, #3]
	b _0801B9A0
_0801B990:
	.4byte gUnk_08068390
_0801B994:
	mov r0, #60
	strh r0, [r6, #0]
	mov r0, #40
	strb r0, [r5, #3]
	mov r0, #3
	strb r0, [r6, #9]
_0801B9A0:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
