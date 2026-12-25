	thumb_func_start Entity14_Update
Entity14_Update:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	ldr r6, [r4, #56]
	mov r1, #2
	ldrsh r0, [r5, r1]
	mov r1, #128
	lsl r1, r1, #8
	and r0, r1
	cmp r0, #0
	bne _0800DF2A
	add r2, sp, #24
	add r0, r4, #0
	mov r1, #0
	bl sub_08024218
	cmp r0, #0
	beq _0800DF2A
	ldr r1, [sp, #24]
	mov r2, #1
	mov r3, #2
	bl sub_0804779C
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	ble _0800DF2A
	ldr r1, [sp, #24]
	add r1, #4
	mov r0, #7
	and r1, r0
	add r0, r4, #0
	mov r2, #1
	mov r3, #1
	bl sub_08024D98
_0800DF2A:
	ldr r1, _0800DFA0
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	bne _0800DF44
	b _0800E06C
_0800DF44:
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
	add r2, sp, #12
	mov r0, #0
	str r0, [sp, #12]
	str r0, [r2, #4]
	str r0, [r2, #8]
	add r0, r2, #0
	mov r1, sp
	bl sub_08053200
	add r1, r0, #0
	str r1, [sp, #24]
	add r0, r4, #4
	bl sub_080511E0
	cmp r0, #0
	bne _0800DFA4
	ldr r0, [r4, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #8]
	ldr r1, [sp, #4]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r0, [r4, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r4, #12]
	ldrh r1, [r5, #2]
	mov r0, #2
	neg r0, r0
	and r0, r1
	b _0800DFAA
	.align 2, 0
_0800DFA0:
	.4byte gUnk_08250500
_0800DFA4:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_0800DFAA:
	strh r0, [r5, #2]
	add r0, r4, #0
	add r0, #28
	mov r1, #32
	bl sub_08024DB8
	ldrh r1, [r5, #2]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	bne _0800DFD2
	add r0, r4, #0
	bl sub_0800D814
	cmp r0, #0
	beq _0800DFD2
	ldrh r1, [r5, #2]
	mov r0, #4
	orr r0, r1
	strh r0, [r5, #2]
_0800DFD2:
	add r0, r4, #0
	bl sub_08024EA4
	add r1, r0, #0
	add r0, r4, #0
	bl sub_08006590
	cmp r0, #0
	beq _0800DFEC
	ldrh r1, [r5, #2]
	mov r0, #8
	orr r0, r1
	b _0800DFF4
_0800DFEC:
	ldrh r1, [r5, #2]
	mov r0, #9
	neg r0, r0
	and r0, r1
_0800DFF4:
	strh r0, [r5, #2]
	ldrh r0, [r5, #2]
	mov r1, #2
	and r1, r0
	lsl r1, r1, #16
	asr r1, r1, #16
	add r0, r4, #0
	bl sub_080244D4
	cmp r0, #0
	beq _0800E012
	ldrh r1, [r5, #2]
	mov r0, #2
	orr r0, r1
	b _0800E01A
_0800E012:
	ldrh r1, [r5, #2]
	mov r0, #3
	neg r0, r0
	and r0, r1
_0800E01A:
	strh r0, [r5, #2]
	mov r2, #2
	ldrsh r1, [r5, r2]
	mov r0, #128
	lsl r0, r0, #8
	and r1, r0
	cmp r1, #0
	bne _0800E06C
	ldrh r2, [r6, #44]
	mov r3, #44
	ldrsh r0, [r6, r3]
	cmp r0, #0
	ble _0800E038
	sub r0, r2, #1
	strh r0, [r6, #44]
_0800E038:
	mov r2, #0
	ldrsh r0, [r6, r2]
	cmp r0, #0
	bgt _0800E050
	strh r1, [r6, #44]
	ldrh r0, [r5, #2]
	ldr r3, _0800E074
	add r1, r3, #0
	orr r1, r0
	strh r1, [r5, #2]
	mov r0, #10
	strb r0, [r4, #2]
_0800E050:
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	beq _0800E06C
	ldrh r1, [r5, #2]
	ldr r2, _0800E074
	add r0, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
	add r0, r4, #0
	bl sub_080009A0
_0800E06C:
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0800E074:
	.4byte 0xFFFF8000
