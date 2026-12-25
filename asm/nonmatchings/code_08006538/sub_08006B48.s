	thumb_func_start sub_08006B48
sub_08006B48:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r4, r0, #0
	mov r8, r1
	add r6, r2, #0
	mov r9, r3
	lsl r6, r6, #16
	lsr r6, r6, #16
	ldr r7, _08006BD8
	lsl r4, r4, #16
	asr r4, r4, #16
	add r0, r4, #0
	add r0, #64
	mov r1, #255
	mov r10, r1
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r7
	ldrh r5, [r0, #0]
	lsl r5, r5, #16
	asr r5, r5, #20
	lsl r5, r5, #8
	mov r0, r8
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r8, r0
	add r0, r5, #0
	mov r1, r8
	bl __divsi3
	mov r1, r9
	strh r0, [r1, #0]
	mov r0, r10
	and r4, r0
	lsl r4, r4, #1
	add r4, r4, r7
	ldrh r4, [r4, #0]
	lsl r4, r4, #16
	asr r4, r4, #20
	lsl r0, r4, #8
	mov r1, r8
	bl __divsi3
	mov r1, r9
	strh r0, [r1, #2]
	neg r4, r4
	lsl r4, r4, #8
	lsl r6, r6, #16
	asr r6, r6, #16
	add r0, r4, #0
	add r1, r6, #0
	bl __divsi3
	mov r1, r9
	strh r0, [r1, #4]
	add r0, r5, #0
	add r1, r6, #0
	bl __divsi3
	mov r1, r9
	strh r0, [r1, #6]
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08006BD8:
	.4byte gUnk_0806A82C
