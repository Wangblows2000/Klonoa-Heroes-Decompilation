	thumb_func_start sub_08053724
sub_08053724:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	mov r12, r0
	ldr r7, _08053794
	mov r0, #254
	lsl r0, r0, #3
	add r6, r7, r0
	mov r1, #253
	lsl r1, r1, #3
	add r1, r1, r7
	mov r8, r1
	mov r5, #0
	ldr r0, _08053798
	ldr r1, [r0, #0]
	mov r10, r0
	cmp r5, r1
	bge _080537FC
	ldr r3, _0805379C
	mov r2, #206
	add r2, r2, r3
	mov r9, r2
_08053754:
	ldrb r0, [r7, #0]
	add r1, r3, #0
	add r1, #204
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	cmp r0, r1
	bne _080537F0
	ldrb r2, [r7, #1]
	lsr r1, r2, #4
	add r0, r3, #0
	add r0, #205
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r1, r0
	bne _080537F0
	mov r4, #15
	add r0, r4, #0
	and r0, r2
	mov r2, r9
	mov r1, #0
	ldrsb r1, [r2, r1]
	cmp r0, r1
	bne _080537F0
	add r5, r7, #0
	mov r0, r12
	cmp r0, #0
	beq _080537A0
	cmp r0, #1
	beq _080537BA
	b _080537E6
_08053794:
	.4byte gUnk_020356C0
_08053798:
	.4byte gUnk_030019C4
_0805379C:
	.4byte gUnk_03003670
_080537A0:
	mov r3, #0
_080537A2:
	add r2, r6, r3
	add r1, r5, r3
	ldrb r0, [r1, #0]
	strb r0, [r2, #0]
	mov r0, r8
	add r2, r0, r3
	ldrb r0, [r1, #0]
	strb r0, [r2, #0]
	add r3, #1
	cmp r3, #7
	ble _080537A2
	b _080537E6
_080537BA:
	ldrb r2, [r6, #2]
	add r1, r4, #0
	and r1, r2
	ldrb r0, [r6, #6]
	bic r0, r1
	strb r0, [r6, #6]
	mov r0, #240
	and r0, r2
	strb r0, [r6, #2]
	mov r3, #0
	mov r4, #0
_080537D0:
	add r2, r5, r3
	add r1, r6, r3
	ldrb r0, [r1, #0]
	strb r0, [r2, #0]
	strb r4, [r1, #0]
	mov r1, r8
	add r0, r1, r3
	strb r4, [r0, #0]
	add r3, #1
	cmp r3, #7
	ble _080537D0
_080537E6:
	ldrb r0, [r7, #0]
	lsl r0, r0, #8
	ldrb r1, [r7, #1]
	orr r0, r1
	b _08053814
_080537F0:
	add r5, #1
	add r7, #8
	mov r2, r10
	ldr r0, [r2, #0]
	cmp r5, r0
	blt _08053754
_080537FC:
	mov r3, #0
	mov r1, #0
_08053800:
	add r0, r6, r3
	strb r1, [r0, #0]
	mov r2, r8
	add r0, r2, r3
	strb r1, [r0, #0]
	add r3, #1
	cmp r3, #7
	ble _08053800
	mov r0, #1
	neg r0, r0
_08053814:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
