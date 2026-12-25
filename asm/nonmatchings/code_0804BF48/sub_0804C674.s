	thumb_func_start sub_0804C674
sub_0804C674:
	push {r4, lr}
	add r4, r0, #0
	ldr r1, _0804C6AC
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
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #18
	bl sub_080347BC
	mov r0, #11
	strb r0, [r4, #3]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_0804C6AC:
	.4byte gUnk_03003670
