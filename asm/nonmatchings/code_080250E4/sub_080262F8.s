	thumb_func_start sub_080262F8
sub_080262F8:
	push {r4, lr}
	add r1, r0, #0
	add r3, r1, #0
	add r3, #34
	ldrb r0, [r3, #0]
	cmp r0, #0
	beq _08026314
	mov r4, #3
	mov r2, #19
	mov r0, #0
	strb r0, [r3, #0]
	add r1, #180
	mov r0, #32
	b _08026320
_08026314:
	mov r4, #3
	mov r2, #18
	mov r0, #1
	strb r0, [r3, #0]
	add r1, #180
	ldr r0, _08026334
_08026320:
	str r0, [r1, #0]
	ldr r0, _08026338
	lsl r1, r4, #2
	lsl r2, r2, #8
	orr r1, r2
	bl sub_080550D8
	pop {r4}
	pop {r0}
	bx r0
_08026334:
	.4byte 0x2020
_08026338:
	.4byte 0x4000008
