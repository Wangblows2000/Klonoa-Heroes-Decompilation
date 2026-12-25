	thumb_func_start sub_0806659C
sub_0806659C:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	ldrh r1, [r6, #36]
	cmp r1, #0
	beq _0806665E
	ldrh r0, [r6, #38]
	sub r0, #1
	strh r0, [r6, #38]
	ldr r3, _080665DC
	add r2, r3, #0
	lsl r0, r0, #16
	lsr r3, r0, #16
	cmp r3, #0
	bne _0806665E
	strh r1, [r6, #38]
	ldrh r1, [r6, #40]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _080665E0
	add r0, r1, #0
	add r0, #16
	strh r0, [r6, #40]
	and r0, r2
	cmp r0, #255
	bls _08066632
	mov r0, #128
	lsl r0, r0, #1
	strh r0, [r6, #40]
	strh r3, [r6, #36]
	b _08066632
	.align 2, 0
_080665DC:
	.4byte 0xFFFF
_080665E0:
	add r0, r1, #0
	sub r0, #16
	strh r0, [r6, #40]
	and r0, r2
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08066632
	ldrb r5, [r6, #8]
	ldr r4, [r6, #44]
	cmp r5, #0
	ble _08066612
_080665F6:
	add r0, r6, #0
	add r1, r4, #0
	bl sub_08065918
	mov r0, #1
	ldrh r7, [r6, #40]
	and r0, r7
	cmp r0, #0
	bne _0806660A
	strb r0, [r4, #0]
_0806660A:
	sub r5, #1
	add r4, #80
	cmp r5, #0
	bgt _080665F6
_08066612:
	mov r0, #1
	ldrh r1, [r6, #40]
	and r0, r1
	cmp r0, #0
	beq _08066626
	ldr r0, [r6, #4]
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	b _0806662A
_08066626:
	mov r0, #128
	lsl r0, r0, #24
_0806662A:
	str r0, [r6, #4]
	mov r0, #0
	strh r0, [r6, #36]
	b _0806665E
_08066632:
	ldrb r5, [r6, #8]
	ldr r4, [r6, #44]
	cmp r5, #0
	ble _0806665E
	mov r3, #128
	mov r7, #0
	mov r2, #3
_08066640:
	ldrb r1, [r4, #0]
	add r0, r3, #0
	and r0, r1
	cmp r0, #0
	beq _08066656
	ldrh r7, [r6, #40]
	lsr r0, r7, #2
	strb r0, [r4, #19]
	add r0, r1, #0
	orr r0, r2
	strb r0, [r4, #0]
_08066656:
	sub r5, #1
	add r4, #80
	cmp r5, #0
	bgt _08066640
_0806665E:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
