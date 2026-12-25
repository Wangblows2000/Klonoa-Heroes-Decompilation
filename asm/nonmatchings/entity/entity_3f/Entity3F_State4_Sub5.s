	thumb_func_start Entity3F_State4_Sub5
Entity3F_State4_Sub5:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r5, r1, #0
	add r0, r5, #0
	bl sub_0800F37C
	cmp r0, #0
	beq _080106E0
	ldrb r0, [r0, #5]
	cmp r0, #5
	bne _080106BC
	ldrh r1, [r5, #2]
	mov r3, #128
	lsl r3, r3, #6
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	bne _080106B2
	ldr r2, _080106B8
	ldrh r0, [r5, #14]
	lsl r0, r0, #16
	asr r0, r0, #17
	sub r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	add r1, #1
	add r0, r0, r1
	lsl r0, r0, #4
	add r0, r0, r3
	strh r0, [r5, #14]
_080106B2:
	mov r0, #6
	strb r0, [r6, #3]
	b _080107FC
_080106B8:
	.4byte gUnk_0806A82C
_080106BC:
	cmp r0, #6
	bne _080106E0
	ldr r0, [r6, #52]
	add r1, r6, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	mov r1, #8
	mov r0, #8
	strh r0, [r5, #0]
	mov r0, #20
	strh r0, [r5, #12]
	strb r1, [r6, #3]
	b _080107FC
_080106E0:
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #6
	and r0, r1
	cmp r0, #0
	beq _080106EE
	b _080107F0
_080106EE:
	ldrh r1, [r5, #0]
	mov r2, #0
	ldrsh r0, [r5, r2]
	cmp r0, #0
	bgt _0801074A
	ldrb r1, [r5, #4]
	ldr r2, _08010740
	mov r3, #0
	ldrsh r0, [r2, r3]
	cmp r1, r0
	beq _0801072C
	mov r3, #2
	ldrsh r0, [r2, r3]
	cmp r1, r0
	beq _0801072C
	mov r3, #4
	ldrsh r0, [r2, r3]
	cmp r1, r0
	beq _0801072C
	mov r3, #6
	ldrsh r0, [r2, r3]
	cmp r1, r0
	beq _0801072C
	mov r3, #8
	ldrsh r0, [r2, r3]
	cmp r1, r0
	beq _0801072C
	mov r3, #10
	ldrsh r0, [r2, r3]
	cmp r1, r0
	bne _0801074E
_0801072C:
	add r0, r6, #0
	add r1, r5, #0
	bl sub_0801051C
	cmp r0, #0
	beq _08010744
	mov r0, #5
	strb r0, [r5, #5]
	b _0801074E
	.align 2, 0
_08010740:
	.4byte gUnk_08068340
_08010744:
	mov r0, #6
	strb r0, [r5, #5]
	b _0801074E
_0801074A:
	sub r0, r1, #1
	strh r0, [r5, #0]
_0801074E:
	ldr r7, [r6, #56]
	ldr r1, _080107CC
	add r0, r6, #0
	bl sub_08006590
	add r1, r0, #0
	cmp r1, #0
	beq _080107A4
	add r0, r7, #0
	add r0, #52
	add r1, #4
	bl sub_08006C50
	add r2, r0, #0
	ldr r4, _080107D0
	add r0, #64
	mov r3, #255
	and r0, r3
	lsl r0, r0, #1
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	cmp r0, #0
	bge _08010782
	add r0, #63
_08010782:
	asr r1, r0, #6
	ldr r0, [r6, #28]
	add r0, r0, r1
	str r0, [r6, #28]
	and r2, r3
	lsl r0, r2, #1
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	cmp r0, #0
	bge _0801079C
	add r0, #63
_0801079C:
	asr r1, r0, #6
	ldr r0, [r6, #36]
	add r0, r0, r1
	str r0, [r6, #36]
_080107A4:
	add r4, r6, #0
	add r4, #28
	add r0, r4, #0
	mov r1, #204
	mov r2, #2
	bl sub_08007840
	add r0, r7, #0
	add r0, #52
	add r1, r4, #0
	bl sub_08007624
	ldrh r1, [r5, #2]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _080107D4
	ldrb r0, [r5, #4]
	add r0, #1
	b _080107D8
_080107CC:
	.4byte 0xB504
_080107D0:
	.4byte gUnk_0806A82C
_080107D4:
	ldrb r0, [r5, #4]
	sub r0, #1
_080107D8:
	strb r0, [r5, #4]
	ldrh r2, [r5, #14]
	add r0, r2, #2
	strh r0, [r5, #14]
	lsl r0, r0, #16
	mov r1, #128
	lsl r1, r1, #18
	cmp r0, r1
	ble _080107F0
	ldr r1, _08010804
	add r0, r2, r1
	strh r0, [r5, #14]
_080107F0:
	add r0, r6, #0
	add r1, r5, #0
	mov r2, #32
	mov r3, #64
	bl sub_08010454
_080107FC:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08010804:
	.4byte 0xFFFFFE02
