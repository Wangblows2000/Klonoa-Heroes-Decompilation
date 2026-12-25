	thumb_func_start sub_0803839C
sub_0803839C:
	push {r4, lr}
	add r4, r0, #0
	ldr r2, _080383C8
	add r0, r2, #0
	add r0, #244
	mov r1, #0
	ldrsb r1, [r0, r1]
	ldr r0, [r4, #72]
	cmp r1, r0
	bne _080383F0
	mov r0, #2
	neg r0, r0
	ldr r1, [r4, #76]
	cmp r1, r0
	beq _080383D6
	cmp r1, r0
	bgt _080383CC
	sub r0, #1
	cmp r1, r0
	beq _080383F0
	b _080383E8
	.align 2, 0
_080383C8:
	.4byte gUnk_03003670
_080383CC:
	mov r0, #1
	neg r0, r0
	cmp r1, r0
	bne _080383E8
	b _080383F0
_080383D6:
	add r0, r2, #0
	add r0, #245
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #0
	bl sub_080382C8
	b _080383F0
_080383E8:
	add r0, r1, #0
	mov r1, #0
	bl sub_080382C8
_080383F0:
	ldr r0, _08038408
	mov r2, #145
	lsl r2, r2, #1
	add r1, r0, r2
	mov r0, #0
	strb r0, [r1, #0]
	add r0, r4, #0
	bl sub_08052FE0
	pop {r4}
	pop {r0}
	bx r0
_08038408:
	.4byte gUnk_03003670
