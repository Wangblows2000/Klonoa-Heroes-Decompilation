	thumb_func_start sub_0800C0E4
sub_0800C0E4:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r6, r1, #0
	add r7, r2, #0
	bl sub_08053034
	add r4, r0, #0
	cmp r4, #0
	beq _0800C168
	add r0, r4, #0
	bl sub_08052FE0
	bl sub_08034460
	add r1, r0, #0
	str r1, [r4, #52]
	cmp r1, #0
	beq _0800C168
	mov r0, #3
	strb r0, [r4, #0]
	mov r0, #108
	strb r0, [r4, #1]
	ldr r0, _0800C160
	str r0, [r4, #60]
	ldr r0, _0800C164
	str r0, [r4, #64]
	add r0, r1, #0
	add r1, r6, #0
	mov r2, #108
	bl sub_08034BF8
	ldr r0, [r4, #52]
	mov r1, #108
	mov r2, #1
	bl sub_08034C6C
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_080347BC
	ldr r0, [r5, #4]
	str r0, [r4, #4]
	ldr r0, [r5, #8]
	str r0, [r4, #8]
	ldr r0, [r5, #12]
	str r0, [r4, #12]
	str r5, [r4, #68]
	str r7, [r4, #72]
	mov r0, #8
	str r0, [r4, #76]
	ldr r0, [r4, #52]
	mov r1, #8
	neg r1, r1
	bl sub_08034898
	add r0, r4, #0
	b _0800C16A
_0800C160:
	.4byte sub_0800BF88
_0800C164:
	.4byte sub_08024D80
_0800C168:
	mov r0, #0
_0800C16A:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
