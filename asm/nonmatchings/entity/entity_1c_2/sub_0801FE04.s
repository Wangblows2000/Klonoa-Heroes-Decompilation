	thumb_func_start sub_0801FE04
sub_0801FE04:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r4, r0, #0
	add r7, r1, #0
	mov r8, r2
	asr r4, r4, #1
	ldr r5, _0801FE5C
	lsl r4, r4, #3
	add r0, r4, r5
	ldr r0, [r0, #0]
	mov r1, r8
	bl __divsi3
	add r6, r0, #0
	str r6, [r7, #0]
	add r5, #4
	add r4, r4, r5
	ldr r0, [r4, #0]
	mov r1, r8
	bl __divsi3
	add r1, r0, #0
	str r1, [r7, #8]
	ldr r2, _0801FE60
	ldr r0, [r2, #0]
	mul r0, r6
	cmp r0, #0
	bge _0801FE40
	add r0, #255
_0801FE40:
	asr r0, r0, #8
	str r0, [r7, #0]
	ldr r0, [r2, #0]
	mul r0, r1
	cmp r0, #0
	bge _0801FE4E
	add r0, #255
_0801FE4E:
	asr r0, r0, #8
	str r0, [r7, #8]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0801FE5C:
	.4byte gUnk_08068460
_0801FE60:
	.4byte gUnk_03003080
