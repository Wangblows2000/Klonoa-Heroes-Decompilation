	thumb_func_start sub_0804A720
sub_0804A720:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r4, r1, #0
	add r1, r3, #0
	bl sub_08049AF8
	add r6, r0, #0
	cmp r6, #0
	bne _0804A736
	mov r0, #0
	b _0804A7C4
_0804A736:
	mov r7, #0
	mov r0, #12
	strb r0, [r6, #2]
	strb r7, [r6, #3]
	ldr r0, [r5, #56]
	add r2, r0, #0
	add r2, #38
	ldrb r0, [r2, #0]
	add r1, r0, #1
	strb r1, [r2, #0]
	lsl r0, r1, #24
	asr r0, r0, #24
	cmp r0, #10
	bne _0804A756
	neg r0, r1
	strb r0, [r2, #0]
_0804A756:
	ldr r0, [r4, #0]
	ldr r1, _0804A7CC
	and r0, r1
	str r0, [r6, #4]
	ldr r0, [r4, #4]
	and r0, r1
	str r0, [r6, #8]
	ldr r0, [r4, #8]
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
	ldr r2, _0804A7D0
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
	str r7, [r6, #72]
	str r7, [r6, #76]
	add r0, r6, #0
	mov r1, #12
	mov r2, #12
	bl sub_080410D0
	ldr r0, [r6, #52]
	mov r1, #0
	mov r2, #4
	bl sub_080347BC
	add r0, r6, #0
_0804A7C4:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0804A7CC:
	.4byte 0xFFFFFF00
_0804A7D0:
	.4byte gUnk_0806A82C
