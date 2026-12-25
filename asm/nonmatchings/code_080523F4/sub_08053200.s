	thumb_func_start sub_08053200
sub_08053200:
	push {r4, lr}
	add r4, r2, #0
	ldr r3, [r1, #0]
	ldr r2, [r0, #0]
	sub r3, r3, r2
	ldr r1, [r1, #8]
	ldr r0, [r0, #8]
	sub r1, r1, r0
	mov r0, #0
	str r0, [r4, #0]
	str r0, [r4, #4]
	str r0, [r4, #8]
	cmp r3, #0
	bge _0805328E
	cmp r1, #0
	bge _08053250
	neg r3, r3
	neg r1, r1
	cmp r3, r1
	ble _08053236
	lsl r0, r1, #1
	cmp r3, r0
	bgt _0805325C
	mov r1, #3
	mov r0, #181
	neg r0, r0
	b _080532EE
_08053236:
	lsl r0, r3, #1
	cmp r1, r0
	ble _08053248
	mov r1, #4
	ldr r0, _08053244
	b _080532F0
	.align 2, 0
_08053244:
	.4byte 0xFFFFFF00
_08053248:
	mov r1, #3
	mov r0, #181
	neg r0, r0
	b _080532EE
_08053250:
	neg r3, r3
	cmp r3, r1
	ble _08053274
	lsl r0, r1, #1
	cmp r3, r0
	ble _08053268
_0805325C:
	mov r1, #2
	ldr r0, _08053264
	str r0, [r4, #0]
	b _080532F2
_08053264:
	.4byte 0xFFFFFF00
_08053268:
	mov r1, #1
	mov r0, #181
	neg r0, r0
	str r0, [r4, #0]
	mov r0, #181
	b _080532F0
_08053274:
	lsl r0, r3, #1
	cmp r1, r0
	ble _08053282
	mov r1, #0
	mov r0, #128
	lsl r0, r0, #1
	b _080532F0
_08053282:
	mov r1, #1
	mov r0, #181
	neg r0, r0
	str r0, [r4, #0]
	mov r0, #181
	b _080532F0
_0805328E:
	cmp r1, #0
	bge _080532C8
	neg r1, r1
	cmp r3, r1
	ble _080532AA
	lsl r0, r1, #1
	cmp r3, r0
	bgt _080532D2
	mov r1, #5
	mov r0, #181
	str r0, [r4, #0]
	mov r0, #181
	neg r0, r0
	b _080532F0
_080532AA:
	lsl r0, r3, #1
	cmp r1, r0
	ble _080532BC
	mov r1, #4
	ldr r0, _080532B8
	b _080532F0
	.align 2, 0
_080532B8:
	.4byte 0xFFFFFF00
_080532BC:
	mov r1, #5
	mov r0, #181
	str r0, [r4, #0]
	mov r0, #181
	neg r0, r0
	b _080532F0
_080532C8:
	cmp r3, r1
	ble _080532DC
	lsl r0, r1, #1
	cmp r3, r0
	ble _080532EA
_080532D2:
	mov r1, #6
	mov r0, #128
	lsl r0, r0, #1
	str r0, [r4, #0]
	b _080532F2
_080532DC:
	lsl r0, r3, #1
	cmp r1, r0
	ble _080532EA
	mov r1, #0
	mov r0, #128
	lsl r0, r0, #1
	b _080532F0
_080532EA:
	mov r1, #7
	mov r0, #181
_080532EE:
	str r0, [r4, #0]
_080532F0:
	str r0, [r4, #8]
_080532F2:
	add r0, r1, #0
	pop {r4}
	pop {r1}
	bx r1
