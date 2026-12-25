	thumb_func_start Entity58_State2
Entity58_State2:
	push {r4, r5, r6, r7, lr}
	sub sp, #16
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	ldr r0, [r5, #4]
	add r7, r0, #0
	add r7, #68
	ldr r6, [r4, #56]
	ldrh r1, [r7, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	beq _08012E46
	ldrh r1, [r5, #2]
	mov r2, #128
	lsl r2, r2, #7
	add r0, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
_08012E46:
	ldrh r1, [r5, #2]
	mov r0, #192
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _08012E8A
	lsr r0, r1, #5
	mov r1, #1
	bic r1, r0
	add r2, sp, #12
	add r0, r4, #0
	bl sub_08024218
	cmp r0, #0
	beq _08012E82
	ldr r1, [sp, #12]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #4
	mov r3, #1
	bl sub_08024D84
	mov r0, #8
	strh r0, [r5, #10]
	ldrh r1, [r5, #2]
	mov r0, #32
	orr r0, r1
	b _08012E88
_08012E82:
	ldrh r1, [r5, #2]
	ldr r0, _08012EB8
	and r0, r1
_08012E88:
	strh r0, [r5, #2]
_08012E8A:
	ldr r0, [r4, #16]
	ldr r1, [r4, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r4, #20]
	ldr r1, [r4, #32]
	add r0, r0, r1
	str r0, [sp, #4]
	ldr r0, [r4, #24]
	ldr r1, [r4, #36]
	add r0, r0, r1
	str r0, [sp, #8]
	add r0, r4, #4
	mov r1, sp
	bl sub_08007624
	cmp r0, #0
	bne _08012EC0
	ldrh r1, [r5, #2]
	ldr r0, _08012EBC
	and r0, r1
	strh r0, [r5, #2]
	b _08012ECC
_08012EB8:
	.4byte 0xFFDF
_08012EBC:
	.4byte 0xFFFE
_08012EC0:
	ldrh r0, [r5, #2]
	mov r1, #1
	mov r2, #0
	orr r1, r0
	strh r1, [r5, #2]
	strh r2, [r5, #10]
_08012ECC:
	ldrh r1, [r5, #10]
	mov r2, #10
	ldrsh r0, [r5, r2]
	cmp r0, #0
	ble _08012EF2
	sub r0, r1, #1
	strh r0, [r5, #10]
	ldr r0, [r4, #28]
	asr r1, r0, #3
	sub r0, r0, r1
	str r0, [r4, #28]
	ldr r0, [r4, #32]
	asr r1, r0, #3
	sub r0, r0, r1
	str r0, [r4, #32]
	ldr r0, [r4, #36]
	asr r1, r0, #3
	sub r0, r0, r1
	b _08012EF8
_08012EF2:
	mov r0, #0
	str r0, [r4, #28]
	str r0, [r4, #32]
_08012EF8:
	str r0, [r4, #36]
	ldrb r0, [r7, #6]
	lsl r0, r0, #28
	lsr r1, r0, #28
	ldrb r0, [r5, #12]
	cmp r0, r1
	beq _08012F5C
	strb r1, [r5, #12]
	cmp r1, #5
	bhi _08012F34
	lsl r0, r1, #2
	ldr r1, _08012F18
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08012F18:
	.4byte _08012F1C
_08012F1C:
	.4byte _08012F34
	.4byte _08012F5C
	.4byte _08012F5C
	.4byte _08012F5C
	.4byte _08012F3A
	.4byte _08012F5C
_08012F34:
	mov r0, #7
	strb r0, [r4, #3]
	b _08012F5C
_08012F3A:
	mov r0, #1
	strb r0, [r4, #2]
	strb r0, [r4, #3]
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	beq _08012FAA
	ldr r1, [r5, #4]
	ldr r0, [r1, #4]
	str r0, [r4, #4]
	ldr r0, [r1, #8]
	str r0, [r4, #8]
	ldr r0, [r1, #12]
	str r0, [r4, #12]
	b _08012FAA
_08012F5C:
	ldr r1, _08012FB4
	ldrb r0, [r4, #3]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _08012FAA
	ldrh r1, [r5, #2]
	mov r3, #128
	lsl r3, r3, #8
	add r0, r3, #0
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	bne _08012FAA
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #0
	bgt _08012F9C
	mov r0, #5
	strb r0, [r4, #3]
	ldrh r1, [r5, #2]
	add r0, r3, #0
	orr r0, r1
	strh r0, [r5, #2]
	strh r2, [r6, #44]
_08012F9C:
	ldrh r1, [r6, #44]
	mov r2, #44
	ldrsh r0, [r6, r2]
	cmp r0, #0
	ble _08012FAA
	sub r0, r1, #1
	strh r0, [r6, #44]
_08012FAA:
	add sp, #16
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08012FB4:
	.4byte gUnk_082507C0
