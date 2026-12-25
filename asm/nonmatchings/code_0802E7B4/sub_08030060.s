	thumb_func_start sub_08030060
sub_08030060:
	push {r4, lr}
	sub sp, #24
	add r2, r1, #0
	add r0, #196
	ldr r3, [r0, #0]
	str r3, [r2, #20]
	ldr r0, [r2, #16]
	mov r1, #1
	orr r0, r1
	str r0, [r2, #16]
	ldr r0, [r2, #4]
	str r0, [sp, #8]
	str r0, [sp, #12]
	ldr r0, [r2, #0]
	str r0, [sp, #16]
	add r1, sp, #16
	str r0, [r1, #4]
	add r2, #24
	ldr r0, _080300A0
	ldr r4, [r0, #0]
	ldrb r0, [r4, #2]
	str r0, [sp, #0]
	ldrb r0, [r4, #3]
	str r0, [sp, #4]
	add r0, r2, #0
	add r2, sp, #8
	bl sub_0802FE3C
	add sp, #24
	pop {r4}
	pop {r0}
	bx r0
_080300A0:
	.4byte gUnk_03000044
