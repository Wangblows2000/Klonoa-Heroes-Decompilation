	thumb_func_start sub_080532FC
sub_080532FC:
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
	bge _08053340
	cmp r1, #0
	bge _0805332C
	neg r0, r3
	cmn r0, r1
	bgt _08053332
	mov r1, #4
	ldr r0, _08053328
	b _08053368
_08053328:
	.4byte 0xFFFFFF00
_0805332C:
	neg r0, r3
	cmp r0, r1
	ble _08053362
_08053332:
	mov r1, #2
	ldr r0, _0805333C
	str r0, [r4, #0]
	b _0805336A
	.align 2, 0
_0805333C:
	.4byte 0xFFFFFF00
_08053340:
	cmp r1, #0
	bge _08053354
	cmn r3, r1
	bgt _08053358
	mov r1, #4
	ldr r0, _08053350
	b _08053368
	.align 2, 0
_08053350:
	.4byte 0xFFFFFF00
_08053354:
	cmp r3, r1
	ble _08053362
_08053358:
	mov r1, #6
	mov r0, #128
	lsl r0, r0, #1
	str r0, [r4, #0]
	b _0805336A
_08053362:
	mov r1, #0
	mov r0, #128
	lsl r0, r0, #1
_08053368:
	str r0, [r4, #8]
_0805336A:
	add r0, r1, #0
	pop {r4}
	pop {r1}
	bx r1
