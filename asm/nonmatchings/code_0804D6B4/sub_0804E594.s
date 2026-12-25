	thumb_func_start sub_0804E594
sub_0804E594:
	push {r4, lr}
	add r4, r0, #0
	mov r0, #192
	lsl r0, r0, #19
	add r1, r1, r0
	cmp r2, #0
	beq _0804E5C8
	ldr r2, _0804E5C4
	ldr r0, [r4, #20]
	add r0, r4, r0
	str r0, [r2, #0]
	str r1, [r2, #4]
	ldr r0, [r4, #16]
	cmp r0, #0
	bge _0804E5B4
	add r0, #3
_0804E5B4:
	asr r0, r0, #2
	mov r1, #132
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #8]
	b _0804E5E4
	.align 2, 0
_0804E5C4:
	.4byte 0x40000D4
_0804E5C8:
	ldr r0, [r4, #20]
	add r3, r4, r0
	ldr r2, [r4, #16]
	cmp r2, #0
	bge _0804E5D4
	add r2, #3
_0804E5D4:
	lsl r2, r2, #9
	lsr r2, r2, #11
	mov r0, #128
	lsl r0, r0, #19
	orr r2, r0
	add r0, r3, #0
	bl CpuSet
_0804E5E4:
	ldr r0, [r4, #16]
	pop {r4}
	pop {r1}
	bx r1
