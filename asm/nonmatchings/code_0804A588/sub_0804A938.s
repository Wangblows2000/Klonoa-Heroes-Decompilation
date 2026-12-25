	thumb_func_start sub_0804A938
sub_0804A938:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r7, r0, #0
	add r1, r3, #0
	bl sub_08049AF8
	add r6, r0, #0
	cmp r6, #0
	bne _0804A950
	mov r0, #0
	b _0804A9EE
_0804A950:
	mov r0, #0
	mov r8, r0
	mov r0, #13
	strb r0, [r6, #2]
	mov r1, r8
	strb r1, [r6, #3]
	ldr r0, [r7, #56]
	add r2, r0, #0
	add r2, #38
	ldrb r0, [r2, #0]
	add r1, r0, #1
	strb r1, [r2, #0]
	lsl r0, r1, #24
	asr r0, r0, #24
	cmp r0, #10
	bne _0804A974
	neg r0, r1
	strb r0, [r2, #0]
_0804A974:
	add r0, r6, #0
	add r0, #47
	mov r1, r8
	strb r1, [r0, #0]
	bl sub_08054DF8
	add r5, r0, #0
	mov r4, #255
	and r5, r4
	bl sub_08054DF8
	mov r2, #15
	and r2, r0
	add r2, #8
	lsl r2, r2, #8
	ldr r3, _0804A9F8
	and r4, r5
	add r0, r4, #0
	add r0, #64
	lsl r0, r0, #1
	add r0, r0, r3
	mov r1, #0
	ldrsh r0, [r0, r1]
	add r1, r2, #0
	mul r1, r0
	asr r1, r1, #11
	ldr r0, [r7, #4]
	add r0, r0, r1
	str r0, [r6, #4]
	ldr r0, [r7, #8]
	str r0, [r6, #8]
	lsl r4, r4, #1
	add r4, r4, r3
	mov r1, #0
	ldrsh r0, [r4, r1]
	add r1, r2, #0
	mul r1, r0
	asr r1, r1, #11
	ldr r0, [r7, #12]
	add r0, r0, r1
	str r0, [r6, #12]
	mov r0, r8
	str r0, [r6, #72]
	str r0, [r6, #76]
	add r0, r6, #0
	mov r1, #12
	mov r2, #12
	bl sub_080410D0
	ldr r0, [r6, #52]
	mov r1, #0
	mov r2, #5
	bl sub_080347BC
	ldr r0, [r6, #52]
	bl sub_080346BC
	mov r0, #75
	bl m4aSongNumStart
	add r0, r6, #0
_0804A9EE:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0804A9F8:
	.4byte gUnk_0806A82C
