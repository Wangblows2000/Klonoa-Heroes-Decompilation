	thumb_func_start sub_08066DC8
sub_08066DC8:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r4, r0, #0
	lsl r1, r1, #16
	lsr r7, r1, #16
	lsl r2, r2, #24
	lsr r6, r2, #24
	ldr r3, [r4, #52]
	ldr r0, _08066E2C
	cmp r3, r0
	bne _08066E20
	add r0, r3, #1
	str r0, [r4, #52]
	ldrb r2, [r4, #8]
	ldr r1, [r4, #44]
	mov r5, #1
	cmp r2, #0
	ble _08066E1C
	mov r0, #128
	mov r8, r0
	mov r0, #3
	mov r12, r0
_08066DF8:
	add r0, r7, #0
	and r0, r5
	cmp r0, #0
	beq _08066E12
	ldrb r3, [r1, #0]
	mov r0, r8
	and r0, r3
	cmp r0, #0
	beq _08066E12
	strb r6, [r1, #21]
	mov r0, r12
	orr r0, r3
	strb r0, [r1, #0]
_08066E12:
	sub r2, #1
	add r1, #80
	lsl r5, r5, #1
	cmp r2, #0
	bgt _08066DF8
_08066E1C:
	ldr r0, _08066E2C
	str r0, [r4, #52]
_08066E20:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08066E2C:
	.4byte 0x68736D53
