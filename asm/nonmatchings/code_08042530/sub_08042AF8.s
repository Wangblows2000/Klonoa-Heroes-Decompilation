	thumb_func_start sub_08042AF8
sub_08042AF8:
	push {r4, lr}
	add r4, r0, #0
	ldr r1, [r4, #68]
	ldr r0, _08042B20
	lsl r1, r1, #14
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _08042B1A
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_08042B1A:
	pop {r4}
	pop {r0}
	bx r0
_08042B20:
	.4byte 0x4000054
