	thumb_func_start sub_08039ABC
sub_08039ABC:
	push {r4, r5, lr}
	add r5, r0, #0
	cmp r5, #0
	beq _08039B0E
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	bne _08039AD6
	add r0, r5, #0
	bl sub_08039A50
	b _08039B0E
_08039AD6:
	add r0, r4, #0
	bl sub_08052FE0
	mov r1, #0
	mov r0, #2
	strb r0, [r4, #0]
	mov r0, #13
	strb r0, [r4, #1]
	str r1, [r4, #60]
	strb r1, [r4, #2]
	ldr r2, [r5, #12]
	add r2, r5, r2
	str r1, [r4, #68]
	ldr r0, _08039B14
	mov r1, #203
	lsl r1, r1, #1
	add r0, r0, r1
	ldrb r0, [r0, #0]
	str r0, [r4, #72]
	mov r1, #2
	ldrsh r0, [r5, r1]
	str r0, [r4, #76]
	str r2, [r4, #80]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	str r0, [r4, #48]
_08039B0E:
	pop {r4, r5}
	pop {r0}
	bx r0
_08039B14:
	.4byte gUnk_03003670
