	thumb_func_start sub_080574A4
sub_080574A4:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	add r4, r0, #0
	mov r8, r1
	mov r9, r2
	mov r10, r3
	ldr r0, [sp, #48]
	lsl r0, r0, #16
	lsr r6, r0, #16
	mov r7, #15
	and r7, r6
	mov r0, #32
	and r0, r6
	cmp r0, #0
	beq _080574DA
	lsl r2, r2, #6
	lsl r0, r1, #1
	add r0, r10
	add r2, r2, r0
	lsl r0, r7, #12
	mov r3, #147
	lsl r3, r3, #1
	b _0805752E
_080574DA:
	mov r0, #64
	and r0, r6
	cmp r0, #0
	beq _080574F8
	mov r4, r9
	lsl r2, r4, #6
	mov r1, r8
	lsl r0, r1, #1
	add r0, r10
	add r2, r2, r0
	lsl r0, r7, #12
	ldr r3, _080574F4
	b _0805752E
_080574F4:
	.4byte 0x127
_080574F8:
	mov r0, #128
	and r0, r6
	cmp r0, #0
	beq _08057514
	mov r4, r9
	lsl r2, r4, #6
	mov r1, r8
	lsl r0, r1, #1
	add r0, r10
	add r2, r2, r0
	lsl r0, r7, #12
	mov r3, #148
	lsl r3, r3, #1
	b _0805752E
_08057514:
	mov r0, #128
	lsl r0, r0, #1
	and r0, r6
	cmp r0, #0
	beq _0805753C
	mov r4, r9
	lsl r2, r4, #6
	mov r1, r8
	lsl r0, r1, #1
	add r0, r10
	add r2, r2, r0
	lsl r0, r7, #12
	ldr r3, _08057538
_0805752E:
	add r1, r3, #0
	orr r0, r1
	strh r0, [r2, #0]
	mov r0, #1
	b _0805764C
_08057538:
	.4byte 0x129
_0805753C:
	cmp r4, #0
	bge _08057542
	neg r4, r4
_08057542:
	mov r5, #0
_08057544:
	add r0, r4, #0
	mov r1, #10
	bl DivRem
	mov r1, #7
	sub r1, r1, r5
	lsl r1, r1, #1
	add r1, sp
	strh r0, [r1, #0]
	add r0, r4, #0
	mov r1, #10
	bl Div
	add r4, r0, #0
	add r5, #1
	cmp r5, #7
	ble _08057544
	mov r0, #128
	lsl r0, r0, #3
	and r0, r6
	cmp r0, #0
	beq _08057590
	mov r5, #0
	mov r0, sp
	mov r4, #0
	ldrsh r0, [r0, r4]
	cmp r0, #0
	bgt _080575B2
	mov r1, sp
_0805757E:
	add r1, #2
	add r5, #1
	cmp r5, #6
	bgt _080575B2
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	ble _0805757E
	b _080575B2
_08057590:
	mov r5, #0
	mov r0, sp
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #0
	bgt _080575B2
	mov r1, sp
_0805759E:
	mov r4, #1
	add r8, r4
	add r1, #2
	add r5, #1
	cmp r5, #6
	bgt _080575B2
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	ble _0805759E
_080575B2:
	mov r3, #0
	mov r12, r3
	mov r0, #16
	and r0, r6
	cmp r0, #0
	beq _08057614
	cmp r5, #7
	bgt _0805764A
	lsl r7, r7, #12
	mov r0, r9
	add r0, #1
	lsl r0, r0, #6
	lsl r1, r5, #1
	mov r4, sp
	add r6, r1, r4
	mov r2, r8
	lsl r1, r2, #1
	add r0, r10
	add r3, r1, r0
	mov r4, r9
	lsl r0, r4, #6
	add r0, r10
	add r2, r1, r0
	mov r0, #151
	lsl r0, r0, #1
	mov r8, r0
_080575E6:
	mov r1, #0
	ldrsh r4, [r6, r1]
	lsl r1, r4, #1
	mov r4, r8
	add r0, r1, r4
	orr r0, r7
	strh r0, [r2, #0]
	ldr r0, _08057610
	add r1, r1, r0
	orr r1, r7
	strh r1, [r3, #0]
	mov r1, #1
	add r12, r1
	add r3, #2
	add r2, #2
	add r6, #2
	add r5, #1
	cmp r5, #7
	ble _080575E6
	b _0805764A
	.align 2, 0
_08057610:
	.4byte 0x12F
_08057614:
	cmp r5, #7
	bgt _0805764A
	mov r2, #142
	lsl r2, r2, #1
	add r6, r2, #0
	lsl r3, r7, #12
	lsl r0, r5, #1
	mov r4, sp
	add r2, r0, r4
	mov r0, r8
	lsl r1, r0, #1
	mov r4, r9
	lsl r0, r4, #6
	add r0, r10
	add r1, r1, r0
_08057632:
	mov r0, #0
	ldrsh r4, [r2, r0]
	add r0, r4, r6
	orr r0, r3
	strh r0, [r1, #0]
	mov r4, #1
	add r12, r4
	add r1, #2
	add r2, #2
	add r5, #1
	cmp r5, #7
	ble _08057632
_0805764A:
	mov r0, r12
_0805764C:
	add sp, #16
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
