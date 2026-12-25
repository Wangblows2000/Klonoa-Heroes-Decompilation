	thumb_func_start sub_080181A0
sub_080181A0:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r4, r0, #0
	ldr r0, _08018228
	add r6, r4, r0
	mov r0, #0
	ldrsb r0, [r6, r0]
	cmp r0, #3
	ble _08018220
	mov r1, #140
	lsl r1, r1, #3
	add r5, r4, r1
	mov r0, #0
	ldrsb r0, [r5, r0]
	cmp r0, #0
	beq _080181DE
	add r1, #4
	add r0, r4, r1
	ldrb r3, [r0, #0]
	mov r0, #0
	str r0, [sp, #0]
	mov r0, #192
	lsl r0, r0, #1
	str r0, [sp, #4]
	mov r0, #12
	str r0, [sp, #8]
	mov r0, #128
	mov r1, #12
	mov r2, #2
	bl sub_08026130
_080181DE:
	mov r0, #0
	ldrsb r0, [r6, r0]
	sub r0, #4
	mov r1, #0
	ldrsb r1, [r5, r1]
	cmp r0, r1
	beq _0801820A
	ldr r1, _0801822C
	add r0, r4, r1
	ldrb r3, [r0, #0]
	mov r0, #0
	str r0, [sp, #0]
	mov r0, #192
	lsl r0, r0, #1
	str r0, [sp, #4]
	mov r0, #12
	str r0, [sp, #8]
	mov r0, #128
	mov r1, #84
	mov r2, #0
	bl sub_08026130
_0801820A:
	ldr r0, _0801822C
	add r1, r4, r0
	ldrb r0, [r1, #0]
	add r0, #1
	strb r0, [r1, #0]
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #24
	bls _08018220
	mov r0, #0
	strb r0, [r1, #0]
_08018220:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08018228:
	.4byte 0x45F
_0801822C:
	.4byte 0x464
