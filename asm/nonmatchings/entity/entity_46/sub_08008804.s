	thumb_func_start sub_08008804
sub_08008804:
	push {r4, r5, r6, r7, lr}
	sub sp, #8
	add r6, r0, #0
	add r3, r1, #0
	add r0, #47
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #2
	beq _0800882A
	cmp r0, #2
	ble _08008824
	cmp r0, #4
	beq _08008830
	cmp r0, #6
	beq _08008838
_08008824:
	mov r2, #0
	mov r7, #32
	b _0800883C
_0800882A:
	mov r2, #32
	neg r2, r2
	b _0800883A
_08008830:
	mov r2, #0
	mov r7, #32
	neg r7, r7
	b _0800883C
_08008838:
	mov r2, #32
_0800883A:
	mov r7, #0
_0800883C:
	ldr r0, [r6, #4]
	asr r5, r0, #8
	ldr r0, [r6, #12]
	asr r4, r0, #8
	b _0800884A
_08008846:
	add r5, r5, r2
	add r4, r4, r7
_0800884A:
	add r0, r5, #0
	add r1, r4, #0
	str r2, [sp, #0]
	str r3, [sp, #4]
	bl sub_080067F0
	lsl r0, r0, #24
	lsr r0, r0, #24
	ldr r2, [sp, #0]
	ldr r3, [sp, #4]
	cmp r0, #5
	bls _08008846
	cmp r2, #0
	beq _0800886E
	ldr r0, [r6, #4]
	asr r0, r0, #8
	sub r0, r5, r0
	b _08008874
_0800886E:
	ldr r0, [r6, #12]
	asr r0, r0, #8
	sub r0, r4, r0
_08008874:
	str r0, [r3, #4]
	ldr r0, [r3, #4]
	cmp r0, #0
	bge _08008880
	neg r0, r0
	str r0, [r3, #4]
_08008880:
	add sp, #8
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
