	thumb_func_start sub_0802FB1C
sub_0802FB1C:
	push {r4, lr}
	add r3, r0, #0
	ldr r0, _0802FB3C
	add r1, r3, #0
	add r1, #180
	ldr r2, [r1, #0]
	str r2, [r0, #0]
	mov r1, #2
	ldrsh r0, [r2, r1]
	cmp r0, #3
	bne _0802FB40
	add r1, r3, #0
	add r1, #196
	mov r4, #4
	ldrsh r0, [r2, r4]
	b _0802FB46
_0802FB3C:
	.4byte gUnk_03000040
_0802FB40:
	add r1, r3, #0
	add r1, #196
	mov r0, #0
_0802FB46:
	str r0, [r1, #0]
	add r1, r3, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #8
	str r0, [r1, #0]
	mov r0, #1
	pop {r4}
	pop {r1}
	bx r1
