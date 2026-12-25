	thumb_func_start sub_0804D16C
sub_0804D16C:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r3, [r4, #56]
	ldr r2, [r3, #44]
	mov r5, #128
	lsl r5, r5, #13
	add r0, r2, #0
	and r0, r5
	cmp r0, #0
	beq _0804D18C
	ldr r0, _0804D188
	and r2, r0
	str r2, [r3, #44]
	b _0804D1A6
_0804D188:
	.4byte 0xFFDFFFFF
_0804D18C:
	ldr r1, _0804D1AC
	and r1, r2
	str r1, [r3, #44]
	ldr r0, [r4, #48]
	cmp r0, #0
	blt _0804D1A6
	orr r1, r5
	mov r0, #16
	orr r1, r0
	str r1, [r3, #44]
	add r0, r4, #0
	bl sub_0803ECE8
_0804D1A6:
	pop {r4, r5}
	pop {r0}
	bx r0
_0804D1AC:
	.4byte 0xFFDFFFFF
