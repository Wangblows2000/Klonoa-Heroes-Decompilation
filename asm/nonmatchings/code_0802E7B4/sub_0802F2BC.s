	thumb_func_start sub_0802F2BC
sub_0802F2BC:
	push {r4, r5, lr}
	lsl r0, r0, #24
	lsr r4, r0, #24
	lsl r1, r1, #16
	lsl r2, r2, #16
	lsr r5, r2, #16
	lsl r3, r3, #16
	lsr r3, r3, #16
	mov r2, #3
	and r2, r4
	lsr r0, r1, #16
	cmp r2, #0
	beq _0802F2E4
	add r0, r5, #0
	cmp r2, #1
	beq _0802F2E4
	mov r0, #0
	cmp r2, #2
	bne _0802F2E4
	add r0, r3, #0
_0802F2E4:
	lsr r4, r4, #2
	cmp r2, #0
	beq _0802F2F0
	asr r0, r4
	lsl r0, r0, #16
	lsr r0, r0, #16
_0802F2F0:
	pop {r4, r5}
	pop {r1}
	bx r1
