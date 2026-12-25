	thumb_func_start Entity0B_State7
Entity0B_State7:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, #60
	bne _08017226
	add r0, r4, #0
	bl sub_08017068
_08017226:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _08017236
	ldr r0, [r4, #52]
	bl sub_080345E4
_08017236:
	mov r1, #0
	ldrsh r0, [r5, r1]
	cmp r0, #0
	bgt _08017268
	mov r0, #1
	strb r0, [r4, #2]
	ldr r0, [r4, #52]
	bl sub_080345F0
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r4, _08017270
	ldrb r3, [r5, #12]
	lsl r2, r3, #1
	add r2, r2, r3
	add r2, r2, r4
	ldrb r2, [r2, #0]
	bl sub_080347BC
	ldrh r0, [r5, #10]
	strh r0, [r5, #8]
_08017268:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08017270:
	.4byte gUnk_08068354
