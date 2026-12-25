	thumb_func_start sub_080245B4
sub_080245B4:
	push {r4, lr}
	add r3, r0, #0
	cmp r3, #0
	bne _080245C2
	b _080245DA
_080245BE:
	add r0, r1, #0
	b _080245DE
_080245C2:
	mov r1, #0
	ldr r0, _080245E4
	mov r4, #154
	lsl r4, r4, #1
	add r2, r0, r4
_080245CC:
	ldr r0, [r2, #0]
	cmp r3, r0
	beq _080245BE
	add r2, #4
	add r1, #1
	cmp r1, #2
	ble _080245CC
_080245DA:
	mov r0, #1
	neg r0, r0
_080245DE:
	pop {r4}
	pop {r1}
	bx r1
_080245E4:
	.4byte gUnk_03003670
