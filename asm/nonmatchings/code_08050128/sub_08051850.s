	thumb_func_start sub_08051850
sub_08051850:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r5, r0, #0
	add r4, r1, #0
	add r6, r2, #0
	mov r9, r3
	ldr r0, [sp, #28]
	mov r12, r0
	ldr r1, _080518D8
	ldr r2, [r1, #8]
	mov r8, r2
	mov r3, #16
	ldrsh r0, [r1, r3]
	cmp r0, #0
	bge _08051874
	add r0, #31
_08051874:
	lsl r0, r0, #11
	lsr r2, r0, #16
	mov r7, #18
	ldrsh r0, [r1, r7]
	cmp r0, #0
	bge _08051882
	add r0, #31
_08051882:
	lsl r0, r0, #11
	lsr r1, r0, #16
	asr r5, r5, #13
	asr r4, r4, #13
	lsl r0, r2, #16
	asr r2, r0, #16
	cmp r5, r2
	bge _080518CC
	cmp r5, #0
	blt _080518CC
	lsl r0, r1, #16
	asr r0, r0, #16
	cmp r4, r0
	bge _080518CC
	cmp r4, #0
	blt _080518CC
	mov r1, #0
	cmp r1, r9
	bge _080518CC
	add r3, r2, #0
_080518AA:
	add r0, r4, r1
	mul r0, r3
	add r2, r1, #1
	cmp r6, #0
	ble _080518C6
	add r0, r5, r0
	add r0, r8
	add r1, r6, #0
_080518BA:
	mov r7, r12
	strb r7, [r0, #0]
	add r0, #1
	sub r1, #1
	cmp r1, #0
	bne _080518BA
_080518C6:
	add r1, r2, #0
	cmp r1, r9
	blt _080518AA
_080518CC:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080518D8:
	.4byte gUnk_0300367C
