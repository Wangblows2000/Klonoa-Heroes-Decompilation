	thumb_func_start TopicMenu_BuildCursorFrame
TopicMenu_BuildCursorFrame:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r5, r0, #0
	mov r6, #17
	ldrsb r6, [r5, r6]
	mov r0, #0
	mov r8, r0
	mov r4, #0
	cmp r8, r6
	bge _080231C8
_080231AA:
	ldr r0, [r5, #4]
	add r1, r4, #0
	bl Archive_GetFile
	mov r1, #0
	bl Archive_GetFile
	bl Text_GetLineLength
	cmp r0, r8
	ble _080231C2
	mov r8, r0
_080231C2:
	add r4, #1
	cmp r4, r6
	blt _080231AA
_080231C8:
	mov r2, r8
	strb r2, [r5, #16]
	ldr r0, [r5, #0]
	mov r1, #3
	bl Archive_GetFile
	add r2, r0, #0
	mov r4, #131
	lsl r4, r4, #5
	add r1, r5, r4
	ldr r3, _080232B0
	str r2, [r3, #0]
	str r1, [r3, #4]
	ldr r0, _080232B4
	str r0, [r3, #8]
	ldr r0, [r3, #8]
	ldr r0, [r2, #8]
	add r0, r2, r0
	str r0, [r3, #0]
	ldr r0, [r1, #8]
	add r0, r1, r0
	str r0, [r3, #4]
	ldrb r0, [r2, #7]
	lsl r0, r0, #3
	mov r4, #132
	lsl r4, r4, #24
	orr r0, r4
	str r0, [r3, #8]
	ldr r0, [r3, #8]
	ldr r0, [r2, #20]
	add r0, r2, r0
	str r0, [r3, #0]
	ldr r0, [r1, #20]
	add r0, r1, r0
	str r0, [r3, #4]
	ldr r0, [r2, #16]
	cmp r0, #0
	bge _08023216
	add r0, #3
_08023216:
	asr r0, r0, #2
	orr r0, r4
	str r0, [r3, #8]
	ldr r0, [r3, #8]
	mov r3, r8
	add r3, #2
	mov r4, #2
	ldrsh r0, [r2, r4]
	cmp r0, #0
	bge _0802322C
	add r0, #7
_0802322C:
	asr r0, r0, #3
	mov r12, r0
	lsl r0, r3, #3
	strh r0, [r1, #2]
	mov r0, #16
	strh r0, [r1, #4]
	mov r4, #2
	ldrsh r0, [r1, r4]
	lsl r0, r0, #5
	str r0, [r1, #24]
	ldr r0, [r2, #28]
	add r4, r2, r0
	ldr r0, [r1, #28]
	add r5, r1, r0
	ldrh r0, [r4, #0]
	strh r0, [r5, #0]
	lsl r1, r3, #1
	add r6, r1, r5
	mov r2, r12
	lsl r0, r2, #1
	add r2, r0, r4
	ldrh r0, [r2, #0]
	strh r0, [r6, #0]
	mov r9, r1
	lsl r3, r3, #2
	mov r10, r3
	mov r0, r8
	cmp r0, #0
	ble _08023280
	add r7, r2, #0
	add r1, r6, #0
	add r2, r5, #0
	mov r3, r8
_0802326E:
	ldrh r0, [r4, #2]
	strh r0, [r2, #2]
	ldrh r0, [r7, #2]
	strh r0, [r1, #2]
	add r1, #2
	add r2, #2
	sub r3, #1
	cmp r3, #0
	bne _0802326E
_08023280:
	mov r2, r9
	add r1, r2, r5
	sub r1, #2
	mov r2, r12
	lsl r0, r2, #1
	add r0, r0, r4
	sub r0, #2
	ldrh r0, [r0, #0]
	strh r0, [r1, #0]
	mov r0, r10
	add r1, r0, r5
	sub r1, #2
	lsl r0, r2, #2
	add r0, r0, r4
	sub r0, #2
	ldrh r0, [r0, #0]
	strh r0, [r1, #0]
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080232B0:
	.4byte 0x40000D4
_080232B4:
	.4byte 0x84000008
