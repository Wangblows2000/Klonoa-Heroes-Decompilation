	thumb_func_start sub_0803C784
sub_0803C784:
	push {r4, lr}
	add r4, r0, #0
	ldrb r0, [r4, #1]
	cmp r0, #6
	bne _0803C7DC
	ldr r0, _0803C7B8
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	ldr r1, [r0, #56]
	add r0, r1, #0
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0803C7CA
	add r1, #38
	ldrb r2, [r1, #0]
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r0, #0
	bge _0803C7BC
	mvn r0, r2
	b _0803C7C8
_0803C7B8:
	.4byte gUnk_03003670
_0803C7BC:
	sub r0, r2, #1
	strb r0, [r1, #0]
	lsl r0, r0, #24
	cmp r0, #0
	bge _0803C7CA
	mov r0, #0
_0803C7C8:
	strb r0, [r1, #0]
_0803C7CA:
	ldr r0, [r4, #52]
	bl sub_080344B0
	ldr r0, [r4, #56]
	bl sub_080526B4
	add r0, r4, #0
	bl sub_08052FE0
_0803C7DC:
	pop {r4}
	pop {r0}
	bx r0
