	thumb_func_start sub_0803EF68
sub_0803EF68:
	push {lr}
	cmp r0, #1
	beq _0803EF80
	cmp r0, #1
	ble _0803EF76
	cmp r0, #2
	beq _0803EF88
_0803EF76:
	lsl r0, r1, #2
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, #90
	b _0803EF8E
_0803EF80:
	lsl r0, r1, #2
	add r0, r0, r1
	add r0, #250
	b _0803EF8E
_0803EF88:
	lsl r0, r1, #4
	sub r0, r0, r1
	add r0, #80
_0803EF8E:
	pop {r1}
	bx r1
