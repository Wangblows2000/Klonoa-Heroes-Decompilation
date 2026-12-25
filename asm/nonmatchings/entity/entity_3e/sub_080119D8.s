	thumb_func_start sub_080119D8
sub_080119D8:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r4, r0, #0
	add r6, r1, #0
	add r0, r6, #0
	bl sub_08025064
	cmp r0, #0
	beq _080119FA
	add r0, r6, #0
	add r1, r4, #0
	mov r2, #2
	bl sub_08024654
	add r4, r0, #0
	cmp r4, #0
	bne _080119FE
_080119FA:
	mov r0, #0
	b _08011ACC
_080119FE:
	ldr r0, _08011A6C
	str r0, [r4, #60]
	ldr r0, _08011A70
	str r0, [r4, #64]
	add r0, r4, #0
	mov r1, #24
	mov r2, #24
	bl sub_080410D0
	ldr r0, [r4, #52]
	bl sub_080346B0
	ldr r0, [r4, #52]
	add r5, r4, #0
	add r5, #47
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #11
	bl sub_080347BC
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #1
	orr r0, r1
	str r0, [r4, #48]
	mov r0, #224
	lsl r0, r0, #3
	str r0, [r4, #8]
	mov r1, #0
	mov r0, #1
	strb r0, [r4, #2]
	strb r1, [r5, #0]
	add r5, #21
	ldrb r1, [r5, #6]
	mov r0, #15
	and r0, r1
	mov r1, #64
	orr r0, r1
	mov r1, #16
	neg r1, r1
	and r0, r1
	mov r1, #4
	orr r0, r1
	strb r0, [r5, #6]
	cmp r6, #62
	bne _08011A74
	add r0, r4, #0
	mov r1, #0
	bl sub_08012A60
	add r0, r4, #0
	mov r1, #0
	bl sub_08012FD0
	b _08011A84
_08011A6C:
	.4byte sub_0801193C
_08011A70:
	.4byte sub_080119B0
_08011A74:
	add r0, r4, #0
	mov r1, #1
	bl sub_08012A60
	add r0, r4, #0
	mov r1, #1
	bl sub_08012FD0
_08011A84:
	mov r0, #128
	lsl r0, r0, #1
	strh r0, [r5, #12]
	mov r0, #32
	str r0, [sp, #0]
	add r0, r4, #0
	mov r1, #48
	mov r2, #32
	mov r3, #32
	bl sub_08024D20
	ldrb r1, [r4, #1]
	mov r0, #0
	bl sub_0804E2B4
	ldr r2, [r4, #56]
	ldrh r1, [r0, #22]
	strh r1, [r2, #2]
	ldr r1, [r4, #56]
	ldrh r0, [r0, #22]
	strh r0, [r1, #0]
	bl sub_08025044
	cmp r0, #0
	beq _08011ABE
	add r0, r4, #0
	mov r1, #120
	bl sub_08024164
_08011ABE:
	add r0, r4, #0
	mov r1, #0
	bl sub_08024FF0
	bl sub_08024034
	add r0, r4, #0
_08011ACC:
	add sp, #4
	pop {r4, r5, r6}
	pop {r1}
	bx r1
