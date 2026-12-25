	thumb_func_start sub_0803E31C
sub_0803E31C:
	push {r4, r5, r6, r7, lr}
	ldr r1, _0803E334
	mov r0, #181
	lsl r0, r0, #1
	add r1, r1, r0
	ldrb r6, [r1, #0]
	add r4, r6, #0
	mov r0, #0
	strb r0, [r1, #0]
	mov r5, #0
	add r7, r1, #0
	b _0803E33A
_0803E334:
	.4byte gUnk_03003670
_0803E338:
	add r5, #1
_0803E33A:
	cmp r5, #7
	bgt _0803E352
	add r4, #1
	cmp r4, #7
	bls _0803E346
	mov r4, #0
_0803E346:
	add r0, r4, #0
	bl sub_08058E2C
	cmp r0, #0
	beq _0803E338
	strb r4, [r7, #0]
_0803E352:
	ldr r0, _0803E370
	mov r1, #181
	lsl r1, r1, #1
	add r0, r0, r1
	ldrb r1, [r0, #0]
	cmp r1, r6
	beq _0803E36A
	mov r0, #197
	lsl r0, r0, #7
	mov r2, #9
	bl sub_0805597C
_0803E36A:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0803E370:
	.4byte gUnk_03003670
