	thumb_func_start Entity31_State2
Entity31_State2:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r1, [r4, #76]
	mov r2, #1
	add r0, r1, #0
	and r0, r2
	cmp r0, #0
	bne _080214FC
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08021500
	mov r0, #32
	and r1, r0
	cmp r1, #0
	bne _08021500
_080214FC:
	strb r2, [r4, #2]
	b _080215BC
_08021500:
	ldr r5, [r4, #76]
	mov r0, #16
	and r5, r0
	cmp r5, #0
	beq _0802155C
	ldr r0, _08021558
	ldr r1, [r0, #0]
	mov r0, #152
	lsl r0, r0, #6
	bl __divsi3
	add r1, r0, #0
	add r0, r4, #0
	bl sub_08006590
	cmp r0, #0
	beq _08021540
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	mov r0, #0
	str r0, [r4, #24]
	str r0, [r4, #20]
	str r0, [r4, #16]
	mov r0, #5
	strb r0, [r4, #2]
_08021540:
	ldr r1, [r4, #72]
	add r0, r4, #0
	bl sub_080244A8
	cmp r0, #0
	beq _08021590
	mov r0, #0
	str r0, [r4, #24]
	str r0, [r4, #20]
	str r0, [r4, #16]
	mov r0, #1
	b _080215BA
_08021558:
	.4byte gUnk_03003080
_0802155C:
	ldr r0, _080215C4
	ldr r1, [r0, #0]
	mov r0, #136
	lsl r0, r0, #6
	bl __divsi3
	add r1, r0, #0
	add r0, r4, #0
	bl sub_08006590
	cmp r0, #0
	beq _08021590
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	str r5, [r4, #24]
	str r5, [r4, #20]
	str r5, [r4, #16]
	mov r0, #5
	strb r0, [r4, #2]
_08021590:
	ldr r0, [r4, #68]
	sub r0, #1
	str r0, [r4, #68]
	cmp r0, #0
	bgt _080215BC
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_080347BC
	mov r0, #0
	str r0, [r4, #24]
	str r0, [r4, #20]
	str r0, [r4, #16]
	mov r0, #120
	str r0, [r4, #68]
	mov r0, #3
_080215BA:
	strb r0, [r4, #2]
_080215BC:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_080215C4:
	.4byte gUnk_03003080
