	thumb_func_start sub_0805206C
sub_0805206C:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r4, r0, #0
	lsl r2, r2, #16
	lsr r5, r2, #16
	lsl r3, r3, #16
	lsr r6, r3, #16
	mov r0, #23
	ldrsb r0, [r4, r0]
	cmp r0, #0
	beq _08052084
	mov r0, #1
_08052084:
	cmp r0, #8
	bls _0805208A
	b _080521D4
_0805208A:
	lsl r0, r0, #2
	ldr r1, _08052094
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_08052094:
	.4byte _08052098
_08052098:
	.4byte _080520BC
	.4byte _080520D0
	.4byte _080520E6
	.4byte _080520FC
	.4byte _08052112
	.4byte _08052128
	.4byte _08052152
	.4byte _0805217C
	.4byte _080521A6
_080520BC:
	lsl r0, r5, #16
	asr r0, r0, #16
	mov r1, #7
	and r0, r1
	strh r0, [r4, #32]
	lsl r0, r6, #16
	asr r0, r0, #16
	and r0, r1
	strh r0, [r4, #34]
	b _080521D4
_080520D0:
	lsl r0, r5, #16
	asr r0, r0, #17
	mov r1, #255
	add r2, r1, #0
	bic r2, r0
	add r0, r2, #0
	strh r0, [r4, #32]
	lsl r0, r6, #16
	asr r0, r0, #17
	bic r1, r0
	b _080521D2
_080520E6:
	lsl r0, r5, #16
	asr r0, r0, #15
	mov r1, #255
	add r2, r1, #0
	bic r2, r0
	add r0, r2, #0
	strh r0, [r4, #32]
	lsl r0, r6, #16
	asr r0, r0, #15
	bic r1, r0
	b _080521D2
_080520FC:
	lsl r0, r5, #16
	asr r0, r0, #18
	mov r1, #255
	add r2, r1, #0
	bic r2, r0
	add r0, r2, #0
	strh r0, [r4, #32]
	lsl r0, r6, #16
	asr r0, r0, #18
	bic r1, r0
	b _080521D2
_08052112:
	lsl r0, r5, #16
	asr r0, r0, #14
	mov r1, #255
	add r2, r1, #0
	bic r2, r0
	add r0, r2, #0
	strh r0, [r4, #32]
	lsl r0, r6, #16
	asr r0, r0, #14
	bic r1, r0
	b _080521D2
_08052128:
	mov r1, #24
	ldrsh r0, [r4, r1]
	mov r2, #26
	ldrsh r1, [r4, r2]
	add r3, sp, #4
	mov r2, sp
	bl sub_08051A2C
	ldr r1, [sp, #0]
	add r1, #255
	lsl r0, r5, #16
	asr r0, r0, #17
	mov r2, #255
	and r0, r2
	sub r1, r1, r0
	strh r1, [r4, #32]
	ldr r1, [sp, #4]
	add r1, #255
	lsl r0, r6, #16
	asr r0, r0, #17
	b _080521CE
_08052152:
	mov r1, #24
	ldrsh r0, [r4, r1]
	mov r2, #26
	ldrsh r1, [r4, r2]
	add r3, sp, #4
	mov r2, sp
	bl sub_08051A2C
	ldr r1, [sp, #0]
	add r1, #255
	lsl r0, r5, #16
	asr r0, r0, #15
	mov r2, #255
	and r0, r2
	sub r1, r1, r0
	strh r1, [r4, #32]
	ldr r1, [sp, #4]
	add r1, #255
	lsl r0, r6, #16
	asr r0, r0, #15
	b _080521CE
_0805217C:
	mov r1, #24
	ldrsh r0, [r4, r1]
	mov r2, #26
	ldrsh r1, [r4, r2]
	add r3, sp, #4
	mov r2, sp
	bl sub_08051A2C
	ldr r1, [sp, #0]
	add r1, #255
	lsl r0, r5, #16
	asr r0, r0, #18
	mov r2, #255
	and r0, r2
	sub r1, r1, r0
	strh r1, [r4, #32]
	ldr r1, [sp, #4]
	add r1, #255
	lsl r0, r6, #16
	asr r0, r0, #18
	b _080521CE
_080521A6:
	mov r1, #24
	ldrsh r0, [r4, r1]
	mov r2, #26
	ldrsh r1, [r4, r2]
	add r3, sp, #4
	mov r2, sp
	bl sub_08051A2C
	ldr r1, [sp, #0]
	add r1, #255
	lsl r0, r5, #16
	asr r0, r0, #14
	mov r2, #255
	and r0, r2
	sub r1, r1, r0
	strh r1, [r4, #32]
	ldr r1, [sp, #4]
	add r1, #255
	lsl r0, r6, #16
	asr r0, r0, #14
_080521CE:
	and r0, r2
	sub r1, r1, r0
_080521D2:
	strh r1, [r4, #34]
_080521D4:
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
