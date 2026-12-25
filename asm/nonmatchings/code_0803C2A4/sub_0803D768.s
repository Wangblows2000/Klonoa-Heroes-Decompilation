	thumb_func_start sub_0803D768
sub_0803D768:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r5, r1, #0
	add r1, r3, #0
	bl sub_0803C834
	add r6, r0, #0
	cmp r6, #0
	bne _0803D77E
	mov r0, #0
	b _0803D82A
_0803D77E:
	ldr r0, [r4, #56]
	add r2, r0, #0
	add r2, #38
	ldrb r0, [r2, #0]
	add r1, r0, #1
	mov r7, #0
	strb r1, [r2, #0]
	lsl r0, r1, #24
	asr r0, r0, #24
	cmp r0, #12
	bne _0803D798
	neg r0, r1
	strb r0, [r2, #0]
_0803D798:
	mov r0, #8
	strb r0, [r6, #2]
	strb r7, [r6, #3]
	ldr r0, [r6, #52]
	mov r1, #2
	bl sub_080346A0
	ldr r0, [r5, #0]
	ldr r1, _0803D830
	and r0, r1
	str r0, [r6, #4]
	ldr r0, [r5, #4]
	and r0, r1
	str r0, [r6, #8]
	ldr r0, [r5, #8]
	and r0, r1
	str r0, [r6, #12]
	bl sub_08054DF8
	add r4, r0, #0
	mov r5, #15
	and r4, r5
	lsl r4, r4, #4
	bl sub_08054DF8
	and r0, r5
	add r0, #16
	lsl r0, r0, #4
	ldr r2, _0803D834
	add r1, r4, #0
	add r1, #64
	lsl r1, r1, #1
	add r1, r1, r2
	mov r3, #0
	ldrsh r1, [r1, r3]
	mul r1, r0
	asr r1, r1, #11
	str r1, [r6, #16]
	str r7, [r6, #20]
	lsl r4, r4, #1
	add r4, r4, r2
	mov r2, #0
	ldrsh r1, [r4, r2]
	mul r0, r1
	asr r0, r0, #11
	str r0, [r6, #24]
	mov r0, #16
	neg r0, r0
	str r0, [r6, #32]
	mov r0, #64
	str r0, [r6, #68]
	add r0, r6, #0
	mov r1, #4
	mov r2, #8
	bl sub_080410D0
	mov r0, #2
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r6, #52]
	bl sub_08034CF0
	ldr r0, [r6, #52]
	add r1, r6, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #8
	bl sub_080347BC
	add r0, r6, #0
_0803D82A:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0803D830:
	.4byte 0xFFFFFF00
_0803D834:
	.4byte gUnk_0806A82C
