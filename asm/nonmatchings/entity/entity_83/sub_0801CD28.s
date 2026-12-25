	thumb_func_start sub_0801CD28
sub_0801CD28:
	push {r4, lr}
	add r3, r0, #0
	add r2, r1, #0
	mov r0, #130
	add r1, r3, #0
	bl sub_0801CB74
	add r4, r0, #0
	cmp r4, #0
	beq _0801CD70
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	add r0, r4, #0
	mov r1, #8
	mov r2, #8
	bl sub_080410D0
	ldr r0, [r4, #48]
	ldr r1, _0801CD6C
	and r0, r1
	mov r1, #128
	lsl r1, r1, #15
	orr r0, r1
	str r0, [r4, #48]
	add r0, r4, #0
	b _0801CD72
	.align 2, 0
_0801CD6C:
	.4byte 0xFF7FFFFF
_0801CD70:
	mov r0, #0
_0801CD72:
	pop {r4}
	pop {r1}
	bx r1
