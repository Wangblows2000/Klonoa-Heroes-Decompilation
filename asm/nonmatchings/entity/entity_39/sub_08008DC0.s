	thumb_func_start sub_08008DC0
sub_08008DC0:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	ldr r0, [r4, #12]
	asr r7, r0, #8
	ldr r0, [r4, #8]
	asr r0, r0, #8
	sub r0, r7, r0
	ldr r2, _08008E10
	add r1, r2, #0
	add r1, #100
	mov r3, #0
	ldrsh r6, [r1, r3]
	sub r3, r0, r6
	mov r0, #47
	add r0, r0, r4
	mov r12, r0
	ldrb r0, [r0, #0]
	sub r0, #3
	lsl r0, r0, #24
	lsr r0, r0, #24
	add r5, r2, #0
	cmp r0, #2
	bhi _08008E14
	mov r0, #20
	neg r0, r0
	cmp r3, r0
	bge _08008E14
	ldr r0, [r4, #4]
	asr r0, r0, #8
	add r1, r5, #0
	add r1, #98
	mov r2, #0
	ldrsh r1, [r1, r2]
	sub r2, r0, r1
	sub r3, r7, r6
	ldr r0, [r4, #52]
	mov r4, r12
	mov r1, #0
	ldrsb r1, [r4, r1]
	b _08008E44
_08008E10:
	.4byte gUnk_03005F60
_08008E14:
	mov r0, #48
	neg r0, r0
	cmp r3, r0
	bge _08008E52
	ldr r0, [r4, #4]
	asr r0, r0, #8
	add r1, r5, #0
	add r1, #98
	mov r2, #0
	ldrsh r1, [r1, r2]
	sub r2, r0, r1
	ldr r0, [r4, #12]
	asr r0, r0, #8
	add r1, r5, #0
	add r1, #100
	mov r3, #0
	ldrsh r1, [r1, r3]
	sub r3, r0, r1
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
_08008E44:
	lsl r2, r2, #16
	asr r2, r2, #16
	lsl r3, r3, #16
	asr r3, r3, #16
	bl sub_08035080
	b _08008E6E
_08008E52:
	ldr r0, [r4, #52]
	ldrb r1, [r0, #19]
	bl sub_08034B2C
	ldr r0, [r4, #52]
	add r1, r4, #4
	add r2, r4, #0
	add r2, #47
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	mov r3, #48
	bl sub_08035278
_08008E6E:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
