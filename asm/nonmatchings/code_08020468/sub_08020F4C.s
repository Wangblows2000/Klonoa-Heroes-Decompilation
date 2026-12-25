	thumb_func_start sub_08020F4C
sub_08020F4C:
	push {r4, r5, lr}
	add r3, r0, #0
	mov r0, #34
	ldrsh r1, [r3, r0]
	add r1, #5
	lsl r1, r1, #3
	mov r0, #232
	sub r0, r0, r1
	lsl r4, r0, #8
	ldr r0, _08020FA0
	add r2, r3, r0
	ldr r5, [r2, #0]
	sub r0, r4, r5
	add r1, r0, #0
	cmp r0, #0
	bge _08020F6E
	add r1, r0, #7
_08020F6E:
	asr r0, r1, #3
	ldr r1, _08020FA4
	cmp r0, r1
	bge _08020F78
	add r0, r1, #0
_08020F78:
	mov r1, #128
	neg r1, r1
	cmp r0, r1
	ble _08020F82
	add r0, r1, #0
_08020F82:
	add r0, r5, r0
	str r0, [r2, #0]
	cmp r0, r4
	bgt _08020F92
	str r4, [r2, #0]
	ldrb r0, [r3, #20]
	add r0, #1
	strb r0, [r3, #20]
_08020F92:
	add r0, r3, #0
	bl sub_08020AFC
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08020FA0:
	.4byte 0x65C
_08020FA4:
	.4byte 0xFFFFF000
