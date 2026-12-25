	thumb_func_start sub_0803168C
sub_0803168C:
	push {lr}
	add r3, r0, #0
	add r2, r1, #0
	ldr r1, _080316B4
	add r0, #180
	ldr r0, [r0, #0]
	str r0, [r1, #0]
	mov r1, #2
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bne _080316B8
	mov r1, #204
	lsl r1, r1, #1
	add r0, r2, r1
	ldr r1, [r0, #0]
	mov r2, #128
	lsl r2, r2, #4
	orr r1, r2
	b _080316C4
	.align 2, 0
_080316B4:
	.4byte gUnk_03000038
_080316B8:
	mov r1, #204
	lsl r1, r1, #1
	add r0, r2, r1
	ldr r1, [r0, #0]
	ldr r2, _080316D8
	and r1, r2
_080316C4:
	str r1, [r0, #0]
	add r1, r3, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	pop {r1}
	bx r1
	.align 2, 0
_080316D8:
	.4byte 0xFFFFF7FF
