	thumb_func_start sub_08065470
sub_08065470:
	.global _08065470
	.thumb_func
_08065470:
	push {r4, r5, lr}
	add r5, r1, #0
	ldr r4, [r5, #32]
	cmp r4, #0
	beq _08065494
_0806547A:
	ldrb r1, [r4, #0]
	mov r0, #199
	tst r0, r1
	beq _08065488
	mov r0, #64
	orr r1, r0
	strb r1, [r4, #0]
_08065488:
	add r0, r4, #0
	bl sub_08065450
	ldr r4, [r4, #52]
	cmp r4, #0
	bne _0806547A
_08065494:
	mov r0, #0
	strb r0, [r5, #0]
	pop {r4, r5}
	pop {r0}
	bx r0
