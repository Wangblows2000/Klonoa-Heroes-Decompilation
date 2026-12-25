	thumb_func_start sub_0803D87C
sub_0803D87C:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r4, [r5, #56]
	mov r0, #0
	str r0, [r5, #8]
	str r0, [r5, #16]
	str r0, [r5, #20]
	str r0, [r5, #24]
	str r0, [r5, #32]
	add r0, r5, #0
	mov r1, #48
	mov r2, #48
	bl sub_080410D0
	ldr r0, _0803D8C4
	str r0, [r4, #4]
	mov r0, #46
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r5, #52]
	bl sub_08034CF0
	add r0, r5, #0
	add r0, #45
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0803D8C8
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #6
	bl sub_080347BC
	b _0803D8D2
_0803D8C4:
	.4byte gUnk_08252448
_0803D8C8:
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #5
	bl sub_080347BC
_0803D8D2:
	mov r0, #70
	bl sub_08065D44
	mov r0, #0
	str r0, [r5, #68]
	ldrb r0, [r5, #3]
	add r0, #1
	strb r0, [r5, #3]
	pop {r4, r5}
	pop {r0}
	bx r0
