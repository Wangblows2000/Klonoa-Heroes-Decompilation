	thumb_func_start sub_08040188
sub_08040188:
	push {r4, lr}
	add r4, r2, #0
	ldr r3, [r0, #0]
	ldr r2, [r1, #0]
	sub r3, r3, r2
	ldr r2, [r0, #8]
	ldr r0, [r1, #8]
	sub r2, r2, r0
	mov r0, #0
	str r0, [r4, #0]
	str r0, [r4, #4]
	str r0, [r4, #8]
	cmp r3, #0
	bge _08040224
	cmp r2, #0
	bge _080401DC
	neg r3, r3
	neg r2, r2
	cmp r3, r2
	ble _080401C0
	lsl r0, r2, #1
	cmp r3, r0
	bgt _080401E8
	mov r1, #3
	ldr r0, _080401BC
	b _0804028C
_080401BC:
	.4byte 0xFFFFFE96
_080401C0:
	lsl r0, r3, #1
	cmp r2, r0
	ble _080401D0
	mov r1, #4
	ldr r0, _080401CC
	b _0804028E
_080401CC:
	.4byte 0xFFFFFE00
_080401D0:
	mov r1, #3
	ldr r0, _080401D8
	b _0804028C
	.align 2, 0
_080401D8:
	.4byte 0xFFFFFE96
_080401DC:
	neg r3, r3
	cmp r3, r2
	ble _08040204
	lsl r0, r2, #1
	cmp r3, r0
	ble _080401F4
_080401E8:
	mov r1, #2
	ldr r0, _080401F0
	str r0, [r4, #0]
	b _08040290
_080401F0:
	.4byte 0xFFFFFE00
_080401F4:
	mov r1, #1
	ldr r0, _08040200
	str r0, [r4, #0]
	mov r0, #181
	lsl r0, r0, #1
	b _0804028E
_08040200:
	.4byte 0xFFFFFE96
_08040204:
	lsl r0, r3, #1
	cmp r2, r0
	ble _08040212
	mov r1, #0
	mov r0, #128
	lsl r0, r0, #2
	b _0804028E
_08040212:
	mov r1, #1
	ldr r0, _08040220
	str r0, [r4, #0]
	mov r0, #181
	lsl r0, r0, #1
	b _0804028E
	.align 2, 0
_08040220:
	.4byte 0xFFFFFE96
_08040224:
	cmp r2, #0
	bge _08040264
	neg r2, r2
	cmp r3, r2
	ble _08040244
	lsl r0, r2, #1
	cmp r3, r0
	bgt _0804026E
	mov r1, #5
	mov r0, #181
	lsl r0, r0, #1
	str r0, [r4, #0]
	ldr r0, _08040240
	b _0804028E
_08040240:
	.4byte 0xFFFFFE96
_08040244:
	lsl r0, r3, #1
	cmp r2, r0
	ble _08040254
	mov r1, #4
	ldr r0, _08040250
	b _0804028E
_08040250:
	.4byte 0xFFFFFE00
_08040254:
	mov r1, #5
	mov r0, #181
	lsl r0, r0, #1
	str r0, [r4, #0]
	ldr r0, _08040260
	b _0804028E
_08040260:
	.4byte 0xFFFFFE96
_08040264:
	cmp r3, r2
	ble _08040278
	lsl r0, r2, #1
	cmp r3, r0
	ble _08040286
_0804026E:
	mov r1, #6
	mov r0, #128
	lsl r0, r0, #2
	str r0, [r4, #0]
	b _08040290
_08040278:
	lsl r0, r3, #1
	cmp r2, r0
	ble _08040286
	mov r1, #0
	mov r0, #128
	lsl r0, r0, #2
	b _0804028E
_08040286:
	mov r1, #7
	mov r0, #181
	lsl r0, r0, #1
_0804028C:
	str r0, [r4, #0]
_0804028E:
	str r0, [r4, #8]
_08040290:
	add r0, r1, #0
	pop {r4}
	pop {r1}
	bx r1
