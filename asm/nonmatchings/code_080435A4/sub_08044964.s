	thumb_func_start sub_08044964
sub_08044964:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	asr r0, r0, #1
	mov r1, #16
	sub r1, r1, r0
	ldr r0, _08044998
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _08044990
	mov r0, #5
	str r0, [r4, #68]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_08044990:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08044998:
	.4byte 0x4000054
