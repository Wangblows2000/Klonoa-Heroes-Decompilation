	thumb_func_start sub_08002650
sub_08002650:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #12
	add r4, r0, #0
	add r5, r1, #0
	mov r8, r2
	cmp r5, #0
	beq _0800272A
	ldr r1, [r5, #4]
	ldr r0, [r4, #4]
	sub r1, r1, r0
	cmp r1, #0
	bge _0800266E
	add r1, #63
_0800266E:
	asr r6, r1, #6
	ldr r1, [r5, #12]
	ldr r0, [r4, #12]
	sub r1, r1, r0
	cmp r1, #0
	bge _0800267C
	add r1, #63
_0800267C:
	asr r7, r1, #6
	ldr r0, [r4, #16]
	add r0, r0, r6
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	add r0, r0, r7
	str r0, [r4, #24]
	add r0, r4, #0
	add r0, #16
	mov r1, #128
	lsl r1, r1, #2
	mov r2, #8
	bl sub_08007840
	ldr r0, [r4, #16]
	cmp r0, #0
	bne _080026AA
	cmp r6, #0
	bne _080026AA
	ldr r0, [r5, #4]
	str r0, [r4, #4]
	add r2, r0, #0
	b _080026B4
_080026AA:
	ldr r0, [r4, #4]
	ldr r1, [r4, #16]
	add r0, r0, r1
	str r0, [r4, #4]
	ldr r2, [r5, #4]
_080026B4:
	ldr r1, [r4, #24]
	cmp r1, #0
	bne _080026C6
	cmp r7, #0
	bne _080026C6
	ldr r0, [r5, #12]
	str r0, [r4, #12]
	add r1, r0, #0
	b _080026CE
_080026C6:
	ldr r0, [r4, #12]
	add r0, r0, r1
	str r0, [r4, #12]
	ldr r1, [r5, #12]
_080026CE:
	ldr r0, [r4, #4]
	sub r0, r2, r0
	str r0, [sp, #0]
	ldr r0, [r4, #12]
	sub r0, r1, r0
	str r0, [sp, #8]
	mov r0, sp
	mov r1, r8
	bl sub_080077F4
	cmp r0, r8
	ble _080026F6
	ldr r0, [r5, #4]
	ldr r1, [sp, #0]
	sub r0, r0, r1
	str r0, [r4, #4]
	ldr r0, [r5, #12]
	ldr r1, [sp, #8]
	sub r0, r0, r1
	str r0, [r4, #12]
_080026F6:
	ldr r1, [r4, #8]
	ldr r0, [r4, #20]
	add r2, r1, r0
	str r2, [r4, #8]
	sub r0, #32
	str r0, [r4, #20]
	add r0, r5, #0
	add r0, #68
	mov r3, #12
	ldrsh r1, [r0, r3]
	ldr r0, [r5, #8]
	add r1, r0, r1
	cmp r2, r1
	bgt _08002758
	sub r0, r1, r2
	cmp r0, #0
	bge _0800271A
	add r0, #3
_0800271A:
	asr r0, r0, #2
	str r0, [r4, #20]
	cmp r0, #32
	bgt _08002758
	mov r0, #0
	str r0, [r4, #20]
	str r1, [r4, #8]
	b _08002758
_0800272A:
	ldr r0, [r4, #52]
	mov r1, #0
	bl sub_08034898
	ldr r0, [r4, #8]
	ldr r1, [r4, #20]
	add r0, r0, r1
	str r0, [r4, #8]
	sub r1, #32
	str r1, [r4, #20]
	cmp r0, #0
	bgt _08002758
	str r5, [r4, #8]
	neg r0, r1
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	str r0, [r4, #20]
	cmp r0, #32
	bgt _08002758
	str r5, [r4, #16]
	str r5, [r4, #20]
	str r5, [r4, #24]
_08002758:
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
