	thumb_func_start sub_0804C378
sub_0804C378:
	push {r4, lr}
	add r2, r0, #0
	ldr r0, [r2, #56]
	mov r4, #0
	add r0, #38
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	blt _0804C3CA
	ldr r1, _0804C3BC
	add r0, r2, #0
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r1
	mov r1, #161
	lsl r1, r1, #1
	add r0, r0, r1
	ldrh r0, [r0, #0]
	add r1, r0, #0
	mov r0, #3
	and r0, r1
	cmp r0, #0
	beq _0804C3CA
	mov r0, #1
	and r1, r0
	cmp r1, #0
	beq _0804C3C0
	add r1, r2, #0
	add r1, #45
	b _0804C3C6
_0804C3BC:
	.4byte gUnk_03003670
_0804C3C0:
	add r1, r2, #0
	add r1, #45
	mov r0, #2
_0804C3C6:
	strb r0, [r1, #0]
	mov r4, #1
_0804C3CA:
	add r0, r2, #0
	bl sub_08040910
	add r0, r4, #0
	pop {r4}
	pop {r1}
	bx r1
