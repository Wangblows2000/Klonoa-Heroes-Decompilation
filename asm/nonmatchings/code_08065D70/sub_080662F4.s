	thumb_func_start sub_080662F4
sub_080662F4:
	push {r4, r5, r6, r7, lr}
	ldr r0, _08066340
	ldr r6, [r0, #0]
	ldr r1, [r6, #0]
	ldr r0, _08066344
	cmp r1, r0
	bne _0806633A
	add r0, r1, #1
	str r0, [r6, #0]
	mov r5, #12
	add r4, r6, #0
	add r4, #80
	mov r0, #0
_0806630E:
	strb r0, [r4, #0]
	sub r5, #1
	add r4, #64
	cmp r5, #0
	bgt _0806630E
	ldr r4, [r6, #28]
	cmp r4, #0
	beq _08066336
	mov r5, #1
	mov r7, #0
_08066322:
	lsl r0, r5, #24
	lsr r0, r0, #24
	ldr r1, [r6, #44]
	bl _call_via_r1
	strb r7, [r4, #0]
	add r5, #1
	add r4, #64
	cmp r5, #4
	ble _08066322
_08066336:
	ldr r0, _08066344
	str r0, [r6, #0]
_0806633A:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08066340:
	.4byte gUnk_03007FF0
_08066344:
	.4byte 0x68736D53
