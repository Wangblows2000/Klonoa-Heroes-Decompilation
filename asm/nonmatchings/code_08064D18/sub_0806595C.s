	thumb_func_start sub_0806595C
sub_0806595C:
	ldrb r1, [r4, #18]
	mov r0, #20
	ldrsb r2, [r4, r0]
	mov r3, #128
	add r3, r3, r2
	mul r3, r1
	ldrb r0, [r5, #16]
	mul r0, r3
	asr r0, r0, #14
	cmp r0, #255
	bls _08065974
	mov r0, #255
_08065974:
	strb r0, [r4, #2]
	mov r3, #127
	sub r3, r3, r2
	mul r3, r1
	ldrb r0, [r5, #17]
	mul r0, r3
	asr r0, r0, #14
	cmp r0, #255
	bls _08065988
	mov r0, #255
_08065988:
	strb r0, [r4, #3]
	bx lr
