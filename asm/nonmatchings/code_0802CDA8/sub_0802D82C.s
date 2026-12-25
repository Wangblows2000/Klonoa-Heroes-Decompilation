	thumb_func_start sub_0802D82C
sub_0802D82C:
	push {r4, lr}
	add r4, r0, #0
	add r0, r2, #0
	mov r2, #192
	lsl r2, r2, #19
	add r1, r1, r2
	cmp r3, #0
	beq _0802D854
	ldr r2, _0802D850
	str r4, [r2, #0]
	str r1, [r2, #4]
	lsr r0, r0, #2
	mov r1, #132
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #8]
	b _0802D864
_0802D850:
	.4byte 0x40000D4
_0802D854:
	lsl r2, r0, #9
	lsr r2, r2, #11
	mov r0, #128
	lsl r0, r0, #19
	orr r2, r0
	add r0, r4, #0
	bl CpuSet
_0802D864:
	pop {r4}
	pop {r0}
	bx r0
