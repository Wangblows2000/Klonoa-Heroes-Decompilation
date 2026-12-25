	thumb_func_start sub_080468D8
sub_080468D8:
	push {r4, lr}
	add r4, r0, #0
	lsl r1, r1, #16
	lsr r2, r1, #16
	ldr r1, _08046918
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
	beq _0804691C
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #6
	bl sub_080347BC
	b _08046946
_08046918:
	.4byte gUnk_03003670
_0804691C:
	cmp r2, #0
	beq _08046934
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #25
	bl sub_08034568
	b _08046946
_08046934:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #24
	bl sub_080347BC
_08046946:
	mov r0, #1
	strb r0, [r4, #3]
	pop {r4}
	pop {r0}
	bx r0
