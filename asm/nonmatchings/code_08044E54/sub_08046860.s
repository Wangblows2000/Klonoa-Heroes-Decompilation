	thumb_func_start sub_08046860
sub_08046860:
	push {r4, lr}
	add r4, r0, #0
	lsl r1, r1, #16
	lsr r2, r1, #16
	ldr r1, _080468A0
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
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _080468A4
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #8
	bl sub_080347BC
	b _080468CE
_080468A0:
	.4byte gUnk_03003670
_080468A4:
	cmp r2, #0
	beq _080468BC
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #28
	bl sub_080347BC
	b _080468CE
_080468BC:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #27
	bl sub_080347BC
_080468CE:
	mov r0, #6
	strb r0, [r4, #3]
	pop {r4}
	pop {r0}
	bx r0
