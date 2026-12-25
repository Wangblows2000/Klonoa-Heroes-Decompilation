	thumb_func_start sub_080321A4
sub_080321A4:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r6, r0, #0
	mov r1, #202
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r0, [r0, #0]
	ldr r0, [r0, #24]
	mov r1, #128
	and r0, r1
	cmp r0, #0
	beq _080321CE
	add r0, r6, #0
	add r0, #228
	ldr r1, [r0, #0]
	mov r2, #128
	lsl r2, r2, #11
	orr r1, r2
	b _080321D8
_080321CE:
	add r0, r6, #0
	add r0, #228
	ldr r1, [r0, #0]
	ldr r2, _0803224C
	and r1, r2
_080321D8:
	str r1, [r0, #0]
	mov r8, r0
	mov r1, #236
	lsl r1, r1, #1
	add r0, r6, r1
	bl sub_08032068
	mov r1, #134
	lsl r1, r1, #2
	add r0, r6, r1
	bl sub_08032068
	mov r1, #150
	lsl r1, r1, #2
	add r0, r6, r1
	bl sub_08032068
	mov r1, #166
	lsl r1, r1, #2
	add r0, r6, r1
	bl sub_08032068
	mov r1, r8
	ldr r0, [r1, #0]
	mov r4, #1
	orr r0, r4
	str r0, [r1, #0]
	mov r0, #130
	lsl r0, r0, #1
	add r1, r6, r0
	mov r0, #0
	str r0, [r1, #0]
	add r0, r6, #0
	add r1, r6, #0
	bl sub_08032104
	add r0, r6, #0
	add r1, r6, #0
	bl sub_0803217C
	mov r1, r8
	ldr r0, [r1, #0]
	eor r0, r4
	str r0, [r1, #0]
	mov r1, #128
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r0, [r0, #0]
	mov r1, #232
	add r1, r1, r6
	mov r9, r1
	cmp r0, #0
	beq _080322BA
	mov r7, #0
	mov r5, #0
	add r4, r0, #0
	b _08032254
	.align 2, 0
_0803224C:
	.4byte 0xFFFBFFFF
_08032250:
	add r5, #1
	add r4, #228
_08032254:
	cmp r5, #15
	bgt _0803227E
	add r0, r4, #0
	add r0, #176
	ldr r0, [r0, #0]
	cmp r0, #0
	beq _08032250
	mov r1, #130
	lsl r1, r1, #1
	add r0, r6, r1
	str r5, [r0, #0]
	add r0, r4, #0
	add r1, r6, #0
	bl sub_08032104
	add r7, #1
	add r0, r6, #0
	add r0, #252
	ldr r0, [r0, #0]
	cmp r7, r0
	blt _08032250
_0803227E:
	mov r7, #0
	mov r5, #0
	mov r1, #128
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r4, [r0, #0]
	b _08032290
_0803228C:
	add r5, #1
	add r4, #228
_08032290:
	cmp r5, #15
	bgt _080322BA
	add r0, r4, #0
	add r0, #176
	ldr r0, [r0, #0]
	cmp r0, #0
	beq _0803228C
	mov r1, #130
	lsl r1, r1, #1
	add r0, r6, r1
	str r5, [r0, #0]
	add r0, r4, #0
	add r1, r6, #0
	bl sub_0803217C
	add r7, #1
	add r0, r6, #0
	add r0, #252
	ldr r0, [r0, #0]
	cmp r7, r0
	blt _0803228C
_080322BA:
	mov r1, #204
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r1, [r0, #0]
	cmp r1, #0
	beq _08032384
	mov r0, #3
	and r1, r0
	cmp r1, #0
	beq _080322E4
	mov r0, #206
	lsl r0, r0, #1
	add r2, r6, r0
	add r0, #2
	add r1, r6, r0
	ldrh r0, [r2, #0]
	ldrh r1, [r1, #0]
	cmp r0, r1
	bcs _080322E4
	add r0, #1
	strh r0, [r2, #0]
_080322E4:
	mov r1, #204
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r0, [r0, #0]
	mov r1, #24
	and r0, r1
	cmp r0, #0
	beq _0803230A
	mov r0, #208
	lsl r0, r0, #1
	add r2, r6, r0
	add r0, #2
	add r1, r6, r0
	ldrh r0, [r2, #0]
	ldrh r1, [r1, #0]
	cmp r0, r1
	bcs _0803230A
	add r0, #1
	strh r0, [r2, #0]
_0803230A:
	mov r1, #204
	lsl r1, r1, #1
	add r5, r6, r1
	ldr r0, [r5, #0]
	mov r1, #32
	and r0, r1
	cmp r0, #0
	beq _08032324
	mov r1, #220
	lsl r1, r1, #1
	add r0, r6, r1
	bl sub_080338D0
_08032324:
	ldr r0, [r5, #0]
	mov r1, #64
	and r0, r1
	cmp r0, #0
	beq _08032338
	mov r1, #224
	lsl r1, r1, #1
	add r0, r6, r1
	bl sub_080338D0
_08032338:
	ldr r0, [r5, #0]
	mov r1, #128
	and r0, r1
	cmp r0, #0
	beq _0803234C
	mov r1, #228
	lsl r1, r1, #1
	add r0, r6, r1
	bl sub_080338D0
_0803234C:
	ldr r0, [r5, #0]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _08032362
	mov r1, #232
	lsl r1, r1, #1
	add r0, r6, r1
	bl sub_080338D0
_08032362:
	ldr r0, [r5, #0]
	mov r1, #192
	lsl r1, r1, #3
	and r0, r1
	cmp r0, #0
	beq _08032384
	mov r0, #210
	lsl r0, r0, #1
	add r2, r6, r0
	add r0, #2
	add r1, r6, r0
	ldrh r0, [r2, #0]
	ldrh r1, [r1, #0]
	cmp r0, r1
	bcs _08032384
	add r0, #1
	strh r0, [r2, #0]
_08032384:
	mov r1, #236
	lsl r1, r1, #1
	add r0, r6, r1
	bl sub_0802D2E4
	mov r1, #134
	lsl r1, r1, #2
	add r0, r6, r1
	bl sub_0802D2E4
	mov r1, #150
	lsl r1, r1, #2
	add r0, r6, r1
	bl sub_0802D2E4
	mov r1, #166
	lsl r1, r1, #2
	add r0, r6, r1
	bl sub_0802D2E4
	mov r0, #231
	lsl r0, r0, #2
	add r4, r6, r0
	mov r5, #31
_080323B4:
	add r0, r4, #0
	bl sub_0802F1B0
	cmp r0, #0
	beq _080323C4
	add r0, r4, #0
	bl sub_0802F3AC
_080323C4:
	sub r5, #1
	add r4, #52
	cmp r5, #0
	bge _080323B4
	mov r1, r8
	ldr r0, [r1, #0]
	mov r5, #8
	and r0, r5
	cmp r0, #0
	beq _080323EC
	mov r1, #202
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r0, [r0, #0]
	bl sub_0802EBD4
	mov r1, r8
	ldr r0, [r1, #0]
	eor r0, r5
	str r0, [r1, #0]
_080323EC:
	mov r5, r9
	ldr r0, [r5, #0]
	cmp r0, #0
	beq _08032412
_080323F4:
	add r4, r5, #0
	ldr r1, [r5, #0]
	sub r1, #1
	str r1, [r5, #0]
	lsl r1, r1, #2
	add r0, r6, #0
	add r0, #236
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r6, #0
	bl sub_08031D20
	ldr r0, [r4, #0]
	cmp r0, #0
	bne _080323F4
_08032412:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
