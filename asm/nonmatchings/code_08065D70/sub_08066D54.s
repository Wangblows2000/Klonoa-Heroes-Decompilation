	thumb_func_start sub_08066D54
sub_08066D54:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r4, r0, #0
	lsl r1, r1, #16
	lsr r1, r1, #16
	mov r12, r1
	lsl r2, r2, #16
	lsr r6, r2, #16
	ldr r3, [r4, #52]
	ldr r0, _08066DC4
	cmp r3, r0
	bne _08066DB6
	add r0, r3, #1
	str r0, [r4, #52]
	ldrb r2, [r4, #8]
	ldr r3, [r4, #44]
	mov r5, #1
	cmp r2, #0
	ble _08066DB2
	mov r0, #128
	mov r9, r0
	lsl r0, r6, #16
	asr r7, r0, #24
	mov r0, #12
	mov r8, r0
_08066D8C:
	mov r0, r12
	and r0, r5
	cmp r0, #0
	beq _08066DA8
	ldrb r1, [r3, #0]
	mov r0, r9
	and r0, r1
	cmp r0, #0
	beq _08066DA8
	strb r7, [r3, #11]
	strb r6, [r3, #13]
	mov r0, r8
	orr r0, r1
	strb r0, [r3, #0]
_08066DA8:
	sub r2, #1
	add r3, #80
	lsl r5, r5, #1
	cmp r2, #0
	bgt _08066D8C
_08066DB2:
	ldr r0, _08066DC4
	str r0, [r4, #52]
_08066DB6:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08066DC4:
	.4byte 0x68736D53
