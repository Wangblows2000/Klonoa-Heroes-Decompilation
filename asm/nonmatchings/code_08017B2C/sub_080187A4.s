	thumb_func_start sub_080187A4
sub_080187A4:
	push {r4, r5, lr}
	add r5, r0, #0
	mov r0, #143
	lsl r0, r0, #3
	add r4, r5, r0
	add r0, r4, #0
	bl sub_0802EC94
	add r1, r0, #0
	mov r0, #1
	neg r0, r0
	cmp r1, r0
	beq _080187CA
	cmp r1, #1
	bne _080187D8
	add r0, r4, #0
	bl sub_0802EBD4
	b _080187DE
_080187CA:
	ldr r1, _080187D4
	add r0, r5, r1
	ldrb r0, [r0, #0]
	strb r0, [r5, #8]
	b _080187DE
_080187D4:
	.4byte 0x45C
_080187D8:
	add r0, r4, #0
	bl sub_0802F024
_080187DE:
	pop {r4, r5}
	pop {r0}
	bx r0
