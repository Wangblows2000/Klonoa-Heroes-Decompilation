	thumb_func_start sub_08041690
sub_08041690:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	mov r7, #216
	mov r5, #11
	cmp r0, #1
	beq _080416AA
	cmp r0, #1
	bcc _080416B6
	cmp r0, #2
	beq _080416B0
	b _080416B6
_080416AA:
	mov r7, #236
	mov r5, #12
	b _080416B6
_080416B0:
	mov r7, #128
	lsl r7, r7, #1
	mov r5, #13
_080416B6:
	mov r0, #50
	mul r0, r1
	add r1, r2, #0
	bl __divsi3
	cmp r0, #49
	ble _080416C6
	mov r0, #49
_080416C6:
	lsl r4, r0, #3
	sub r4, r4, r0
	mov r1, #23
	lsl r1, r1, #1
	lsl r0, r5, #6
	add r1, r1, r0
	ldr r5, _08041738
	ldr r3, _0804173C
	ldrh r0, [r3, #0]
	lsl r0, r0, #1
	add r0, r0, r5
	mov r6, #224
	lsl r6, r6, #6
	add r2, r6, #0
	add r1, r1, r2
	strh r1, [r0, #0]
	ldrh r0, [r3, #0]
	add r0, #1
	strh r0, [r3, #0]
	mov r6, #0
	mov r8, r5
	mov r12, r8
	add r2, r3, #0
	ldr r0, _08041740
	add r4, r4, r0
	mov r0, #208
	lsl r0, r0, #8
	add r5, r0, #0
_080416FE:
	ldrh r0, [r2, #0]
	lsl r0, r0, #1
	add r0, r12
	ldrb r1, [r4, #0]
	add r1, r1, r7
	orr r1, r5
	strh r1, [r0, #0]
	ldrh r0, [r2, #0]
	add r0, #1
	strh r0, [r2, #0]
	add r4, #1
	add r6, #1
	cmp r6, #6
	bls _080416FE
	ldrh r0, [r3, #0]
	lsl r0, r0, #1
	add r0, r8
	ldr r1, _08041744
	strh r1, [r0, #0]
	ldrh r0, [r3, #0]
	add r0, #1
	strh r0, [r3, #0]
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08041738:
	.4byte gUnk_03003250
_0804173C:
	.4byte gUnk_03003654
_08041740:
	.4byte gUnk_08069BA0
_08041744:
	.4byte 0xFFFF
