	thumb_func_start sub_08057300
sub_08057300:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #12
	add r4, r0, #0
	add r7, r1, #0
	mov r8, r2
	mov r9, r3
	ldr r0, [sp, #40]
	lsl r0, r0, #16
	lsr r6, r0, #16
	mov r3, #15
	and r3, r6
	mov r0, #32
	and r0, r6
	cmp r0, #0
	beq _08057336
	lsl r2, r2, #6
	lsl r0, r7, #1
	add r0, r9
	add r2, r2, r0
	lsl r0, r3, #12
	mov r3, #147
	lsl r3, r3, #1
	add r1, r3, #0
	b _0805738A
_08057336:
	mov r0, #64
	and r0, r6
	cmp r0, #0
	beq _08057354
	mov r4, r8
	lsl r2, r4, #6
	lsl r0, r7, #1
	add r0, r9
	add r2, r2, r0
	lsl r0, r3, #12
	ldr r7, _08057350
	b _08057388
	.align 2, 0
_08057350:
	.4byte 0x127
_08057354:
	mov r0, #128
	and r0, r6
	cmp r0, #0
	beq _08057370
	mov r0, r8
	lsl r2, r0, #6
	lsl r0, r7, #1
	add r0, r9
	add r2, r2, r0
	lsl r0, r3, #12
	mov r3, #148
	lsl r3, r3, #1
	add r1, r3, #0
	b _0805738A
_08057370:
	mov r0, #128
	lsl r0, r0, #1
	and r0, r6
	cmp r0, #0
	beq _08057394
	mov r4, r8
	lsl r2, r4, #6
	lsl r0, r7, #1
	add r0, r9
	add r2, r2, r0
	lsl r0, r3, #12
	ldr r7, _08057390
_08057388:
	add r1, r7, #0
_0805738A:
	orr r0, r1
	strh r0, [r2, #0]
	b _08057494
_08057390:
	.4byte 0x129
_08057394:
	cmp r4, #0
	bge _0805739A
	neg r4, r4
_0805739A:
	mov r5, #0
_0805739C:
	add r0, r4, #0
	mov r1, #10
	str r3, [sp, #8]
	bl DivRem
	mov r1, #2
	sub r1, r1, r5
	lsl r1, r1, #1
	add r1, sp
	strh r0, [r1, #0]
	add r0, r4, #0
	mov r1, #10
	bl Div
	add r4, r0, #0
	add r5, #1
	ldr r3, [sp, #8]
	cmp r5, #2
	ble _0805739C
	mov r0, #128
	lsl r0, r0, #3
	and r0, r6
	cmp r0, #0
	beq _080573EC
	mov r5, #0
	mov r0, sp
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	bgt _0805740C
	mov r1, sp
_080573DA:
	add r1, #2
	add r5, #1
	cmp r5, #1
	bgt _0805740C
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	ble _080573DA
	b _0805740C
_080573EC:
	mov r5, #0
	mov r0, sp
	mov r4, #0
	ldrsh r0, [r0, r4]
	cmp r0, #0
	bgt _0805740C
	mov r1, sp
_080573FA:
	add r7, #1
	add r1, #2
	add r5, #1
	cmp r5, #1
	bgt _0805740C
	mov r2, #0
	ldrsh r0, [r1, r2]
	cmp r0, #0
	ble _080573FA
_0805740C:
	mov r0, #16
	and r0, r6
	cmp r0, #0
	beq _08057464
	cmp r5, #2
	bgt _08057494
	lsl r6, r3, #12
	mov r0, r8
	add r0, #1
	lsl r0, r0, #6
	lsl r1, r5, #1
	mov r4, sp
	add r3, r1, r4
	lsl r1, r7, #1
	add r0, r9
	add r2, r1, r0
	mov r7, r8
	lsl r0, r7, #6
	add r0, r9
	add r1, r1, r0
	mov r0, #129
	lsl r0, r0, #1
	mov r8, r0
	ldr r4, _08057460
	mov r9, r4
_0805743E:
	mov r7, #0
	ldrsh r4, [r3, r7]
	mov r7, r8
	add r0, r4, r7
	orr r0, r6
	strh r0, [r1, #0]
	mov r7, r9
	add r0, r4, r7
	orr r0, r6
	strh r0, [r2, #0]
	add r2, #2
	add r1, #2
	add r3, #2
	add r5, #1
	cmp r5, #2
	ble _0805743E
	b _08057494
_08057460:
	.4byte 0x10F
_08057464:
	cmp r5, #2
	bgt _08057494
	mov r0, #142
	lsl r0, r0, #1
	add r6, r0, #0
	lsl r3, r3, #12
	lsl r0, r5, #1
	mov r1, sp
	add r2, r0, r1
	lsl r1, r7, #1
	mov r4, r8
	lsl r0, r4, #6
	add r0, r9
	add r1, r1, r0
_08057480:
	mov r7, #0
	ldrsh r4, [r2, r7]
	add r0, r4, r6
	orr r0, r3
	strh r0, [r1, #0]
	add r1, #2
	add r2, #2
	add r5, #1
	cmp r5, #2
	ble _08057480
_08057494:
	add sp, #12
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
