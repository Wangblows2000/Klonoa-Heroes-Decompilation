	thumb_func_start EntityA2_Update
EntityA2_Update:
	push {r4, r5, lr}
	add r5, r0, #0
	add r4, r5, #0
	add r4, #68
	ldr r0, [r4, #8]
	ldrh r1, [r0, #0]
	ldr r0, _0800B954
	cmp r1, r0
	beq _0800B958
	ldr r0, [r5, #56]
	bl sub_080526B4
	ldr r0, [r5, #52]
	bl sub_080344B0
	add r0, r5, #0
	bl sub_08052FE0
	b _0800B9C2
	.align 2, 0
_0800B954:
	.4byte 0x3903
_0800B958:
	ldrh r1, [r4, #0]
	mov r2, #0
	ldrsh r0, [r4, r2]
	cmp r0, #0
	bgt _0800B990
	ldrh r0, [r4, #2]
	lsr r0, r0, #3
	mov r1, #1
	bic r1, r0
	add r0, r5, #0
	mov r2, #0
	bl sub_08024218
	cmp r0, #0
	beq _0800B980
	ldrh r1, [r4, #2]
	mov r0, #8
	orr r0, r1
	strh r0, [r4, #2]
	b _0800B994
_0800B980:
	ldrh r1, [r4, #2]
	ldr r0, _0800B98C
	and r0, r1
	strh r0, [r4, #2]
	b _0800B994
	.align 2, 0
_0800B98C:
	.4byte 0xFFF7
_0800B990:
	sub r0, r1, #1
	strh r0, [r4, #0]
_0800B994:
	ldr r0, [r5, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0800B9A4
	ldr r0, [r5, #52]
	bl sub_080345E4
_0800B9A4:
	ldrh r1, [r4, #2]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _0800B9C2
	ldr r0, [r5, #56]
	bl sub_080526B4
	ldr r0, [r5, #52]
	bl sub_080344B0
	add r0, r5, #0
	bl sub_08052FE0
_0800B9C2:
	pop {r4, r5}
	pop {r0}
	bx r0
