	thumb_func_start sub_0801C6BC
sub_0801C6BC:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r0, [r4, #8]
	str r0, [sp, #4]
	mov r5, #0
	ldr r7, _0801C724
	mov r6, #255
_0801C6CC:
	add r0, r5, #0
	add r0, #64
	and r0, r6
	lsl r0, r0, #1
	add r0, r0, r7
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	ldr r2, [r4, #76]
	mul r0, r2
	cmp r0, #0
	bge _0801C6E6
	add r0, #255
_0801C6E6:
	asr r1, r0, #8
	ldr r0, [r4, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	add r0, r5, #0
	and r0, r6
	lsl r0, r0, #1
	add r0, r0, r7
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r2
	mov r1, #192
	lsl r1, r1, #1
	bl __divsi3
	ldr r1, [r4, #12]
	add r1, r1, r0
	str r1, [sp, #8]
	ldr r0, [r4, #52]
	mov r1, sp
	mov r2, #0
	bl sub_080350BC
	add r5, #8
	cmp r5, #255
	ble _0801C6CC
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0801C724:
	.4byte gUnk_0806A82C
