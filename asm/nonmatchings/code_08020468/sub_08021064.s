	thumb_func_start sub_08021064
sub_08021064:
	push {r4, lr}
	add r3, r0, #0
	ldr r0, _080210B0
	add r2, r3, r0
	ldr r4, [r2, #0]
	mov r0, #140
	lsl r0, r0, #9
	sub r1, r0, r4
	add r0, r1, #0
	cmp r1, #0
	bge _0802107C
	add r0, r1, #7
_0802107C:
	asr r1, r0, #3
	mov r0, #128
	lsl r0, r0, #5
	cmp r1, r0
	ble _08021088
	add r1, r0, #0
_08021088:
	ldr r0, _080210B4
	cmp r1, r0
	bgt _08021092
	mov r1, #128
	lsl r1, r1, #3
_08021092:
	add r1, r4, r1
	str r1, [r2, #0]
	ldr r0, _080210B8
	cmp r1, r0
	ble _080210A4
	add r0, #1
	str r0, [r2, #0]
	mov r0, #5
	strb r0, [r3, #20]
_080210A4:
	add r0, r3, #0
	bl sub_08020AFC
	pop {r4}
	pop {r0}
	bx r0
_080210B0:
	.4byte 0x65C
_080210B4:
	.4byte 0x3FF
_080210B8:
	.4byte 0xEFFF
