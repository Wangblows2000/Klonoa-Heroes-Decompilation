	thumb_func_start sub_0801FB5C
sub_0801FB5C:
	push {r4, lr}
	add r4, r1, #0
	ldrb r1, [r4, #12]
	mov r0, #3
	and r0, r1
	cmp r0, #0
	bne _0801FBA2
	ldr r0, [r4, #4]
	mov r1, #13
	ldrsb r1, [r4, r1]
	bl sub_08006538
	add r3, r0, #0
	mov r0, #12
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bge _0801FB80
	add r0, #3
_0801FB80:
	asr r1, r0, #2
	add r0, r1, #0
	cmp r1, #0
	bge _0801FB8A
	add r0, r1, #7
_0801FB8A:
	asr r0, r0, #3
	lsl r0, r0, #3
	sub r0, r1, r0
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r2, #8
	sub r2, r2, r0
	add r0, r3, #0
	mov r1, #10
	mov r3, #8
	bl sub_080079B8
_0801FBA2:
	ldrb r1, [r4, #12]
	mov r0, #12
	ldrsb r0, [r4, r0]
	cmp r0, #31
	bgt _0801FBB2
	add r0, r1, #1
	strb r0, [r4, #12]
	b _0801FBD0
_0801FBB2:
	mov r1, #0
	strb r1, [r4, #12]
	ldrb r0, [r4, #13]
	add r0, #1
	strb r0, [r4, #13]
	lsl r0, r0, #24
	cmp r0, #0
	blt _0801FBC4
	strb r1, [r4, #13]
_0801FBC4:
	str r1, [r4, #8]
	ldrb r1, [r4, #14]
	mov r0, #16
	neg r0, r0
	and r0, r1
	strb r0, [r4, #14]
_0801FBD0:
	pop {r4}
	pop {r0}
	bx r0
