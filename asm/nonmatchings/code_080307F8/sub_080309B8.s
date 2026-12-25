	thumb_func_start sub_080309B8
sub_080309B8:
	push {r4, r5, r6, lr}
	add r3, r1, #0
	ldr r4, _08030A04
	add r6, r0, #0
	add r6, #180
	ldr r2, [r6, #0]
	str r2, [r4, #0]
	mov r0, #204
	lsl r0, r0, #1
	add r5, r3, r0
	ldr r0, [r5, #0]
	mov r1, #32
	orr r0, r1
	str r0, [r5, #0]
	mov r1, #220
	lsl r1, r1, #1
	add r0, r3, r1
	ldrh r1, [r2, #2]
	bl sub_08033854
	ldr r0, [r4, #0]
	ldrh r1, [r0, #0]
	mov r0, #169
	lsl r0, r0, #1
	cmp r1, r0
	bne _080309F6
	ldr r0, [r5, #0]
	mov r1, #128
	lsl r1, r1, #6
	orr r0, r1
	str r0, [r5, #0]
_080309F6:
	ldr r0, [r6, #0]
	add r0, #4
	str r0, [r6, #0]
	mov r0, #1
	pop {r4, r5, r6}
	pop {r1}
	bx r1
_08030A04:
	.4byte gUnk_0300003C
