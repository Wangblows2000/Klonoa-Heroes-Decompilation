	thumb_func_start sub_080376A0
sub_080376A0:
	push {r4, lr}
	add r3, r0, #0
	lsl r1, r1, #24
	lsr r0, r1, #24
	lsl r2, r2, #24
	asr r2, r2, #24
	cmp r2, #0
	ble _080376C2
	ldrb r4, [r3, #0]
	mov r1, #0
	ldrsb r1, [r3, r1]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r1, r0
	bge _080376D4
	add r0, r2, r4
	b _080376D2
_080376C2:
	cmp r2, #0
	bge _080376D4
	ldrb r1, [r3, #0]
	mov r0, #0
	ldrsb r0, [r3, r0]
	cmp r0, #0
	beq _080376D4
	add r0, r2, r1
_080376D2:
	strb r0, [r3, #0]
_080376D4:
	pop {r4}
	pop {r0}
	bx r0
