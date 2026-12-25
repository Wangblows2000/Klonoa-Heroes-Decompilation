	thumb_func_start sub_0801FE64
sub_0801FE64:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r7, r1, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r5, r0, #25
	add r0, r6, #0
	mov r1, #56
	bl sub_08006590
	cmp r0, #0
	beq _0801FEA2
	mov r1, #1
	and r1, r5
	cmp r1, #0
	beq _0801FE98
	ldr r0, [r0, #4]
	ldr r1, [r6, #4]
	sub r0, r0, r1
	add r1, r7, #0
	bl __divsi3
	str r0, [r6, #16]
	mov r0, #0
	b _0801FEBE
_0801FE98:
	str r1, [r6, #16]
	ldr r0, [r0, #12]
	ldr r1, [r6, #12]
	sub r0, r0, r1
	b _0801FEB8
_0801FEA2:
	ldr r4, _0801FEE8
	lsl r5, r5, #3
	add r0, r5, r4
	ldr r0, [r0, #0]
	add r1, r7, #0
	bl __divsi3
	str r0, [r6, #16]
	add r4, #4
	add r5, r5, r4
	ldr r0, [r5, #0]
_0801FEB8:
	add r1, r7, #0
	bl __divsi3
_0801FEBE:
	str r0, [r6, #24]
	ldr r0, _0801FEEC
	ldr r1, [r6, #16]
	ldr r2, [r0, #0]
	add r0, r1, #0
	mul r0, r2
	cmp r0, #0
	bge _0801FED0
	add r0, #255
_0801FED0:
	asr r0, r0, #8
	str r0, [r6, #16]
	ldr r0, [r6, #24]
	mul r0, r2
	cmp r0, #0
	bge _0801FEDE
	add r0, #255
_0801FEDE:
	asr r0, r0, #8
	str r0, [r6, #24]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0801FEE8:
	.4byte gUnk_08068460
_0801FEEC:
	.4byte gUnk_03003080
