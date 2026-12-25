	thumb_func_start sub_080336A8
sub_080336A8:
	push {r4, lr}
	lsl r1, r0, #16
	lsr r0, r1, #16
	add r4, r0, #0
	mov r2, #255
	lsl r2, r2, #8
	and r2, r0
	cmp r2, #0
	bne _080336C0
	bl sub_080535A8
	b _080336EE
_080336C0:
	ldr r0, _080336F4
	cmp r2, r0
	bls _080336EE
	lsr r3, r1, #24
	mov r0, #15
	and r3, r0
	lsr r1, r1, #20
	and r1, r0
	mov r0, #15
	and r4, r0
	lsl r0, r4, #16
	lsr r2, r0, #16
	cmp r3, #15
	bne _080336E8
	mov r1, #0
	lsr r0, r0, #17
	add r3, r0, #0
	add r3, #11
	mov r0, #1
	and r2, r0
_080336E8:
	add r0, r3, #0
	bl sub_0803402C
_080336EE:
	pop {r4}
	pop {r0}
	bx r0
_080336F4:
	.4byte 0x6FFF
