	thumb_func_start Entity3A_State1_Sub21
Entity3A_State1_Sub21:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r5, r0, #0
	add r6, r1, #0
	ldrh r1, [r6, #0]
	mov r2, #0
	ldrsh r0, [r6, r2]
	cmp r0, #0
	bne _0801A436
	add r0, r5, #0
	mov r1, #10
	bl sub_080241B8
	add r0, r5, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r5, #0
	mov r2, #1
	mov r3, #0
	bl sub_0804E0D0
	add r4, r0, #0
	add r7, r5, #4
	cmp r4, #0
	beq _0801A412
	add r1, r4, #4
	add r0, r7, #0
	mov r2, sp
	bl sub_08053200
	add r1, r0, #0
	add r0, r4, #0
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
_0801A412:
	add r0, r5, #0
	bl sub_080241CC
	mov r1, #192
	lsl r1, r1, #1
	add r0, r7, #0
	bl sub_0801D504
	ldr r0, [r5, #52]
	mov r1, #4
	bl sub_080346A0
	mov r0, #242
	bl sub_08065D44
	ldrh r0, [r6, #0]
	sub r0, #1
	b _0801A438
_0801A436:
	sub r0, r1, #1
_0801A438:
	strh r0, [r6, #0]
	ldr r0, [r5, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801A476
	ldrh r1, [r6, #2]
	ldr r0, _0801A480
	and r0, r1
	strh r0, [r6, #2]
	ldr r0, [r5, #48]
	ldr r1, _0801A484
	and r0, r1
	ldr r1, _0801A488
	and r0, r1
	str r0, [r5, #48]
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #14
	bl sub_080347BC
	mov r0, #140
	strh r0, [r6, #0]
	mov r0, #4
	strb r0, [r5, #3]
	mov r0, #2
	strb r0, [r6, #9]
_0801A476:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0801A480:
	.4byte 0xFFEF
_0801A484:
	.4byte 0xFFFDFFFF
_0801A488:
	.4byte 0x7FFFFFFF
