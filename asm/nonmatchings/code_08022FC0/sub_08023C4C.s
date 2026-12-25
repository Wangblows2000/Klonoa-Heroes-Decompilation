	thumb_func_start sub_08023C4C
sub_08023C4C:
	push {r4, lr}
	add r4, r0, #0
	ldr r3, [r4, #32]
	mov r2, #192
	lsl r2, r2, #5
	sub r0, r2, r3
	add r1, r0, #0
	cmp r0, #0
	bge _08023C60
	add r1, r0, #7
_08023C60:
	asr r0, r1, #3
	ldr r1, _08023CC4
	cmp r0, r1
	bge _08023C6A
	add r0, r1, #0
_08023C6A:
	mov r1, #128
	neg r1, r1
	cmp r0, r1
	ble _08023C74
	add r0, r1, #0
_08023C74:
	add r0, r3, r0
	str r0, [r4, #32]
	cmp r0, r2
	bgt _08023C84
	str r2, [r4, #32]
	ldrb r0, [r4, #8]
	add r0, #1
	strb r0, [r4, #8]
_08023C84:
	mov r1, #15
	ldrsb r1, [r4, r1]
	mov r0, #13
	ldrsb r0, [r4, r0]
	cmp r1, r0
	beq _08023C98
	ldr r1, [r4, #20]
	add r0, r4, #0
	bl sub_08023568
_08023C98:
	ldrb r0, [r4, #13]
	strb r0, [r4, #15]
	ldr r1, [r4, #32]
	asr r1, r1, #8
	ldr r2, [r4, #36]
	asr r2, r2, #8
	add r0, r4, #0
	bl sub_080238A0
	mov r1, #9
	ldrsb r1, [r4, r1]
	mov r2, #10
	ldrsb r2, [r4, r2]
	add r0, r4, #0
	bl sub_08023448
	add r0, r4, #0
	bl sub_080236A8
	pop {r4}
	pop {r0}
	bx r0
_08023CC4:
	.4byte 0xFFFFF000
