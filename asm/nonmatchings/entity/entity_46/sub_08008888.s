	thumb_func_start sub_08008888
sub_08008888:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r6, [sp, #20]
	ldr r0, [sp, #24]
	mov r12, r0
	ldr r7, [sp, #28]
	add r0, r4, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #2
	beq _080088C2
	cmp r0, #2
	ble _080088B0
	cmp r0, #4
	beq _080088D4
	cmp r0, #6
	beq _080088F4
_080088B0:
	ldr r0, [r4, #4]
	asr r0, r0, #8
	add r1, r0, #0
	sub r1, #16
	str r1, [r5, #0]
	add r0, #16
	str r0, [r2, #0]
	ldr r0, [r4, #12]
	b _08008904
_080088C2:
	ldr r0, [r4, #12]
	asr r0, r0, #8
	add r1, r0, #0
	sub r1, #16
	str r1, [r5, #0]
	add r0, #16
	str r0, [r2, #0]
	ldr r0, [r4, #4]
	b _080088E4
_080088D4:
	ldr r0, [r4, #4]
	asr r0, r0, #8
	add r1, r0, #0
	sub r1, #16
	str r1, [r5, #0]
	add r0, #16
	str r0, [r2, #0]
	ldr r0, [r4, #12]
_080088E4:
	asr r0, r0, #8
	sub r1, r0, r7
	str r1, [r3, #0]
	add r0, #8
	str r0, [r6, #0]
	mov r0, r12
	str r3, [r0, #0]
	b _08008914
_080088F4:
	ldr r0, [r4, #12]
	asr r0, r0, #8
	add r1, r0, #0
	sub r1, #16
	str r1, [r5, #0]
	add r0, #16
	str r0, [r2, #0]
	ldr r0, [r4, #4]
_08008904:
	asr r0, r0, #8
	add r1, r0, #0
	sub r1, #8
	str r1, [r3, #0]
	add r0, r0, r7
	str r0, [r6, #0]
	mov r0, r12
	str r6, [r0, #0]
_08008914:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
