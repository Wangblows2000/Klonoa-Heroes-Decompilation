	thumb_func_start sub_08037650
sub_08037650:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r5, r1, #0
	lsl r2, r2, #24
	lsr r7, r2, #24
	lsl r3, r3, #24
	asr r3, r3, #24
	cmp r3, #0
	ble _08037682
	ldrb r6, [r5, #0]
	mov r0, #0
	ldrsb r0, [r5, r0]
	cmp r0, #0
	beq _0803769A
	ldrb r2, [r4, #0]
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r0, r7, #24
	asr r0, r0, #24
	cmp r1, r0
	bge _0803769A
	add r0, r3, r2
	strb r0, [r4, #0]
	sub r0, r6, r3
	b _08037698
_08037682:
	cmp r3, #0
	bge _0803769A
	ldrb r1, [r4, #0]
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #0
	beq _0803769A
	add r0, r3, r1
	strb r0, [r4, #0]
	ldrb r0, [r5, #0]
	sub r0, r0, r3
_08037698:
	strb r0, [r5, #0]
_0803769A:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
