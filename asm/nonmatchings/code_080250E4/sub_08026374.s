	thumb_func_start sub_08026374
sub_08026374:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	add r2, r0, #0
	add r1, r2, #0
	add r1, #35
	ldrb r0, [r1, #0]
	cmp r0, #0
	beq _08026394
	mov r4, #1
	mov r3, #15
	mov r0, #0
	strb r0, [r1, #0]
	add r1, #153
	b _080263A0
_08026394:
	mov r4, #0
	mov r3, #7
	mov r0, #1
	strb r0, [r1, #0]
	add r1, r2, #0
	add r1, #188
_080263A0:
	mov r0, #32
	str r0, [r1, #0]
	mov r0, #0
	strb r0, [r2, #6]
	mov r6, #0
	lsl r4, r4, #2
	mov r8, r4
	lsl r7, r3, #8
	ldr r5, _080263F4
	add r4, r2, #0
	add r4, #192
_080263B6:
	add r0, r6, #4
	mov r1, #0
	add r2, r4, #0
	bl sub_08054FA8
	mov r0, #0
	str r0, [sp, #0]
	mov r0, sp
	str r0, [r5, #0]
	str r4, [r5, #4]
	ldr r0, _080263F8
	str r0, [r5, #8]
	ldr r0, [r5, #8]
	add r4, #32
	add r6, #1
	cmp r6, #5
	ble _080263B6
	ldr r0, _080263FC
	mov r1, #3
	orr r7, r1
	mov r1, r8
	orr r1, r7
	mov r8, r1
	bl sub_080550D8
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080263F4:
	.4byte 0x40000D4
_080263F8:
	.4byte 0x85000008
_080263FC:
	.4byte 0x400000E
