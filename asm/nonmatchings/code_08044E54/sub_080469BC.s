	thumb_func_start sub_080469BC
sub_080469BC:
	push {r4, r5, lr}
	add r4, r0, #0
	bl sub_08046984
	add r5, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _080469F4
	add r0, r4, #0
	bl sub_080460BC
	add r1, r0, #0
	cmp r1, #0
	beq _080469E2
	mov r1, #0
	mov r0, #4
	b _080469E8
_080469E2:
	cmp r5, #0
	beq _080469EE
	mov r0, #3
_080469E8:
	strb r0, [r4, #2]
	strb r1, [r4, #3]
	b _080469F4
_080469EE:
	mov r0, #2
	strb r0, [r4, #2]
	strb r5, [r4, #3]
_080469F4:
	pop {r4, r5}
	pop {r0}
	bx r0
