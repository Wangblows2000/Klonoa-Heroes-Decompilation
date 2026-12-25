	thumb_func_start sub_0806655C
sub_0806655C:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	ldr r1, [r6, #52]
	ldr r0, _08066598
	cmp r1, r0
	bne _08066592
	add r0, r1, #1
	str r0, [r6, #52]
	ldr r0, [r6, #4]
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r6, #4]
	ldrb r4, [r6, #8]
	ldr r5, [r6, #44]
	cmp r4, #0
	ble _0806658E
_0806657E:
	add r0, r6, #0
	add r1, r5, #0
	bl sub_08065918
	sub r4, #1
	add r5, #80
	cmp r4, #0
	bgt _0806657E
_0806658E:
	ldr r0, _08066598
	str r0, [r6, #52]
_08066592:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08066598:
	.4byte 0x68736D53
