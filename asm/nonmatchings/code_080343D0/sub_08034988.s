	thumb_func_start sub_08034988
sub_08034988:
	push {r4, lr}
	add r2, r0, #0
	add r4, r1, #0
	ldrb r3, [r4, #9]
	strb r3, [r2, #15]
	cmp r3, #1
	bne _080349A0
	ldrh r1, [r2, #20]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _080349E8
_080349A0:
	cmp r3, #2
	bne _080349AE
	ldrh r1, [r2, #20]
	mov r0, #8
	and r0, r1
	cmp r0, #0
	bne _080349E8
_080349AE:
	cmp r3, #3
	bne _080349C0
	ldrh r1, [r2, #20]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _080349E8
	mov r3, #6
	strb r3, [r2, #15]
_080349C0:
	cmp r3, #1
	bne _080349D2
	ldrb r0, [r4, #8]
	lsr r0, r0, #4
	ldrb r1, [r2, #22]
	add r0, r0, r1
	ldrb r1, [r2, #23]
	add r1, r0, r1
	b _080349D6
_080349D2:
	ldrb r0, [r4, #8]
	lsr r1, r0, #4
_080349D6:
	ldr r2, [r2, #0]
	ldr r0, [r2, #8]
	add r2, r2, r0
	lsl r0, r1, #5
	add r2, r2, r0
	add r0, r3, #0
	mov r1, #1
	bl sub_08054FA8
_080349E8:
	pop {r4}
	pop {r0}
	bx r0
