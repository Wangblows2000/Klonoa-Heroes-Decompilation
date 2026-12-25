	thumb_func_start sub_0802F600
sub_0802F600:
	push {lr}
	add r1, r0, #0
	add r3, r1, #0
	add r3, #184
	ldr r0, [r3, #0]
	cmp r0, #0
	bne _0802F630
	add r2, r1, #0
	add r2, #180
	ldr r0, [r2, #0]
	add r0, #4
	str r0, [r3, #0]
	ldr r0, _0802F62C
	ldr r1, [r2, #0]
	str r1, [r0, #0]
	mov r3, #2
	ldrsh r0, [r1, r3]
	lsl r0, r0, #2
	add r1, r1, r0
	str r1, [r2, #0]
	b _0802F638
	.align 2, 0
_0802F62C:
	.4byte gUnk_03000038
_0802F630:
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
_0802F638:
	mov r0, #1
	pop {r1}
	bx r1
