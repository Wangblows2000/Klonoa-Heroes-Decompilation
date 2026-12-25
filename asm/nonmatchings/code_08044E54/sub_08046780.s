	thumb_func_start sub_08046780
sub_08046780:
	push {r4, lr}
	add r4, r0, #0
	ldr r1, _080467BC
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
	beq _080467C0
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_080347BC
	b _080467D2
_080467BC:
	.4byte gUnk_03003670
_080467C0:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #13
	bl sub_080347BC
_080467D2:
	mov r0, #9
	strb r0, [r4, #3]
	ldr r0, [r4, #48]
	mov r1, #128
	lsl r1, r1, #18
	orr r0, r1
	str r0, [r4, #48]
	pop {r4}
	pop {r0}
	bx r0
