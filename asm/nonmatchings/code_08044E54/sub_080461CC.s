	thumb_func_start sub_080461CC
sub_080461CC:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	ldr r5, _0804623C
	add r6, r4, #0
	add r6, #44
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #3
	add r0, r0, r5
	mov r1, #160
	lsl r1, r1, #1
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #240
	and r0, r1
	cmp r0, #0
	beq _080461F6
	mov r1, #0
	mov r0, #3
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_080461F6:
	add r0, r4, #0
	bl sub_080460BC
	cmp r0, #0
	beq _08046208
	mov r1, #0
	mov r0, #4
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_08046208:
	mov r0, #0
	ldrsb r0, [r6, r0]
	lsl r0, r0, #3
	add r0, r0, r5
	mov r2, #161
	lsl r2, r2, #1
	add r1, r0, r2
	add r0, r5, #0
	add r0, #252
	ldrh r1, [r1, #0]
	ldrh r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	beq _08046234
	add r0, r5, #0
	add r0, #242
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _08046234
	mov r0, #0
	bl sub_08038D44
_08046234:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0804623C:
	.4byte gUnk_03003670
