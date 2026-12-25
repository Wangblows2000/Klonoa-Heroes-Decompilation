	thumb_func_start sub_080386BC
sub_080386BC:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, _08038708
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov r3, #0
	str r3, [r0, #16]
	str r3, [r0, #20]
	str r3, [r0, #24]
	str r3, [r0, #28]
	str r3, [r0, #32]
	str r3, [r0, #36]
	ldr r2, [r4, #4]
	str r2, [r4, #16]
	ldr r0, [r4, #8]
	str r0, [r4, #20]
	ldr r1, [r4, #12]
	str r1, [r4, #24]
	ldr r0, [r4, #28]
	sub r2, r2, r0
	ldr r0, [r4, #36]
	sub r1, r1, r0
	cmp r2, #0
	bge _080386F2
	neg r2, r2
_080386F2:
	cmp r1, #0
	bge _080386F8
	neg r1, r1
_080386F8:
	add r1, r2, r1
	ldr r0, _0803870C
	cmp r1, r0
	bgt _08038710
	mov r0, #1
	str r0, [r4, #76]
	b _08038712
	.align 2, 0
_08038708:
	.4byte gUnk_03003670
_0803870C:
	.4byte 0xFFFF
_08038710:
	str r3, [r4, #76]
_08038712:
	mov r0, #45
	str r0, [r4, #68]
	ldr r1, [r4, #80]
	cmp r1, #0
	beq _08038734
	ldr r0, _08038750
	mov r3, #203
	lsl r3, r3, #1
	add r2, r0, r3
	ldrb r3, [r2, #0]
	cmp r1, r3
	beq _08038734
	strb r1, [r2, #0]
	add r0, #200
	ldr r0, [r0, #0]
	bl sub_08035F44
_08038734:
	ldr r0, _08038750
	mov r1, #204
	lsl r1, r1, #1
	add r0, r0, r1
	str r4, [r0, #0]
	mov r0, #109
	bl m4aSongNumStart
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
	pop {r4}
	pop {r0}
	bx r0
_08038750:
	.4byte gUnk_03003670
