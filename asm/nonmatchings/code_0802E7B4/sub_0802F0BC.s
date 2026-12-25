	thumb_func_start sub_0802F0BC
sub_0802F0BC:
	push {r4, r5, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldr r0, [sp, #12]
	lsl r2, r2, #16
	lsr r2, r2, #16
	lsl r3, r3, #16
	lsr r3, r3, #16
	lsl r0, r0, #24
	lsr r1, r0, #24
	cmp r2, #0
	beq _0802F0FC
	strh r2, [r4, #36]
	strh r2, [r4, #38]
	mov r0, #31
	and r0, r1
	add r1, r4, #0
	add r1, #44
	strb r0, [r1, #0]
	strh r3, [r4, #40]
	mov r0, #2
	strh r0, [r4, #42]
	str r5, [r4, #32]
	add r1, r4, #0
	mov r2, #15
_0802F0EE:
	ldrh r0, [r5, #0]
	strh r0, [r1, #0]
	add r5, #2
	add r1, #2
	sub r2, #1
	cmp r2, #0
	bge _0802F0EE
_0802F0FC:
	pop {r4, r5}
	pop {r0}
	bx r0
