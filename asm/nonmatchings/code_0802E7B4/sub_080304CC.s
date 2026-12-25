	thumb_func_start sub_080304CC
sub_080304CC:
	push {r4, lr}
	ldr r2, _08030504
	add r4, r0, #0
	add r4, #180
	ldr r3, [r4, #0]
	str r3, [r2, #0]
	mov r0, #196
	lsl r0, r0, #2
	add r1, r1, r0
	ldrh r0, [r1, #0]
	mov r1, #0
	ldrh r2, [r3, #4]
	cmp r0, r2
	bne _080304EA
	mov r1, #1
_080304EA:
	mov r2, #2
	ldrsh r0, [r3, r2]
	cmp r0, #1
	bne _080304F4
	eor r1, r0
_080304F4:
	cmp r1, #0
	beq _08030508
	mov r1, #6
	ldrsh r0, [r3, r1]
	lsl r0, r0, #2
	add r0, r3, r0
	b _0803050C
	.align 2, 0
_08030504:
	.4byte gUnk_03000040
_08030508:
	add r0, r3, #0
	add r0, #8
_0803050C:
	str r0, [r4, #0]
	mov r0, #1
	pop {r4}
	pop {r1}
	bx r1
