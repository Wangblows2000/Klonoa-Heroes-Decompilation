	thumb_func_start sub_08009514
sub_08009514:
	push {r4, r5, lr}
	sub sp, #4
	add r4, r0, #0
	add r5, r1, #0
	ldrh r1, [r5, #2]
	mov r0, #160
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _080095DE
	lsr r0, r1, #3
	mov r1, #1
	bic r1, r0
	add r0, r4, #0
	mov r2, sp
	bl sub_08024218
	add r3, r0, #0
	cmp r3, #0
	beq _080095D6
	add r0, r4, #0
	add r0, #47
	ldrb r0, [r0, #0]
	mov r1, #3
	and r1, r0
	cmp r1, #1
	beq _08009572
	cmp r1, #1
	bgt _08009554
	cmp r1, #0
	beq _0800955E
	b _080095CE
_08009554:
	cmp r1, #2
	beq _08009590
	cmp r1, #3
	beq _080095A4
	b _080095CE
_0800955E:
	ldr r1, [r4, #4]
	ldr r0, [r3, #4]
	cmp r1, r0
	ble _0800956C
	add r0, r3, #0
	mov r1, #2
	b _080095B8
_0800956C:
	add r0, r3, #0
	mov r1, #6
	b _080095B8
_08009572:
	ldr r0, [r4, #4]
	ldr r1, [r3, #4]
	sub r0, r0, r1
	ldr r1, [r4, #12]
	add r0, r0, r1
	ldr r1, [r3, #12]
	sub r0, r0, r1
	cmp r0, #0
	ble _0800958A
	add r0, r3, #0
	mov r1, #3
	b _080095B8
_0800958A:
	add r0, r3, #0
	mov r1, #7
	b _080095B8
_08009590:
	ldr r1, [r4, #12]
	ldr r0, [r3, #12]
	cmp r1, r0
	ble _0800959E
	add r0, r3, #0
	mov r1, #4
	b _080095B8
_0800959E:
	add r0, r3, #0
	mov r1, #0
	b _080095B8
_080095A4:
	ldr r2, [r4, #4]
	ldr r0, [r3, #4]
	sub r2, r2, r0
	ldr r0, [r4, #12]
	ldr r1, [r3, #12]
	sub r0, r0, r1
	cmp r2, r0
	ble _080095C2
	add r0, r3, #0
	mov r1, #1
_080095B8:
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
	b _080095CE
_080095C2:
	add r0, r3, #0
	mov r1, #5
	mov r2, #2
	mov r3, #1
	bl sub_0804779C
_080095CE:
	ldrh r1, [r5, #2]
	mov r0, #8
	orr r0, r1
	b _080095DC
_080095D6:
	ldrh r1, [r5, #2]
	ldr r0, _080095E8
	and r0, r1
_080095DC:
	strh r0, [r5, #2]
_080095DE:
	add sp, #4
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080095E8:
	.4byte 0xFFF7
