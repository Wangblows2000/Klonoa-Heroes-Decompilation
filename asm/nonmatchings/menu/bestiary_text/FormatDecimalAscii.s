	thumb_func_start FormatDecimalAscii
FormatDecimalAscii:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r7, r0, #0
	add r6, r1, #0
	mov r8, r2
	cmp r6, #8
	ble _0802598A
	mov r6, #8
_0802598A:
	ldr r4, _080259C8
	lsl r0, r6, #2
	add r0, r0, r4
	ldr r1, [r0, #0]
	add r0, r7, #0
	bl __modsi3
	add r7, r0, #0
	mov r0, #0
	mov r9, r0
	mov r10, r4
	cmp r7, #0
	bgt _080259CC
	mov r5, #0
	sub r1, r6, #1
	cmp r5, r1
	bge _080259BA
	mov r2, #32
_080259AE:
	mov r3, r8
	add r0, r3, r5
	strb r2, [r0, #0]
	add r5, #1
	cmp r5, r1
	blt _080259AE
_080259BA:
	mov r1, r8
	add r0, r1, r5
	mov r1, #48
	strb r1, [r0, #0]
	mov r1, #0
	strb r1, [r0, #1]
	b _08025A20
_080259C8:
	.4byte gPowersOfTen
_080259CC:
	mov r5, #0
	cmp r5, r6
	bge _08025A18
_080259D2:
	add r4, r5, #1
	sub r0, r6, r4
	lsl r0, r0, #2
	add r0, r10
	ldr r1, [r0, #0]
	add r0, r7, #0
	bl __divsi3
	cmp r0, #0
	bne _080259EC
	mov r2, r9
	cmp r2, #0
	beq _080259FA
_080259EC:
	mov r3, r8
	add r1, r3, r5
	add r0, #48
	strb r0, [r1, #0]
	mov r0, #1
	mov r9, r0
	b _08025A02
_080259FA:
	mov r2, r8
	add r1, r2, r5
	mov r0, #32
	strb r0, [r1, #0]
_08025A02:
	sub r0, r6, r4
	lsl r0, r0, #2
	add r0, r10
	ldr r1, [r0, #0]
	add r0, r7, #0
	bl __modsi3
	add r7, r0, #0
	add r5, r4, #0
	cmp r5, r6
	blt _080259D2
_08025A18:
	mov r3, r8
	add r1, r3, r5
	mov r0, #0
	strb r0, [r1, #0]
_08025A20:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
