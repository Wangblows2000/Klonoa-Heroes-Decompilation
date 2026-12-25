	thumb_func_start Entity27_State1
Entity27_State1:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #2]
	ldr r1, _0800EB5C
	and r1, r0
	mov r6, #0
	strh r1, [r5, #2]
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _0800EBC0
	bl sub_08054DF8
	mov r1, #10
	bl __modsi3
	cmp r0, #8
	beq _0800EBA8
	cmp r0, #9
	beq _0800EBB4
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _0800EB60
	add r0, r4, #0
	bl sub_08024E94
	b _0800EB66
	.align 2, 0
_0800EB5C:
	.4byte 0xFEEF
_0800EB60:
	add r0, r4, #0
	bl sub_080066B8
_0800EB66:
	strh r0, [r5, #4]
	add r0, r4, #0
	add r0, #47
	mov r2, #0
	ldrsb r2, [r0, r2]
	mov r3, #4
	ldrsh r1, [r5, r3]
	add r3, r0, #0
	cmp r2, r1
	bne _0800EB82
	mov r0, #120
	strh r0, [r5, #0]
	mov r0, #17
	b _0800EB88
_0800EB82:
	mov r0, #20
	strh r0, [r5, #0]
	mov r0, #2
_0800EB88:
	strb r0, [r4, #2]
	mov r0, #1
	strb r0, [r4, #3]
	ldr r2, [r4, #52]
	mov r0, #16
	ldrsb r0, [r2, r0]
	cmp r0, #4
	bne _0800EB9A
	b _0800EC96
_0800EB9A:
	mov r1, #0
	ldrsb r1, [r3, r1]
	add r0, r2, #0
	mov r2, #4
	bl sub_080347BC
	b _0800EC96
_0800EBA8:
	strh r6, [r5, #4]
	mov r0, #2
	strb r0, [r4, #2]
	mov r0, #5
	strb r0, [r4, #3]
	b _0800EC96
_0800EBB4:
	strh r6, [r5, #4]
	mov r0, #2
	strb r0, [r4, #2]
	mov r0, #7
	strb r0, [r4, #3]
	b _0800EC96
_0800EBC0:
	ldrh r1, [r5, #2]
	mov r7, #1
	add r0, r7, #0
	and r0, r1
	cmp r0, #0
	beq _0800EBF2
	mov r0, #4
	ldrsh r6, [r5, r0]
	bl sub_08054DF8
	and r0, r7
	cmp r0, #0
	beq _0800EBDE
	sub r1, r6, #2
	b _0800EBE0
_0800EBDE:
	add r1, r6, #2
_0800EBE0:
	mov r0, #6
	and r1, r0
	strh r1, [r5, #4]
	ldrh r0, [r5, #2]
	mov r1, #16
	orr r1, r0
	strh r1, [r5, #2]
	mov r0, #3
	b _0800EC54
_0800EBF2:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0800EC0E
	add r0, r4, #0
	bl sub_080242C8
	strh r0, [r5, #4]
	ldrh r0, [r5, #2]
	mov r1, #16
	orr r0, r1
	strh r0, [r5, #2]
	mov r0, #3
	b _0800EC54
_0800EC0E:
	mov r0, #64
	and r0, r1
	lsl r0, r0, #16
	lsr r6, r0, #16
	cmp r6, #0
	beq _0800EC1E
	mov r0, #9
	b _0800EC94
_0800EC1E:
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _0800EC2A
	add r0, r1, #3
_0800EC2A:
	asr r0, r0, #2
	lsl r0, r0, #2
	sub r0, r1, r0
	cmp r0, #2
	beq _0800EC4A
	cmp r0, #2
	ble _0800EC3C
	cmp r0, #3
	beq _0800EC50
_0800EC3C:
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strh r0, [r5, #4]
	mov r0, #3
	b _0800EC54
_0800EC4A:
	strh r6, [r5, #4]
	mov r0, #5
	b _0800EC54
_0800EC50:
	strh r6, [r5, #4]
	mov r0, #7
_0800EC54:
	strb r0, [r4, #3]
	add r6, r4, #0
	add r6, #47
	mov r0, #0
	ldrsb r0, [r6, r0]
	mov r2, #4
	ldrsh r1, [r5, r2]
	add r2, r4, #4
	bl sub_080243C0
	mov r2, #0
	strh r0, [r5, #4]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r1, #0
	ldrsb r1, [r6, r1]
	cmp r0, r1
	beq _0800EC90
	str r2, [r4, #24]
	str r2, [r4, #20]
	str r2, [r4, #16]
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #4
	bl sub_080347BC
	mov r0, #20
	strh r0, [r5, #0]
	b _0800EC92
_0800EC90:
	strh r2, [r5, #0]
_0800EC92:
	mov r0, #2
_0800EC94:
	strb r0, [r4, #2]
_0800EC96:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
