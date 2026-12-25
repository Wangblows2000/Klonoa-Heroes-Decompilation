	thumb_func_start Entity80_Update
Entity80_Update:
	push {r4, r5, r6, r7, lr}
	sub sp, #28
	add r5, r0, #0
	ldr r6, [r5, #56]
	ldr r1, [r5, #76]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _080035B8
	mov r4, #128
	lsl r4, r4, #8
	and r4, r1
	cmp r4, #0
	bne _080035B8
	lsr r0, r1, #2
	mov r1, #1
	bic r1, r0
	add r2, sp, #24
	add r0, r5, #0
	bl sub_08024218
	cmp r0, #0
	beq _080035AE
	ldr r1, [sp, #24]
	mov r2, #1
	mov r3, #1
	bl sub_0804779C
	ldr r0, [r5, #76]
	mov r1, #4
	orr r0, r1
	str r0, [r5, #76]
	strh r4, [r6, #0]
	b _080035B8
_080035AE:
	ldr r0, [r5, #76]
	mov r1, #5
	neg r1, r1
	and r0, r1
	str r0, [r5, #76]
_080035B8:
	ldr r1, _08003628
	ldrb r0, [r5, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r5, #0
	bl _call_via_r1
	ldrb r0, [r5, #0]
	cmp r0, #0
	bne _080035D0
	b _08003706
_080035D0:
	ldr r0, [r5, #76]
	mov r1, #128
	lsl r1, r1, #1
	and r0, r1
	cmp r0, #0
	beq _080036A2
	ldr r0, [r5, #16]
	ldr r1, [r5, #28]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r5, #24]
	ldr r1, [r5, #36]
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
	add r0, r5, #4
	bl sub_080511E0
	cmp r0, #0
	bne _0800362C
	ldr r0, [r5, #4]
	ldr r1, [sp, #0]
	add r0, r0, r1
	str r0, [r5, #4]
	ldr r0, [r5, #12]
	ldr r1, [sp, #8]
	add r0, r0, r1
	str r0, [r5, #12]
	ldr r0, [r5, #76]
	mov r1, #2
	neg r1, r1
	and r0, r1
	b _08003632
	.align 2, 0
_08003628:
	.4byte gUnk_082500D0
_0800362C:
	ldr r0, [r5, #76]
	mov r1, #1
	orr r0, r1
_08003632:
	str r0, [r5, #76]
	add r0, r5, #0
	add r0, #28
	mov r1, #128
	lsl r1, r1, #4
	mov r2, #32
	bl sub_08007840
	ldr r0, [r5, #76]
	mov r1, #128
	lsl r1, r1, #8
	and r0, r1
	cmp r0, #0
	bne _080036A2
	ldrh r1, [r6, #44]
	mov r2, #44
	ldrsh r0, [r6, r2]
	cmp r0, #0
	beq _0800365C
	sub r0, r1, #1
	strh r0, [r6, #44]
_0800365C:
	ldr r0, [r5, #80]
	cmp r0, #0
	bgt _0800366A
	ldr r0, [r5, #8]
	cmp r0, #0
	bne _0800366A
	strh r0, [r6, #0]
_0800366A:
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #0
	bgt _080036A2
	mov r4, #0
	str r4, [r5, #24]
	str r4, [r5, #20]
	str r4, [r5, #16]
	str r4, [r5, #36]
	str r4, [r5, #32]
	str r4, [r5, #28]
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #4
	bl sub_080347BC
	strh r4, [r6, #44]
	mov r0, #11
	strb r0, [r5, #2]
	ldr r0, [r5, #76]
	mov r1, #128
	lsl r1, r1, #8
	orr r0, r1
	str r0, [r5, #76]
_080036A2:
	ldr r0, [r5, #80]
	sub r0, #1
	str r0, [r5, #80]
	ldr r0, _080036F0
	ldr r0, [r0, #32]
	cmp r0, #0
	bne _08003706
	ldr r1, [r5, #76]
	mov r7, #128
	lsl r7, r7, #8
	add r4, r1, #0
	and r4, r7
	cmp r4, #0
	bne _08003706
	mov r0, #128
	lsl r0, r0, #1
	and r1, r0
	cmp r1, #0
	beq _080036F4
	str r4, [r5, #36]
	str r4, [r5, #32]
	str r4, [r5, #28]
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #4
	bl sub_080347BC
	strh r4, [r6, #44]
	mov r0, #11
	strb r0, [r5, #2]
	ldr r0, [r5, #76]
	orr r0, r7
	str r0, [r5, #76]
	b _08003706
	.align 2, 0
_080036F0:
	.4byte gUnk_020316C0
_080036F4:
	ldr r0, [r5, #56]
	bl sub_080526B4
	ldr r0, [r5, #52]
	bl sub_080344B0
	add r0, r5, #0
	bl sub_08052FE0
_08003706:
	add sp, #28
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
