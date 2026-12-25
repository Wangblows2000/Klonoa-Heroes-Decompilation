	thumb_func_start sub_080122F8
sub_080122F8:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r5, r0, #0
	add r6, r1, #0
	ldr r1, _08012340
	bl sub_08006590
	add r4, r0, #0
	cmp r4, #0
	beq _08012338
	add r0, r5, #4
	add r1, r4, #4
	mov r2, sp
	bl sub_08053200
	add r1, r5, #0
	add r1, #47
	strb r0, [r1, #0]
	ldr r0, [r4, #4]
	ldr r1, [r5, #4]
	sub r0, r0, r1
	ldr r1, [r4, #12]
	ldr r2, [r5, #12]
	sub r1, r1, r2
	lsl r0, r0, #8
	asr r0, r0, #16
	lsl r1, r1, #8
	asr r1, r1, #16
	bl ArcTan2
	lsr r0, r0, #8
	strb r0, [r6, #5]
_08012338:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08012340:
	.4byte 0xB504
