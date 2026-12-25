	thumb_func_start sub_08031598
sub_08031598:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r5, r1, #0
	ldr r4, _080315CC
	add r0, #180
	ldr r0, [r0, #0]
	str r0, [r4, #0]
	mov r1, #205
	lsl r1, r1, #2
	add r0, r5, r1
	mov r1, #0
	bl sub_0802CC6C
	lsl r0, r0, #16
	lsr r2, r0, #16
	add r1, r2, #0
	ldr r0, [r4, #0]
	mov r3, #2
	ldrsh r0, [r0, r3]
	cmp r0, #0
	bne _080315D0
	mov r3, #128
	lsl r3, r3, #3
	add r0, r3, #0
	orr r2, r0
	b _080315D4
_080315CC:
	.4byte gUnk_03000038
_080315D0:
	ldr r0, _080315F8
	and r2, r0
_080315D4:
	cmp r1, r2
	beq _080315E4
	mov r1, #205
	lsl r1, r1, #2
	add r0, r5, r1
	mov r1, #0
	bl sub_0802CC54
_080315E4:
	add r1, r6, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_080315F8:
	.4byte 0xFBFF
