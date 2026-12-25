	thumb_func_start sub_08061400
sub_08061400:
	push {r4, lr}
	add r4, r0, #0
	add r3, r1, #0
	mov r2, #0
_08061408:
	add r0, r4, r2
	add r1, r3, r2
	ldrb r0, [r0, #0]
	ldrb r1, [r1, #0]
	cmp r0, r1
	beq _08061418
	mov r0, #0
	b _08061420
_08061418:
	add r2, #1
	cmp r2, #4
	ble _08061408
	mov r0, #1
_08061420:
	pop {r4}
	pop {r1}
	bx r1
