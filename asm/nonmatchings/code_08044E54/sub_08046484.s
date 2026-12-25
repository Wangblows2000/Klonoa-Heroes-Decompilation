	thumb_func_start sub_08046484
sub_08046484:
	push {r4, lr}
	add r4, r0, #0
	lsl r1, r1, #16
	lsr r2, r1, #16
	ldr r1, _080464C4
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
	beq _080464C8
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #0
	bl sub_080347BC
	b _080464F2
_080464C4:
	.4byte gUnk_03003670
_080464C8:
	cmp r2, #0
	beq _080464E0
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #7
	bl sub_08034568
	b _080464F2
_080464E0:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #6
	bl sub_080347BC
_080464F2:
	mov r0, #33
	strb r0, [r4, #3]
	pop {r4}
	pop {r0}
	bx r0
