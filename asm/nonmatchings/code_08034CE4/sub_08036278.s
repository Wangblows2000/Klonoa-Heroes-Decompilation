	thumb_func_start sub_08036278
sub_08036278:
	push {r4, lr}
	add r2, r0, #0
	ldr r0, [r2, #56]
	mov r4, #0
	add r0, #38
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	blt _080362CE
	ldr r1, _080362C0
	add r0, r2, #0
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r1
	mov r1, #161
	lsl r1, r1, #1
	add r3, r0, r1
	ldrh r1, [r3, #0]
	mov r0, #3
	and r0, r1
	cmp r0, #0
	beq _080362CE
	ldrh r1, [r3, #0]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _080362C4
	add r1, r2, #0
	add r1, #45
	mov r0, #1
	b _080362CA
	.align 2, 0
_080362C0:
	.4byte gUnk_03003670
_080362C4:
	add r1, r2, #0
	add r1, #45
	mov r0, #2
_080362CA:
	strb r0, [r1, #0]
	mov r4, #1
_080362CE:
	add r0, r2, #0
	bl sub_08040910
	add r0, r4, #0
	pop {r4}
	pop {r1}
	bx r1
