	thumb_func_start sub_0805254C
sub_0805254C:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #4
	mov r0, #0
	mov r9, r0
	ldr r0, _080525DC
	ldr r5, [r0, #0]
	ldr r4, _080525E0
	add r6, r4, #0
	add r6, #208
	mov r0, #0
	ldrsb r0, [r6, r0]
	add r7, r4, #0
	add r7, #209
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #210
	add r2, r2, r4
	mov r8, r2
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	mov r3, sp
	bl sub_08052504
	add r3, r0, #0
	cmp r3, #0
	beq _0805262C
	add r2, r4, #0
	add r2, #204
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #0
	bne _08052598
	mov r0, #1
	mov r9, r0
_08052598:
	ldrb r0, [r6, #0]
	mov r1, #0
	strb r0, [r2, #0]
	ldrb r0, [r7, #0]
	add r2, r4, #0
	add r2, #205
	strb r0, [r2, #0]
	mov r2, r8
	ldrb r0, [r2, #0]
	add r2, r4, #0
	add r2, #206
	strb r0, [r2, #0]
	add r0, r4, #0
	add r0, #211
	ldrb r0, [r0, #0]
	add r2, #1
	strb r0, [r2, #0]
	add r0, r4, #0
	add r0, #212
	strb r1, [r0, #0]
	ldr r0, [sp, #0]
	cmp r0, #0
	bne _080525F0
	ldr r1, _080525E4
	add r0, r5, r3
	str r0, [r1, #0]
	ldr r2, _080525E8
	str r2, [r1, #4]
	ldr r0, _080525EC
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	add r5, r2, #0
	b _080525FC
	.align 2, 0
_080525DC:
	.4byte gUnk_082528DC
_080525E0:
	.4byte gUnk_03003670
_080525E4:
	.4byte 0x40000D4
_080525E8:
	.4byte gUnk_02000000
_080525EC:
	.4byte 0x84008000
_080525F0:
	add r0, r5, r3
	ldr r4, _0805263C
	add r1, r4, #0
	bl sub_0804E428
	add r5, r4, #0
_080525FC:
	ldr r4, _08052640
	add r0, r4, #0
	add r1, r5, #0
	bl sub_080518DC
	add r6, r0, #0
	add r0, r4, #0
	add r0, #188
	str r6, [r0, #0]
	add r0, r5, #0
	bl sub_08051A18
	add r5, r0, #0
	add r4, #180
	str r5, [r4, #0]
	mov r1, r9
	bl sub_0803BE60
	add r0, r6, #0
	bl sub_08035ED0
	add r0, r5, #0
	bl sub_0803BFD0
_0805262C:
	add sp, #4
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0805263C:
	.4byte gUnk_02000000
_08052640:
	.4byte gUnk_0300367C
