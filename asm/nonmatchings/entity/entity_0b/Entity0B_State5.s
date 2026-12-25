	thumb_func_start Entity0B_State5
Entity0B_State5:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r6, r1, #0
	bl sub_08017014
	cmp r0, #0
	beq _08017198
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	ldr r4, _08017190
	ldrb r3, [r6, #12]
	lsl r2, r3, #1
	add r2, r2, r3
	add r2, r2, r4
	ldrb r2, [r2, #0]
	bl sub_080347BC
	mov r1, #0
	mov r0, #6
	strb r0, [r5, #2]
	str r1, [r5, #16]
	str r1, [r5, #20]
	str r1, [r5, #24]
	mov r0, #2
	strh r0, [r6, #0]
	ldr r0, _08017194
	b _0801719E
	.align 2, 0
_08017190:
	.4byte gUnk_08068354
_08017194:
	.4byte 0x7FFF
_08017198:
	mov r0, #1
	strb r0, [r5, #2]
	ldrh r0, [r6, #10]
_0801719E:
	strh r0, [r6, #8]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
