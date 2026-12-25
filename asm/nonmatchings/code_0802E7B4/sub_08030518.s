	thumb_func_start sub_08030518
sub_08030518:
	push {r4, lr}
	ldr r2, _0803054C
	add r4, r0, #0
	add r4, #180
	ldr r3, [r4, #0]
	str r3, [r2, #0]
	ldr r0, _08030550
	add r1, r1, r0
	ldrh r0, [r1, #0]
	mov r1, #0
	ldrh r2, [r3, #4]
	cmp r0, r2
	bne _08030534
	mov r1, #1
_08030534:
	mov r2, #2
	ldrsh r0, [r3, r2]
	cmp r0, #1
	bne _0803053E
	eor r1, r0
_0803053E:
	cmp r1, #0
	beq _08030554
	mov r1, #6
	ldrsh r0, [r3, r1]
	lsl r0, r0, #2
	add r0, r3, r0
	b _08030558
_0803054C:
	.4byte gUnk_03000040
_08030550:
	.4byte 0x312
_08030554:
	add r0, r3, #0
	add r0, #8
_08030558:
	str r0, [r4, #0]
	mov r0, #1
	pop {r4}
	pop {r1}
	bx r1
