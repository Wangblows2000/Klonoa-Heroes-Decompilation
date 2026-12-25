	thumb_func_start sub_08014928
sub_08014928:
	push {r4, r5, lr}
	ldr r5, [r1, #4]
	ldr r2, [r0, #4]
	sub r5, r5, r2
	asr r5, r5, #8
	add r2, r5, #0
	mul r2, r5
	add r5, r2, #0
	ldr r4, [r1, #12]
	ldr r1, [r0, #12]
	sub r4, r4, r1
	asr r4, r4, #8
	add r1, r4, #0
	mul r1, r4
	add r4, r1, #0
	bl sub_08024EA4
	add r2, r0, #0
	mul r2, r0
	add r0, r2, #0
	add r5, r5, r4
	cmp r5, r0
	blt _0801495A
	mov r0, #0
	b _0801495C
_0801495A:
	mov r0, #1
_0801495C:
	pop {r4, r5}
	pop {r1}
	bx r1
