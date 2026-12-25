	thumb_func_start sub_08024460
sub_08024460:
	push {lr}
	add r3, r0, #0
	cmp r2, #2
	beq _08024482
	cmp r2, #2
	bgt _08024472
	cmp r2, #0
	beq _0802447C
	b _080244A0
_08024472:
	cmp r2, #4
	beq _08024488
	cmp r2, #6
	beq _08024496
	b _080244A0
_0802447C:
	ldr r0, [r1, #8]
	ldr r1, [r3, #8]
	b _0802449A
_08024482:
	ldr r0, [r1, #0]
	ldr r1, [r3, #0]
	b _0802448C
_08024488:
	ldr r0, [r1, #8]
	ldr r1, [r3, #8]
_0802448C:
	sub r0, r0, r1
	cmp r0, #0
	ble _080244A0
_08024492:
	mov r0, #1
	b _080244A2
_08024496:
	ldr r0, [r1, #0]
	ldr r1, [r3, #0]
_0802449A:
	sub r0, r0, r1
	cmp r0, #0
	blt _08024492
_080244A0:
	mov r0, #0
_080244A2:
	pop {r1}
	bx r1
