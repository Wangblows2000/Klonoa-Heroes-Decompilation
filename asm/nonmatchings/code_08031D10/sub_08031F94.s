	thumb_func_start sub_08031F94
sub_08031F94:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r7, r0, #0
	add r4, r1, #0
	add r6, r2, #0
	add r5, r3, #0
	ldr r2, _08032060
	mov r1, #0
	bl memset
	cmp r4, #0
	beq _08032052
	mov r1, #202
	lsl r1, r1, #1
	add r0, r7, r1
	str r5, [r0, #0]
	sub r1, #148
	add r0, r7, r1
	str r4, [r0, #0]
	add r0, r7, #0
	mov r1, #0
	bl sub_08031E90
	add r0, r7, #0
	bl sub_08031D5C
	add r0, r7, #0
	add r0, #180
	str r6, [r0, #0]
	mov r0, #236
	lsl r0, r0, #1
	add r4, r7, r0
	add r0, r4, #0
	bl sub_0802D18C
	mov r1, #134
	lsl r1, r1, #2
	add r5, r7, r1
	add r0, r5, #0
	bl sub_0802D18C
	mov r6, #0
	str r6, [r4, #0]
	str r6, [r4, #4]
	mov r0, #240
	lsl r0, r0, #8
	mov r9, r0
	str r0, [r5, #0]
	mov r1, #160
	lsl r1, r1, #8
	mov r8, r1
	str r1, [r5, #4]
	mov r0, #150
	lsl r0, r0, #2
	add r5, r7, r0
	add r0, r5, #0
	bl sub_0802D18C
	mov r1, #166
	lsl r1, r1, #2
	add r4, r7, r1
	add r0, r4, #0
	bl sub_0802D18C
	str r6, [r5, #0]
	str r6, [r5, #4]
	mov r0, r9
	str r0, [r4, #0]
	mov r1, r8
	str r1, [r4, #4]
	mov r0, #214
	lsl r0, r0, #1
	add r1, r7, r0
	mov r0, #6
	strb r0, [r1, #0]
	mov r1, #205
	lsl r1, r1, #2
	add r0, r7, r1
	bl sub_08031ED4
	ldr r0, _08032064
	add r3, r0, #0
	mov r0, #204
	lsl r0, r0, #2
	add r1, r7, r0
	mov r2, #1
_08032044:
	ldrh r0, [r1, #0]
	orr r0, r3
	strh r0, [r1, #0]
	add r1, #2
	sub r2, #1
	cmp r2, #0
	bge _08032044
_08032052:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08032060:
	.4byte 0xA1C
_08032064:
	.4byte 0xFFFF
