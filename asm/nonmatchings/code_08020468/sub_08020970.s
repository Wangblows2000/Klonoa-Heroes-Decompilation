	thumb_func_start sub_08020970
sub_08020970:
	push {r4, lr}
	sub sp, #12
	add r4, r0, #0
	mov r1, #36
	ldrsh r0, [r4, r1]
	cmp r0, #3
	ble _080209D6
	mov r0, #29
	ldrsb r0, [r4, r0]
	cmp r0, #0
	beq _0802099E
	ldrb r3, [r4, #24]
	mov r0, #0
	str r0, [sp, #0]
	mov r0, #196
	str r0, [sp, #4]
	mov r0, #11
	str r0, [sp, #8]
	mov r0, #56
	mov r1, #12
	mov r2, #2
	bl sub_08026130
_0802099E:
	mov r1, #36
	ldrsh r0, [r4, r1]
	sub r0, #4
	mov r1, #29
	ldrsb r1, [r4, r1]
	cmp r0, r1
	beq _080209C4
	ldrb r3, [r4, #24]
	mov r0, #0
	str r0, [sp, #0]
	mov r0, #196
	str r0, [sp, #4]
	mov r0, #11
	str r0, [sp, #8]
	mov r0, #56
	mov r1, #84
	mov r2, #0
	bl sub_08026130
_080209C4:
	ldrb r0, [r4, #24]
	add r0, #1
	strb r0, [r4, #24]
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #24
	bls _080209D6
	mov r0, #0
	strb r0, [r4, #24]
_080209D6:
	add sp, #12
	pop {r4}
	pop {r0}
	bx r0
