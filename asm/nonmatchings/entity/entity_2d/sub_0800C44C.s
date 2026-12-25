	thumb_func_start sub_0800C44C
sub_0800C44C:
	push {r4, r5, r6, r7, lr}
	add r2, r0, #0
	add r0, r1, #0
	add r1, r2, #0
	bl sub_08024648
	add r5, r0, #0
	cmp r5, #0
	bne _0800C462
	mov r0, #0
	b _0800C514
_0800C462:
	ldr r0, _0800C4CC
	str r0, [r5, #60]
	ldr r0, _0800C4D0
	str r0, [r5, #64]
	add r0, r5, #0
	mov r1, #24
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r5, #52]
	mov r1, #4
	bl sub_080346A0
	ldr r0, [r5, #52]
	add r7, r5, #0
	add r7, #47
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #0
	bl sub_080347BC
	add r6, r5, #0
	add r6, #68
	ldr r2, _0800C4D4
	str r2, [r6, #12]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r7, r1]
	ldrb r2, [r2, #2]
	bl sub_080347BC
	mov r4, #0
	mov r0, #1
	strb r0, [r5, #2]
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strb r0, [r7, #0]
	strh r4, [r6, #2]
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _0800C4D8
	mov r0, #32
	strh r0, [r6, #2]
	add r0, r5, #0
	bl sub_08024E94
	strb r0, [r6, #10]
	strb r0, [r7, #0]
	b _0800C4E6
_0800C4CC:
	.4byte sub_08024A24
_0800C4D0:
	.4byte sub_0800D834
_0800C4D4:
	.4byte gUnk_08250458
_0800C4D8:
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	bne _0800C4E6
	mov r0, #16
	strh r0, [r6, #2]
_0800C4E6:
	ldrh r1, [r6, #2]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	bne _0800C512
	add r0, r5, #0
	bl sub_08024EA4
	cmp r0, #1
	bne _0800C500
	ldrh r1, [r6, #2]
	mov r0, #64
	b _0800C50E
_0800C500:
	add r0, r5, #0
	bl sub_08024EA4
	cmp r0, #2
	bne _0800C512
	ldrh r1, [r6, #2]
	mov r0, #128
_0800C50E:
	orr r0, r1
	strh r0, [r6, #2]
_0800C512:
	add r0, r5, #0
_0800C514:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
