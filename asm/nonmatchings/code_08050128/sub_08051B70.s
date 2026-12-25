	thumb_func_start sub_08051B70
sub_08051B70:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r4, r0, #0
	lsl r2, r2, #16
	lsr r5, r2, #16
	lsl r3, r3, #16
	lsr r6, r3, #16
	mov r0, #23
	ldrsb r0, [r4, r0]
	cmp r0, #10
	bls _08051B88
	b _08051CEA
_08051B88:
	lsl r0, r0, #2
	ldr r1, _08051B94
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08051B94:
	.4byte _08051B98
_08051B98:
	.4byte _08051BC4
	.4byte _08051BD6
	.4byte _08051BE8
	.4byte _08051BFA
	.4byte _08051C0C
	.4byte _08051C1E
	.4byte _08051C42
	.4byte _08051C66
	.4byte _08051C8A
	.4byte _08051CAE
	.4byte _08051CC0
_08051BC4:
	lsl r0, r5, #16
	asr r0, r0, #16
	mov r1, #7
	and r0, r1
	strh r0, [r4, #32]
	lsl r0, r6, #16
	asr r0, r0, #16
	and r0, r1
	b _08051CE8
_08051BD6:
	lsl r0, r5, #16
	asr r0, r0, #17
	mov r1, #255
	and r0, r1
	strh r0, [r4, #32]
	lsl r0, r6, #16
	asr r0, r0, #17
	and r0, r1
	b _08051CE8
_08051BE8:
	lsl r0, r5, #16
	asr r0, r0, #15
	mov r1, #255
	and r0, r1
	strh r0, [r4, #32]
	lsl r0, r6, #16
	asr r0, r0, #15
	and r0, r1
	b _08051CE8
_08051BFA:
	lsl r0, r5, #16
	asr r0, r0, #18
	mov r1, #255
	and r0, r1
	strh r0, [r4, #32]
	lsl r0, r6, #16
	asr r0, r0, #18
	and r0, r1
	b _08051CE8
_08051C0C:
	lsl r0, r5, #16
	asr r0, r0, #14
	mov r1, #255
	and r0, r1
	strh r0, [r4, #32]
	lsl r0, r6, #16
	asr r0, r0, #14
	and r0, r1
	b _08051CE8
_08051C1E:
	mov r1, #24
	ldrsh r0, [r4, r1]
	mov r2, #26
	ldrsh r1, [r4, r2]
	add r3, sp, #4
	mov r2, sp
	bl sub_08051A2C
	lsl r1, r5, #16
	asr r1, r1, #17
	mov r2, #255
	and r1, r2
	ldr r0, [sp, #0]
	add r0, r0, r1
	strh r0, [r4, #32]
	lsl r1, r6, #16
	asr r1, r1, #17
	b _08051CE2
_08051C42:
	mov r1, #24
	ldrsh r0, [r4, r1]
	mov r2, #26
	ldrsh r1, [r4, r2]
	add r3, sp, #4
	mov r2, sp
	bl sub_08051A2C
	lsl r1, r5, #16
	asr r1, r1, #15
	mov r2, #255
	and r1, r2
	ldr r0, [sp, #0]
	add r0, r0, r1
	strh r0, [r4, #32]
	lsl r1, r6, #16
	asr r1, r1, #15
	b _08051CE2
_08051C66:
	mov r1, #24
	ldrsh r0, [r4, r1]
	mov r2, #26
	ldrsh r1, [r4, r2]
	add r3, sp, #4
	mov r2, sp
	bl sub_08051A2C
	lsl r1, r5, #16
	asr r1, r1, #18
	mov r2, #255
	and r1, r2
	ldr r0, [sp, #0]
	add r0, r0, r1
	strh r0, [r4, #32]
	lsl r1, r6, #16
	asr r1, r1, #18
	b _08051CE2
_08051C8A:
	mov r1, #24
	ldrsh r0, [r4, r1]
	mov r2, #26
	ldrsh r1, [r4, r2]
	add r3, sp, #4
	mov r2, sp
	bl sub_08051A2C
	lsl r1, r5, #16
	asr r1, r1, #14
	mov r2, #255
	and r1, r2
	ldr r0, [sp, #0]
	add r0, r0, r1
	strh r0, [r4, #32]
	lsl r1, r6, #16
	asr r1, r1, #14
	b _08051CE2
_08051CAE:
	lsl r0, r5, #16
	asr r0, r0, #16
	mov r1, #255
	and r0, r1
	strh r0, [r4, #32]
	lsl r0, r6, #16
	asr r0, r0, #16
	and r0, r1
	b _08051CE8
_08051CC0:
	mov r1, #24
	ldrsh r0, [r4, r1]
	mov r2, #26
	ldrsh r1, [r4, r2]
	add r3, sp, #4
	mov r2, sp
	bl sub_08051A2C
	lsl r1, r5, #16
	asr r1, r1, #16
	mov r2, #255
	and r1, r2
	ldr r0, [sp, #0]
	add r0, r0, r1
	strh r0, [r4, #32]
	lsl r1, r6, #16
	asr r1, r1, #16
_08051CE2:
	and r1, r2
	ldr r0, [sp, #4]
	add r0, r0, r1
_08051CE8:
	strh r0, [r4, #34]
_08051CEA:
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
