	thumb_func_start sub_080363B8
sub_080363B8:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldr r1, _08036400
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r1
	mov r1, #160
	lsl r1, r1, #1
	add r0, r0, r1
	ldrh r0, [r0, #0]
	mov r1, #240
	and r1, r0
	add r6, r1, #0
	cmp r1, #0
	beq _080363F6
	add r0, r1, #0
	bl sub_080402F4
	add r4, r0, #0
	lsl r4, r4, #16
	lsr r4, r4, #16
	add r0, r5, #0
	add r1, r4, #0
	bl sub_08036380
	add r0, r5, #0
	add r0, #47
	strb r4, [r0, #0]
_080363F6:
	add r0, r6, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_08036400:
	.4byte gUnk_03003670
