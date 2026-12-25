	thumb_func_start Entity2D_State8
Entity2D_State8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #52
	add r5, r0, #0
	add r7, r1, #0
	mov r3, #0
	ldrh r0, [r7, #0]
	sub r2, r0, #1
	strh r2, [r7, #0]
	ldrh r1, [r7, #2]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _0800E0A6
	lsl r0, r2, #16
	asr r0, r0, #16
	cmp r0, #30
	bne _0800E0B0
	b _0800E0B6
_0800E0A6:
	lsl r0, r2, #16
	asr r0, r0, #16
	cmp r0, #20
	bne _0800E0B0
	mov r3, #1
_0800E0B0:
	cmp r3, #0
	bne _0800E0B6
	b _0800E280
_0800E0B6:
	add r0, r5, #0
	add r0, #47
	str r0, [sp, #44]
	add r6, r0, #0
	add r1, sp, #28
	mov r9, r1
	ldr r2, _0800E194
	mov r10, r2
	mov r0, #0
	mov r8, r0
	mov r1, #1
	str r1, [sp, #40]
_0800E0CE:
	ldrb r1, [r5, #1]
	mov r0, #0
	bl sub_0804E2B4
	add r3, r0, #0
	ldrh r4, [r7, #2]
	mov r2, #128
	lsl r2, r2, #1
	add r0, r2, #0
	and r0, r4
	cmp r0, #0
	beq _0800E19C
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #2
	add r0, r8
	ldr r1, _0800E198
	add r0, r0, r1
	mov r1, #0
	ldrsb r1, [r0, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #16]
	ldr r0, [r5, #8]
	mov r2, #128
	lsl r2, r2, #5
	add r0, r0, r2
	str r0, [sp, #20]
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #2
	add r0, #1
	add r0, r8
	ldr r1, _0800E198
	add r0, r0, r1
	mov r1, #0
	ldrsb r1, [r0, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [sp, #24]
	mov r2, #4
	ldrsh r1, [r7, r2]
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #2
	add r0, r8
	ldr r2, _0800E198
	add r0, r0, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r0, r0, r1
	lsl r0, r0, #8
	str r0, [sp, #28]
	mov r1, #6
	ldrsh r0, [r7, r1]
	lsl r0, r0, #8
	mov r2, r9
	str r0, [r2, #4]
	mov r0, #8
	ldrsh r1, [r7, r0]
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #2
	add r0, #1
	add r0, r8
	ldr r2, _0800E198
	add r0, r0, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r0, r0, r1
	lsl r0, r0, #8
	mov r1, r9
	str r0, [r1, #8]
	mov r2, #22
	ldrsh r0, [r3, r2]
	str r0, [sp, #0]
	mov r1, #30
	ldrsh r0, [r3, r1]
	str r0, [sp, #4]
	ldr r0, [r5, #48]
	mov r1, #224
	lsl r1, r1, #4
	and r0, r1
	str r0, [sp, #8]
	mov r0, #128
	lsl r0, r0, #2
	str r0, [sp, #12]
	add r0, sp, #16
	mov r1, r9
	mov r2, #32
	mov r3, #60
	bl sub_0800E61C
	b _0800E268
	.align 2, 0
_0800E194:
	.4byte gUnk_0825052C
_0800E198:
	.4byte gUnk_0825054C
_0800E19C:
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #2
	add r0, r8
	add r0, r10
	mov r1, #0
	ldrsb r1, [r0, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #16]
	ldr r0, [r5, #8]
	mov r2, #128
	lsl r2, r2, #4
	add r0, r0, r2
	str r0, [sp, #20]
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #2
	add r0, #1
	add r0, r8
	add r0, r10
	mov r1, #0
	ldrsb r1, [r0, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [sp, #24]
	mov r0, #4
	ldrsh r1, [r7, r0]
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #2
	add r0, r8
	add r0, r10
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r0, r0, r1
	lsl r0, r0, #8
	str r0, [sp, #28]
	mov r1, #6
	ldrsh r0, [r7, r1]
	lsl r0, r0, #8
	add r0, r0, r2
	mov r2, r9
	str r0, [r2, #4]
	mov r0, #8
	ldrsh r1, [r7, r0]
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #2
	add r0, #1
	add r0, r8
	add r0, r10
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r0, r0, r1
	lsl r2, r0, #8
	mov r1, r9
	str r2, [r1, #8]
	mov r0, #192
	and r0, r4
	cmp r0, #0
	beq _0800E23C
	ldr r0, [sp, #28]
	ldr r1, [sp, #16]
	sub r0, r0, r1
	lsl r0, r0, #8
	asr r0, r0, #16
	ldr r1, [sp, #24]
	sub r1, r2, r1
	lsl r1, r1, #8
	asr r1, r1, #16
	str r3, [sp, #48]
	bl ArcTan2
	lsl r0, r0, #16
	b _0800E24A
_0800E23C:
	ldr r2, [sp, #44]
	mov r0, #0
	ldrsb r0, [r2, r0]
	str r3, [sp, #48]
	bl sub_080066A8
	lsl r0, r0, #24
_0800E24A:
	lsr r4, r0, #24
	ldr r3, [sp, #48]
	mov r0, #22
	ldrsh r2, [r3, r0]
	mov r1, #30
	ldrsh r3, [r3, r1]
	ldr r0, [r5, #48]
	mov r1, #224
	lsl r1, r1, #4
	and r0, r1
	str r0, [sp, #0]
	add r0, sp, #16
	add r1, r4, #0
	bl sub_0800E470
_0800E268:
	mov r2, #2
	add r8, r2
	ldr r0, [sp, #40]
	sub r0, #1
	str r0, [sp, #40]
	cmp r0, #0
	blt _0800E278
	b _0800E0CE
_0800E278:
	add r0, r5, #0
	mov r1, #172
	bl sub_08024B10
_0800E280:
	ldr r0, [r5, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0800E290
	ldr r0, [r5, #52]
	bl sub_080345E4
_0800E290:
	mov r1, #0
	ldrsh r0, [r7, r1]
	cmp r0, #0
	bgt _0800E2BE
	ldr r0, [r5, #52]
	bl sub_080345F0
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r2, [r7, #12]
	ldrb r2, [r2, #0]
	bl sub_080347BC
	mov r0, #60
	strh r0, [r7, #0]
	mov r0, #9
	strb r0, [r5, #2]
	mov r0, #1
	strb r0, [r5, #3]
_0800E2BE:
	add sp, #52
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
