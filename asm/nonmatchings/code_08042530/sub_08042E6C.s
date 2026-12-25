	thumb_func_start sub_08042E6C
sub_08042E6C:
	push {r4, lr}
	add r4, r0, #0
	ldr r3, [r4, #68]
	cmp r3, #0
	beq _08042E9C
	asr r3, r3, #2
	mov r0, #255
	and r3, r0
	ldr r0, _08042E98
	lsl r1, r3, #8
	mov r2, #16
	sub r2, r2, r3
	orr r1, r2
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, [r4, #68]
	sub r0, #1
	str r0, [r4, #68]
	b _08042EA6
	.align 2, 0
_08042E98:
	.4byte 0x4000052
_08042E9C:
	mov r0, #20
	str r0, [r4, #68]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_08042EA6:
	pop {r4}
	pop {r0}
	bx r0
