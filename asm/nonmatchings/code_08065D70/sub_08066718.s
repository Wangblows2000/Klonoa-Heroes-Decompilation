	thumb_func_start sub_08066718
sub_08066718:
	push {r4, r5, r6, r7, lr}
	lsl r0, r0, #24
	lsr r0, r0, #24
	lsl r1, r1, #24
	lsr r5, r1, #24
	lsl r2, r2, #24
	lsr r2, r2, #24
	mov r12, r2
	cmp r0, #4
	bne _08066750
	cmp r5, #20
	bhi _08066734
	mov r5, #0
	b _08066742
_08066734:
	add r0, r5, #0
	sub r0, #21
	lsl r0, r0, #24
	lsr r5, r0, #24
	cmp r5, #59
	bls _08066742
	mov r5, #59
_08066742:
	ldr r0, _0806674C
	add r0, r5, r0
	ldrb r0, [r0, #0]
	b _080667B2
	.align 2, 0
_0806674C:
	.4byte gUnk_0806ADB0
_08066750:
	cmp r5, #35
	bhi _0806675C
	mov r0, #0
	mov r12, r0
	mov r5, #0
	b _0806676E
_0806675C:
	add r0, r5, #0
	sub r0, #36
	lsl r0, r0, #24
	lsr r5, r0, #24
	cmp r5, #130
	bls _0806676E
	mov r5, #130
	mov r1, #255
	mov r12, r1
_0806676E:
	ldr r3, _080667B8
	add r0, r5, r3
	ldrb r6, [r0, #0]
	ldr r4, _080667BC
	mov r2, #15
	add r0, r6, #0
	and r0, r2
	lsl r0, r0, #1
	add r0, r0, r4
	mov r7, #0
	ldrsh r1, [r0, r7]
	asr r0, r6, #4
	add r6, r1, #0
	asr r6, r0
	add r0, r5, #1
	add r0, r0, r3
	ldrb r1, [r0, #0]
	add r0, r1, #0
	and r0, r2
	lsl r0, r0, #1
	add r0, r0, r4
	mov r2, #0
	ldrsh r0, [r0, r2]
	asr r1, r1, #4
	asr r0, r1
	sub r0, r0, r6
	mov r7, r12
	mul r7, r0
	add r0, r7, #0
	asr r0, r0, #8
	add r0, r6, r0
	mov r1, #128
	lsl r1, r1, #4
	add r0, r0, r1
_080667B2:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_080667B8:
	.4byte gUnk_0806AD14
_080667BC:
	.4byte gUnk_0806AD98
