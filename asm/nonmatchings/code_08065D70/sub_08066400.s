	thumb_func_start sub_08066400
sub_08066400:
	push {r4, r5, r6, r7, lr}
	add r7, r0, #0
	add r6, r1, #0
	lsl r2, r2, #24
	lsr r4, r2, #24
	cmp r4, #0
	beq _08066464
	cmp r4, #16
	bls _08066414
	mov r4, #16
_08066414:
	ldr r0, _0806646C
	ldr r5, [r0, #0]
	ldr r1, [r5, #0]
	ldr r0, _08066470
	cmp r1, r0
	bne _08066464
	add r0, r1, #1
	str r0, [r5, #0]
	add r0, r7, #0
	bl sub_080660AC
	str r6, [r7, #44]
	strb r4, [r7, #8]
	mov r0, #128
	lsl r0, r0, #24
	str r0, [r7, #4]
	cmp r4, #0
	beq _08066448
	mov r1, #0
_0806643A:
	strb r1, [r6, #0]
	sub r0, r4, #1
	lsl r0, r0, #24
	lsr r4, r0, #24
	add r6, #80
	cmp r4, #0
	bne _0806643A
_08066448:
	ldr r0, [r5, #32]
	cmp r0, #0
	beq _08066458
	str r0, [r7, #56]
	ldr r0, [r5, #36]
	str r0, [r7, #60]
	mov r0, #0
	str r0, [r5, #32]
_08066458:
	str r7, [r5, #36]
	ldr r0, _08066474
	str r0, [r5, #32]
	ldr r0, _08066470
	str r0, [r5, #0]
	str r0, [r7, #52]
_08066464:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0806646C:
	.4byte gUnk_03007FF0
_08066470:
	.4byte 0x68736D53
_08066474:
	.4byte 0x80656B1
