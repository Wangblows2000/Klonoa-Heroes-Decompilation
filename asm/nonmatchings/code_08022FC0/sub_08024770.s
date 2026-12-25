	thumb_func_start sub_08024770
sub_08024770:
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	add r7, r0, #0
	add r5, r1, #0
	cmp r5, #0
	beq _08024788
	mov r0, #30
	ldrsh r1, [r5, r0]
	mov r0, #1
	neg r0, r0
	cmp r1, r0
	beq _080247C6
_08024788:
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _080247C6
	add r0, r4, #0
	bl sub_08052FE0
	bl sub_08052684
	add r6, r0, #0
	str r6, [r4, #56]
	cmp r6, #0
	beq _080247C6
	mov r0, #0
	str r0, [sp, #0]
	ldr r0, _080247CC
	mov r1, sp
	str r1, [r0, #0]
	str r6, [r0, #4]
	ldr r1, _080247D0
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	bl sub_08034460
	str r0, [r4, #52]
	cmp r0, #0
	bne _080247D4
	ldr r0, [r4, #56]
	bl sub_080526B4
_080247C6:
	mov r0, #0
	b _08024876
	.align 2, 0
_080247CC:
	.4byte 0x40000D4
_080247D0:
	.4byte 0x85000012
_080247D4:
	mov r0, #3
	strb r0, [r4, #0]
	strb r7, [r4, #1]
	ldr r0, _08024880
	str r0, [r4, #60]
	ldr r0, _08024884
	str r0, [r4, #64]
	add r0, r4, #0
	add r1, r5, #0
	bl sub_0802409C
	ldrb r2, [r4, #1]
	add r0, r4, #0
	add r1, r5, #0
	bl sub_08024114
	ldrb r0, [r4, #1]
	bl sub_08027CF4
	lsl r0, r0, #24
	lsr r2, r0, #24
	ldr r1, [r4, #48]
	mov r0, #128
	lsl r0, r0, #16
	orr r1, r0
	str r1, [r4, #48]
	mov r0, #1
	and r0, r2
	cmp r0, #0
	beq _08024818
	mov r0, #128
	lsl r0, r0, #4
	orr r1, r0
	str r1, [r4, #48]
_08024818:
	mov r0, #2
	and r0, r2
	cmp r0, #0
	beq _0802482A
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #3
	orr r0, r1
	str r0, [r4, #48]
_0802482A:
	mov r0, #4
	and r0, r2
	cmp r0, #0
	beq _0802483C
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #2
	orr r0, r1
	str r0, [r4, #48]
_0802483C:
	cmp r5, #0
	beq _08024844
	ldrh r0, [r5, #30]
	strh r0, [r6, #0]
_08024844:
	lsl r0, r7, #24
	lsr r0, r0, #24
	bl sub_08027CA8
	lsl r0, r0, #24
	lsr r0, r0, #24
	bl sub_080343E8
	add r1, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034CF0
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	ldr r0, [r4, #52]
	bl sub_080346BC
	add r0, r4, #0
_08024876:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08024880:
	.4byte sub_080249C8
_08024884:
	.4byte sub_08024D80
