	thumb_func_start sub_080460BC
sub_080460BC:
	push {r4, r5, lr}
	sub sp, #8
	add r4, r0, #0
	ldr r2, [r4, #56]
	mov r5, #0
	add r0, r2, #0
	add r0, #38
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0804613A
	ldr r1, _08046104
	add r0, r4, #0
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
	beq _0804613A
	mov r0, #1
	and r1, r0
	cmp r1, #0
	beq _08046108
	add r1, r4, #0
	add r1, #45
	b _0804610E
_08046104:
	.4byte gUnk_03003670
_08046108:
	add r1, r4, #0
	add r1, #45
	mov r0, #2
_0804610E:
	strb r0, [r1, #0]
	add r5, r1, #0
	add r0, r2, #0
	add r0, #39
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r0, sp
	bl sub_08059748
	mov r0, sp
	mov r1, #0
	bl sub_080595A4
	add r1, r0, #0
	lsl r1, r1, #16
	asr r1, r1, #16
	ldr r0, [r4, #52]
	mov r2, #0
	ldrsb r2, [r5, r2]
	bl sub_08034C00
	mov r5, #1
_0804613A:
	add r0, r4, #0
	bl sub_08040910
	add r0, r5, #0
	add sp, #8
	pop {r4, r5}
	pop {r1}
	bx r1
