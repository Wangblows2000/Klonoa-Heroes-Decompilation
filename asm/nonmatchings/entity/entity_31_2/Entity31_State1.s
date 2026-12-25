	thumb_func_start Entity31_State1
Entity31_State1:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r5, r0, #0
	ldr r0, _080213B8
	ldr r1, [r0, #0]
	mov r0, #152
	lsl r0, r0, #6
	bl __divsi3
	add r4, r0, #0
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _080213BC
	add r0, r5, #0
	add r1, r4, #0
	bl sub_08006590
	cmp r0, #0
	bne _080213A0
	b _080214D2
_080213A0:
	ldr r0, [r5, #52]
	add r1, r5, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	mov r0, #5
	strb r0, [r5, #2]
	b _080214D2
_080213B8:
	.4byte gUnk_03003080
_080213BC:
	ldr r0, [r5, #56]
	ldr r2, [r0, #32]
	ldr r0, [r5, #76]
	mov r1, #16
	and r0, r1
	cmp r0, #0
	beq _080213CE
	ldr r1, [r2, #16]
	b _080213D0
_080213CE:
	ldr r1, [r2, #12]
_080213D0:
	add r0, r5, #0
	bl sub_08006590
	add r6, r0, #0
	cmp r6, #0
	beq _080213F0
	add r1, r6, #4
	add r0, r5, #0
	bl sub_0802451C
	cmp r0, #0
	bne _080213F0
	ldr r0, [r5, #76]
	mov r1, #16
	orr r0, r1
	b _080213F8
_080213F0:
	ldr r0, [r5, #76]
	mov r1, #17
	neg r1, r1
	and r0, r1
_080213F8:
	str r0, [r5, #76]
	ldr r1, [r5, #76]
	mov r0, #33
	neg r0, r0
	and r1, r0
	str r1, [r5, #76]
	mov r4, #1
	add r0, r1, #0
	and r0, r4
	cmp r0, #0
	beq _0802144C
	bl sub_08054DF8
	and r0, r4
	cmp r0, #0
	beq _0802141E
	ldr r1, [r5, #72]
	add r6, r1, #2
	b _08021422
_0802141E:
	ldr r1, [r5, #72]
	sub r6, r1, #2
_08021422:
	mov r0, #6
	and r6, r0
	add r2, r1, #0
	ldr r0, [r5, #76]
	mov r1, #16
	and r0, r1
	add r4, r5, #4
	cmp r0, #0
	beq _08021490
	add r0, r5, #0
	add r1, r2, #0
	bl sub_080244A8
	cmp r0, #0
	beq _08021490
	ldr r0, [r5, #72]
	add r0, #4
	mov r1, #6
	and r0, r1
	str r0, [r5, #72]
	b _08021490
_0802144C:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0802146C
	add r0, r5, #0
	bl sub_0802429C
	add r6, r0, #0
	ldr r0, [r5, #76]
	mov r1, #17
	neg r1, r1
	and r0, r1
	mov r1, #32
	orr r0, r1
	str r0, [r5, #76]
	b _0802148E
_0802146C:
	mov r0, #16
	and r1, r0
	cmp r1, #0
	beq _08021484
	add r4, r5, #4
	add r1, r6, #4
	add r0, r4, #0
	mov r2, sp
	bl sub_080532FC
	add r6, r0, #0
	b _08021490
_08021484:
	bl sub_08054DF8
	add r6, r0, #0
	mov r0, #6
	and r6, r0
_0802148E:
	add r4, r5, #4
_08021490:
	add r7, r5, #0
	add r7, #47
	mov r0, #0
	ldrsb r0, [r7, r0]
	add r1, r6, #0
	add r2, r4, #0
	bl sub_080243C0
	str r0, [r5, #72]
	add r4, r5, #0
	add r4, #16
	add r1, r4, #0
	mov r2, #1
	mov r3, #4
	bl sub_08027B50
	add r0, r4, #0
	bl sub_08024DE0
	ldr r0, [r5, #52]
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #5
	bl sub_080347BC
	mov r0, #2
	strb r0, [r5, #2]
	bl sub_08054DF8
	mov r1, #127
	and r1, r0
	add r1, #180
	str r1, [r5, #68]
_080214D2:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
