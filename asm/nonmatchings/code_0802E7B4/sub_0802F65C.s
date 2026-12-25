	thumb_func_start sub_0802F65C
sub_0802F65C:
	push {lr}
	add r3, r0, #0
	ldr r1, _0802F680
	add r0, #180
	ldr r0, [r0, #0]
	str r0, [r1, #0]
	mov r1, #2
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bne _0802F684
	add r0, r3, #0
	add r0, #176
	ldr r1, [r0, #0]
	mov r2, #3
	neg r2, r2
	and r1, r2
	b _0802F68E
	.align 2, 0
_0802F680:
	.4byte gUnk_03000038
_0802F684:
	add r0, r3, #0
	add r0, #176
	ldr r1, [r0, #0]
	mov r2, #2
	orr r1, r2
_0802F68E:
	str r1, [r0, #0]
	add r1, r3, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	pop {r1}
	bx r1
