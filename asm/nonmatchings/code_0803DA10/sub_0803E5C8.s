	thumb_func_start sub_0803E5C8
sub_0803E5C8:
	push {r4, lr}
	sub sp, #4
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _0803E5F8
	bl sub_08052FE0
	bl sub_08052684
	str r0, [r4, #56]
	mov r1, #0
	str r1, [sp, #0]
	ldr r1, _0803E604
	mov r2, sp
	str r2, [r1, #0]
	str r0, [r1, #4]
	ldr r0, _0803E608
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	bl sub_08034460
	str r0, [r4, #52]
_0803E5F8:
	add r0, r4, #0
	add sp, #4
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0803E604:
	.4byte 0x40000D4
_0803E608:
	.4byte 0x85000012
