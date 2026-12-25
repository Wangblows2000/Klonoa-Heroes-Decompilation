	thumb_func_start sub_0803D06C
sub_0803D06C:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r7, r6, #0
	add r7, #47
	mov r2, #0
	ldrsb r2, [r7, r2]
	ldr r0, [r6, #76]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	add r0, r2, r0
	mov r1, #7
	and r0, r1
	ldr r5, _0803D104
	lsl r4, r0, #1
	add r4, r4, r0
	lsl r4, r4, #2
	add r3, r4, r5
	lsl r0, r2, #1
	add r0, r0, r2
	lsl r0, r0, #2
	add r0, r0, r5
	ldr r1, [r0, #0]
	lsl r1, r1, #2
	ldr r0, [r3, #0]
	add r0, r0, r1
	mov r1, #5
	bl __divsi3
	str r0, [r6, #16]
	add r2, r5, #4
	add r3, r4, r2
	mov r1, #0
	ldrsb r1, [r7, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r2
	ldr r1, [r0, #0]
	lsl r1, r1, #2
	ldr r0, [r3, #0]
	add r0, r0, r1
	mov r1, #5
	bl __divsi3
	str r0, [r6, #20]
	add r5, #8
	add r4, r4, r5
	mov r1, #0
	ldrsb r1, [r7, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r5
	ldr r1, [r0, #0]
	lsl r1, r1, #2
	ldr r0, [r4, #0]
	add r0, r0, r1
	mov r1, #5
	bl __divsi3
	str r0, [r6, #24]
	add r0, r6, #0
	add r0, #45
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0803D108
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #5
	bl sub_080347BC
	b _0803D114
_0803D104:
	.4byte gUnk_080694F8
_0803D108:
	ldr r0, [r6, #52]
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #3
	bl sub_080347BC
_0803D114:
	mov r0, #30
	str r0, [r6, #68]
	ldrb r0, [r6, #3]
	add r0, #1
	strb r0, [r6, #3]
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
