	thumb_func_start Entity74_Update
Entity74_Update:
	push {r4, r5, r6, r7, lr}
	sub sp, #28
	add r4, r0, #0
	add r5, r4, #0
	add r5, #68
	ldrh r1, [r5, #2]
	mov r7, #128
	lsl r7, r7, #4
	add r0, r7, #0
	and r0, r1
	cmp r0, #0
	bne _0800B0DA
	add r2, sp, #24
	add r0, r4, #0
	mov r1, #0
	bl sub_08024218
	add r6, r0, #0
	cmp r6, #0
	beq _0800B0DA
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #3
	and r0, r1
	cmp r0, #0
	beq _0800B0CE
	add r0, r6, #0
	bl sub_080245B4
	mov r1, #0
	bl sub_080245E8
	cmp r0, #0
	bne _0800B0DA
	add r0, r6, #0
	bl sub_080245B4
	mov r1, #0
	mov r2, #1
	bl sub_08024608
	ldr r0, [r5, #8]
	add r1, r0, #0
	add r1, #68
	mov r0, #5
	strb r0, [r1, #7]
	add r0, r4, #0
	bl sub_08006718
	add r0, #64
	strb r0, [r5, #4]
	mov r0, #60
	strh r0, [r5, #0]
	str r6, [r5, #12]
	ldrh r1, [r5, #2]
	add r0, r7, #0
	orr r0, r1
	strh r0, [r5, #2]
	mov r0, #4
	strb r0, [r4, #2]
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r4, #0
	mov r2, #1
	mov r3, #0
	bl sub_0804E0D0
	mov r0, #229
	bl m4aSongNumStart
	b _0800B0DA
_0800B0CE:
	ldr r1, [sp, #24]
	add r0, r6, #0
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
_0800B0DA:
	ldr r1, _0800B14C
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r5, #0
	bl _call_via_r2
	ldrb r0, [r4, #0]
	cmp r0, #0
	beq _0800B1B8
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
	bne _0800B154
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
	ldr r0, _0800B150
	and r0, r1
	b _0800B15A
	.align 2, 0
_0800B14C:
	.4byte gUnk_082503B4
_0800B150:
	.4byte 0xFFFE
_0800B154:
	ldrh r1, [r5, #2]
	mov r0, #1
	orr r0, r1
_0800B15A:
	strh r0, [r5, #2]
	ldrh r1, [r5, #2]
	mov r0, #128
	lsl r0, r0, #4
	and r0, r1
	cmp r0, #0
	beq _0800B16E
	ldr r0, [r5, #12]
	bl sub_0803F43C
_0800B16E:
	ldrh r1, [r5, #2]
	mov r3, #128
	lsl r3, r3, #8
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	bne _0800B1B8
	ldr r1, [r4, #56]
	ldrh r2, [r1, #44]
	mov r6, #44
	ldrsh r0, [r1, r6]
	cmp r0, #0
	beq _0800B18C
	sub r0, r2, #1
	strh r0, [r1, #44]
_0800B18C:
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	bgt _0800B1A0
	ldrh r0, [r5, #2]
	add r1, r3, #0
	orr r1, r0
	strh r1, [r5, #2]
	mov r0, #6
	strb r0, [r4, #2]
_0800B1A0:
	ldr r0, [r5, #8]
	add r1, r0, #0
	add r1, #68
	ldrb r0, [r1, #7]
	cmp r0, #1
	bne _0800B1B8
	ldrh r0, [r5, #2]
	add r1, r3, #0
	orr r1, r0
	strh r1, [r5, #2]
	mov r0, #6
	strb r0, [r4, #2]
_0800B1B8:
	add sp, #28
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
