	thumb_func_start sub_08032438
sub_08032438:
	push {r4, lr}
	add r2, r0, #0
	add r4, r1, #0
	mov r1, #128
	ldr r0, [r2, #0]
	asr r3, r0, #8
	and r0, r1
	cmp r0, #0
	beq _0803244C
	add r3, #1
_0803244C:
	ldr r0, [r2, #4]
	asr r2, r0, #8
	and r0, r1
	cmp r0, #0
	beq _08032458
	add r2, #1
_08032458:
	sub r3, #32
	sub r2, #32
	str r3, [r4, #0]
	str r2, [r4, #4]
	add r1, r3, #0
	add r1, #64
	ldr r0, _08032478
	cmp r1, r0
	bhi _08032472
	add r0, r2, #0
	add r0, #64
	cmp r0, #223
	bls _0803247C
_08032472:
	mov r0, #0
	b _08032496
	.align 2, 0
_08032478:
	.4byte 0x12F
_0803247C:
	cmp r2, #0
	bge _08032486
	mov r0, #128
	lsl r0, r0, #1
	add r2, r2, r0
_08032486:
	cmp r3, #0
	bge _08032490
	mov r0, #128
	lsl r0, r0, #2
	add r3, r3, r0
_08032490:
	str r3, [r4, #0]
	str r2, [r4, #4]
	mov r0, #1
_08032496:
	pop {r4}
	pop {r1}
	bx r1
