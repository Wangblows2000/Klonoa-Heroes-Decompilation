	thumb_func_start sub_080135FC
sub_080135FC:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #8
	add r7, r0, #0
	add r6, r1, #0
	add r5, r2, #0
	mov r8, r3
	ldr r1, _08013620
	mov r0, sp
	mov r2, #5
	bl memcpy
	mov r0, r8
	cmp r0, #0
	bne _08013624
	mov r0, #89
	b _08013626
_08013620:
	.4byte gUnk_0806834C
_08013624:
	mov r0, #157
_08013626:
	mov r1, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	bne _08013636
	mov r0, #0
	b _0801372A
_08013636:
	ldr r0, _08013670
	str r0, [r4, #60]
	ldr r0, _08013674
	str r0, [r4, #64]
	ldr r0, [r4, #52]
	mov r2, sp
	add r1, r2, r5
	ldrb r2, [r1, #0]
	mov r1, #0
	bl sub_080347BC
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r4, #48]
	cmp r5, #5
	bhi _08013694
	lsl r0, r5, #2
	ldr r1, _08013678
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_08013670:
	.4byte sub_08024A98
_08013674:
	.4byte sub_080135D8
_08013678:
	.4byte _0801367C
_0801367C:
	.4byte _08013694
	.4byte _08013694
	.4byte _080136B0
	.4byte _080136B0
	.4byte _080136CC
	.4byte _080136CC
_08013694:
	ldr r0, [r4, #52]
	mov r1, #2
	bl sub_080346A0
	add r0, r4, #0
	mov r1, #4
	mov r2, #4
	bl sub_080410D0
	add r0, r4, #0
	mov r1, #6
	bl sub_080241B8
	b _080136E6
_080136B0:
	ldr r0, [r4, #52]
	mov r1, #3
	bl sub_080346A0
	add r0, r4, #0
	mov r1, #8
	mov r2, #8
	bl sub_080410D0
	add r0, r4, #0
	mov r1, #7
	bl sub_080241B8
	b _080136E6
_080136CC:
	ldr r0, [r4, #52]
	mov r1, #3
	bl sub_080346A0
	add r0, r4, #0
	mov r1, #16
	mov r2, #16
	bl sub_080410D0
	add r0, r4, #0
	mov r1, #8
	bl sub_080241B8
_080136E6:
	ldr r0, [r6, #4]
	str r0, [r4, #4]
	ldr r0, [r6, #8]
	str r0, [r4, #8]
	ldr r0, [r6, #12]
	str r0, [r4, #12]
	add r0, r4, #0
	add r0, #47
	mov r2, #0
	strb r2, [r0, #0]
	str r7, [r4, #68]
	str r6, [r4, #72]
	ldr r1, [r4, #56]
	mov r0, #1
	strh r0, [r1, #0]
	ldr r0, [r4, #56]
	strh r2, [r0, #44]
	cmp r5, #0
	beq _08013718
	sub r2, r5, #1
	add r0, r7, #0
	add r1, r4, #0
	mov r3, r8
	bl sub_080135FC
_08013718:
	bl sub_08025044
	cmp r0, #0
	beq _08013728
	add r0, r4, #0
	mov r1, #120
	bl sub_08024164
_08013728:
	add r0, r4, #0
_0801372A:
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
