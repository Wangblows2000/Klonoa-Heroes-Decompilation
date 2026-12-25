	thumb_func_start Entity14_State8
Entity14_State8:
	push {r4, r5, r6, r7, lr}
	sub sp, #40
	add r4, r0, #0
	add r6, r1, #0
	mov r3, #0
	ldrh r0, [r6, #0]
	sub r2, r0, #1
	strh r2, [r6, #0]
	ldrh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _0800DD6E
	lsl r0, r2, #16
	asr r0, r0, #16
	cmp r0, #30
	bne _0800DD78
	b _0800DD7C
_0800DD6E:
	lsl r0, r2, #16
	asr r0, r0, #16
	cmp r0, #20
	bne _0800DD78
	mov r3, #1
_0800DD78:
	cmp r3, #0
	beq _0800DE5A
_0800DD7C:
	add r5, r4, #0
	add r5, #47
	mov r0, #0
	ldrsb r0, [r5, r0]
	add r1, sp, #16
	mov r2, #8
	mov r3, #1
	bl sub_08027B50
	ldr r0, [sp, #16]
	ldr r1, [r4, #4]
	add r0, r0, r1
	str r0, [sp, #16]
	ldr r0, [sp, #20]
	mov r1, #128
	lsl r1, r1, #4
	add r0, r0, r1
	ldr r1, [r4, #8]
	add r0, r0, r1
	str r0, [sp, #20]
	ldr r0, [sp, #24]
	ldr r1, [r4, #12]
	add r0, r0, r1
	str r0, [sp, #24]
	ldrb r1, [r4, #1]
	mov r0, #0
	bl sub_0804E2B4
	add r7, r0, #0
	ldrh r1, [r6, #2]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _0800DE04
	add r1, sp, #28
	mov r2, #4
	ldrsh r0, [r6, r2]
	lsl r0, r0, #8
	str r0, [sp, #28]
	mov r2, #6
	ldrsh r0, [r6, r2]
	lsl r0, r0, #8
	str r0, [r1, #4]
	mov r2, #8
	ldrsh r0, [r6, r2]
	lsl r0, r0, #8
	str r0, [r1, #8]
	mov r2, #22
	ldrsh r0, [r7, r2]
	str r0, [sp, #0]
	mov r2, #30
	ldrsh r0, [r7, r2]
	str r0, [sp, #4]
	ldr r0, [r4, #48]
	mov r2, #224
	lsl r2, r2, #4
	and r0, r2
	str r0, [sp, #8]
	mov r0, #192
	lsl r0, r0, #1
	str r0, [sp, #12]
	add r0, sp, #16
	mov r2, #32
	mov r3, #60
	bl sub_0800E61C
	b _0800DE52
_0800DE04:
	mov r0, #192
	and r0, r1
	cmp r0, #0
	beq _0800DE2C
	ldr r1, [r4, #4]
	asr r1, r1, #8
	ldrh r0, [r6, #4]
	sub r0, r0, r1
	lsl r0, r0, #16
	asr r0, r0, #16
	ldr r2, [r4, #12]
	asr r2, r2, #8
	ldrh r1, [r6, #8]
	sub r1, r1, r2
	lsl r1, r1, #16
	asr r1, r1, #16
	bl ArcTan2
	lsl r0, r0, #16
	b _0800DE36
_0800DE2C:
	mov r0, #0
	ldrsb r0, [r5, r0]
	bl sub_080066A8
	lsl r0, r0, #24
_0800DE36:
	lsr r5, r0, #24
	mov r0, #22
	ldrsh r2, [r7, r0]
	mov r1, #30
	ldrsh r3, [r7, r1]
	ldr r0, [r4, #48]
	mov r1, #224
	lsl r1, r1, #4
	and r0, r1
	str r0, [sp, #0]
	add r0, sp, #16
	add r1, r5, #0
	bl sub_0800E470
_0800DE52:
	add r0, r4, #0
	mov r1, #172
	bl sub_08024B10
_0800DE5A:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0800DE6A
	ldr r0, [r4, #52]
	bl sub_080345E4
_0800DE6A:
	mov r2, #0
	ldrsh r0, [r6, r2]
	cmp r0, #0
	bne _0800DE98
	ldr r0, [r4, #52]
	bl sub_080345F0
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r2, [r6, #12]
	ldrb r2, [r2, #0]
	bl sub_080347BC
	mov r0, #60
	strh r0, [r6, #0]
	mov r0, #9
	strb r0, [r4, #2]
	mov r0, #1
	strb r0, [r4, #3]
_0800DE98:
	add sp, #40
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
