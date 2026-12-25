	thumb_func_start sub_08065B8C
sub_08065B8C:
	push {r4, r5}
	ldr r2, [r1, #64]
	ldrb r3, [r2, #0]
	cmp r3, #128
	bcs _08065B9E
	strb r3, [r1, #5]
	add r2, #1
	str r2, [r1, #64]
	b _08065BA0
_08065B9E:
	ldrb r3, [r1, #5]
_08065BA0:
	ldr r1, [r1, #32]
	cmp r1, #0
	beq _08065BC8
	mov r4, #131
	mov r5, #64
_08065BAA:
	ldrb r2, [r1, #0]
	tst r2, r4
	beq _08065BC2
	tst r2, r5
	bne _08065BC2
	ldrb r0, [r1, #17]
	cmp r0, r3
	bne _08065BC2
	mov r0, #64
	orr r2, r0
	strb r2, [r1, #0]
	b _08065BC8
_08065BC2:
	ldr r1, [r1, #52]
	cmp r1, #0
	bne _08065BAA
_08065BC8:
	pop {r4, r5}
	bx lr
