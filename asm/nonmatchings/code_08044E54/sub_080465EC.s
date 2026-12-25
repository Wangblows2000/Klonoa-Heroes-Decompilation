	thumb_func_start sub_080465EC
sub_080465EC:
	push {r4, lr}
	add r4, r0, #0
	lsl r1, r1, #16
	ldr r2, _08046620
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r2
	mov r2, #161
	lsl r2, r2, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	cmp r1, #0
	beq _08046624
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #5
	bl sub_08034568
	b _08046636
_08046620:
	.4byte gUnk_03003670
_08046624:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #4
	bl sub_080347BC
_08046636:
	mov r0, #20
	strb r0, [r4, #3]
	pop {r4}
	pop {r0}
	bx r0
