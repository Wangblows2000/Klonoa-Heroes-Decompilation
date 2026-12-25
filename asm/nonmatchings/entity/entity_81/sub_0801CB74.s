	thumb_func_start sub_0801CB74
sub_0801CB74:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r4, r1, #0
	mov r9, r2
	mov r1, #0
	bl sub_08024648
	add r7, r0, #0
	cmp r7, #0
	bne _0801CB90
	mov r0, #0
	b _0801CC38
_0801CB90:
	ldr r0, _0801CC44
	str r0, [r7, #60]
	ldr r0, [r7, #52]
	mov r1, #129
	bl sub_08034CB0
	ldr r0, [r7, #52]
	mov r1, #1
	bl sub_080346A0
	ldr r0, [r4, #0]
	str r0, [r7, #4]
	ldr r0, [r4, #4]
	str r0, [r7, #8]
	ldr r0, [r4, #8]
	str r0, [r7, #12]
	mov r0, r9
	bl sub_080066A8
	add r4, r0, #0
	bl sub_08054DF8
	lsl r4, r4, #24
	lsr r1, r4, #24
	add r4, r0, #0
	cmp r0, #0
	bge _0801CBC8
	add r4, #63
_0801CBC8:
	asr r4, r4, #6
	lsl r4, r4, #6
	sub r4, r0, r4
	add r4, r1, r4
	add r5, r4, #0
	sub r5, #32
	bl sub_08054DF8
	mov r2, #128
	lsl r2, r2, #1
	and r2, r0
	mov r0, #128
	lsl r0, r0, #2
	add r2, r2, r0
	ldr r0, _0801CC48
	mov r8, r0
	add r4, #32
	mov r6, #255
	and r4, r6
	lsl r4, r4, #1
	add r4, r8
	ldrh r0, [r4, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	add r1, r0, #0
	mul r1, r2
	asr r1, r1, #8
	ldr r0, [r7, #16]
	add r0, r0, r1
	str r0, [r7, #16]
	mov r3, #0
	str r3, [r7, #20]
	and r5, r6
	lsl r5, r5, #1
	add r5, r8
	ldrh r0, [r5, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	add r1, r0, #0
	mul r1, r2
	asr r1, r1, #8
	ldr r0, [r7, #24]
	add r0, r0, r1
	str r0, [r7, #24]
	str r3, [r7, #68]
	mov r0, r9
	str r0, [r7, #72]
	bl sub_08025044
	cmp r0, #0
	beq _0801CC36
	add r0, r7, #0
	mov r1, #150
	bl sub_08024164
_0801CC36:
	add r0, r7, #0
_0801CC38:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0801CC44:
	.4byte sub_08024A98
_0801CC48:
	.4byte gUnk_0806A82C
