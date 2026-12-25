	thumb_func_start sub_080314B8
sub_080314B8:
	push {r4, r5, r6, lr}
	add r6, r1, #0
	ldr r1, _080314F8
	add r4, r0, #0
	add r4, #180
	ldr r0, [r4, #0]
	str r0, [r1, #0]
	ldrh r0, [r0, #2]
	mov r1, #188
	lsl r1, r1, #2
	add r5, r6, r1
	ldr r1, [r5, #0]
	bl sub_0802DDF0
	cmp r0, #0
	beq _080314E8
	mov r1, #205
	lsl r1, r1, #2
	add r0, r6, r1
	ldr r2, [r5, #0]
	mov r1, #2
	mov r3, #1
	bl sub_0802CCCC
_080314E8:
	ldr r0, [r4, #0]
	add r0, #4
	str r0, [r4, #0]
	mov r0, #1
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_080314F8:
	.4byte gUnk_0300003C
