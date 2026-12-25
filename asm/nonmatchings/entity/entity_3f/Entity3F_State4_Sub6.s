	thumb_func_start Entity3F_State4_Sub6
Entity3F_State4_Sub6:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r4, r1, #0
	add r0, r4, #0
	bl sub_0800F37C
	add r2, r0, #0
	cmp r2, #0
	beq _08010836
	ldrb r0, [r2, #5]
	cmp r0, #5
	beq _08010836
	mov r0, #0
	str r0, [r5, #24]
	str r0, [r5, #20]
	str r0, [r5, #16]
	mov r0, #2
	strb r0, [r4, #7]
	mov r0, #16
	strb r0, [r5, #3]
	mov r0, #60
	strh r0, [r4, #0]
	b _080108F8
_08010836:
	ldrh r2, [r4, #2]
	mov r0, #128
	lsl r0, r0, #6
	and r0, r2
	lsl r0, r0, #16
	lsr r1, r0, #16
	cmp r1, #0
	bne _08010874
	mov r3, #14
	ldrsh r0, [r4, r3]
	ldrh r3, [r4, #14]
	cmp r0, #0
	ble _08010870
	mov r0, #32
	and r0, r2
	cmp r0, #0
	beq _0801085E
	ldrb r0, [r4, #4]
	add r0, #3
	b _08010862
_0801085E:
	ldrb r0, [r4, #4]
	sub r0, #3
_08010862:
	strb r0, [r4, #4]
	ldr r7, _0801086C
	add r0, r3, r7
	strh r0, [r4, #14]
	b _08010874
_0801086C:
	.4byte 0xFFFFFF00
_08010870:
	strb r1, [r4, #5]
	strh r1, [r4, #14]
_08010874:
	add r0, r4, #0
	bl sub_0800F37C
	add r2, r0, #0
	cmp r2, #0
	beq _080108F8
	ldr r0, [r4, #8]
	ldr r6, [r0, #56]
	mov r0, #6
	ldrsb r0, [r4, r0]
	ldrb r1, [r2, #4]
	add r3, r0, r1
	ldr r7, _08010900
	mov r12, r7
	add r0, r3, #0
	add r0, #64
	mov r4, #255
	and r0, r4
	lsl r0, r0, #1
	add r0, r12
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r7, #14
	ldrsh r1, [r2, r7]
	mul r0, r1
	cmp r0, #0
	bge _080108AE
	add r0, #255
_080108AE:
	asr r1, r0, #8
	ldr r0, [r6, #52]
	add r0, r0, r1
	ldr r1, [r5, #4]
	sub r0, r0, r1
	str r0, [r5, #16]
	and r3, r4
	lsl r0, r3, #1
	add r0, r12
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r3, #14
	ldrsh r1, [r2, r3]
	mul r0, r1
	cmp r0, #0
	bge _080108D2
	add r0, #255
_080108D2:
	asr r1, r0, #8
	ldr r0, [r6, #60]
	add r0, r0, r1
	ldr r1, [r5, #12]
	sub r0, r0, r1
	str r0, [r5, #24]
	add r0, r5, #0
	add r0, #16
	mov r1, #192
	lsl r1, r1, #2
	mov r2, #1
	bl sub_08007840
	add r0, r5, #0
	bl sub_080066B8
	add r1, r5, #0
	add r1, #47
	strb r0, [r1, #0]
_080108F8:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08010900:
	.4byte gUnk_0806A82C
