	thumb_func_start sub_0801C21C
sub_0801C21C:
	push {r4, r5, r6, r7, lr}
	add r7, r1, #0
	ldr r6, _0801C254
	ldr r0, [r0, #52]
	ldrb r0, [r0, #23]
	bl sub_08054F2C
	add r5, r0, #0
	mov r4, #0
_0801C22E:
	lsl r0, r5, #4
	add r0, r0, r4
	mov r1, #1
	bl sub_08054F80
	lsl r2, r4, #1
	lsl r1, r7, #5
	add r2, r2, r1
	mov r3, #157
	lsl r3, r3, #2
	add r1, r6, r3
	add r1, r1, r2
	strh r0, [r1, #0]
	add r4, #1
	cmp r4, #15
	ble _0801C22E
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0801C254:
	.4byte gUnk_020316C0
