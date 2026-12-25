	thumb_func_start sub_0804CD30
sub_0804CD30:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #56]
	ldrh r1, [r0, #42]
	add r1, #1
	strh r1, [r0, #42]
	ldr r0, [r4, #68]
	cmp r0, #0
	bne _0804CD64
	ldr r0, [r4, #52]
	bl sub_08034D0C
	cmp r0, #2
	bne _0804CD64
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r4, #0
	mov r3, #0
	bl sub_0804E0D0
	mov r0, #1
	str r0, [r4, #68]
_0804CD64:
	add r0, r4, #0
	bl sub_0804C378
	cmp r0, #0
	beq _0804CD72
	mov r0, #1
	str r0, [r4, #80]
_0804CD72:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0804CD84
	mov r1, #0
	mov r0, #2
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_0804CD84:
	pop {r4}
	pop {r0}
	bx r0
