	thumb_func_start sub_08014164
sub_08014164:
	push {r4, lr}
	add r2, r0, #0
	add r0, r1, #0
	add r1, r2, #0
	bl sub_08024648
	add r4, r0, #0
	cmp r4, #0
	beq _080141B4
	ldr r0, _080141B0
	str r0, [r4, #64]
	add r0, r4, #0
	mov r1, #16
	mov r2, #16
	bl sub_080410D0
	ldr r0, [r4, #52]
	bl sub_080346B0
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	ldr r0, [r4, #56]
	add r1, r4, #0
	add r1, #68
	ldrh r0, [r0, #0]
	strh r0, [r1, #8]
	mov r0, #1
	strb r0, [r4, #2]
	add r0, r4, #0
	b _080141B6
	.align 2, 0
_080141B0:
	.4byte sub_080140F4
_080141B4:
	mov r0, #0
_080141B6:
	pop {r4}
	pop {r1}
	bx r1
