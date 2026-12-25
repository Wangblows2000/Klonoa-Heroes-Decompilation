	thumb_func_start Entity1C_State5
Entity1C_State5:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r6, r1, #0
	ldrh r0, [r6, #0]
	sub r0, #1
	strh r0, [r6, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08020228
	mov r0, #6
	strb r0, [r5, #2]
	ldrh r1, [r6, #2]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _080201E0
	mov r0, #12
	ldrsh r1, [r6, r0]
	add r0, r5, #0
	bl sub_0801FE64
	add r4, r5, #0
	add r4, #47
	b _080201F4
_080201E0:
	add r4, r5, #0
	add r4, #47
	mov r0, #0
	ldrsb r0, [r4, r0]
	add r1, r5, #0
	add r1, #16
	mov r3, #12
	ldrsh r2, [r6, r3]
	bl sub_0801FE04
_080201F4:
	mov r1, #12
	ldrsh r0, [r6, r1]
	lsl r0, r0, #8
	ldr r1, _08020230
	ldr r1, [r1, #0]
	bl __divsi3
	add r1, r0, #0
	lsr r0, r1, #31
	add r1, r1, r0
	asr r1, r1, #1
	mov r0, #128
	lsl r0, r0, #7
	bl __divsi3
	str r0, [r5, #20]
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #1
	bl sub_080347BC
	add r0, r5, #0
	mov r1, #182
	bl sub_08024B10
_08020228:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08020230:
	.4byte gUnk_03003080
