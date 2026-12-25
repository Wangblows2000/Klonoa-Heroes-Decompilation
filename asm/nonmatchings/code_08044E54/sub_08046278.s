	thumb_func_start sub_08046278
sub_08046278:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r1, _080462C0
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
	mov r4, #240
	and r4, r0
	add r0, r5, #0
	mov r1, #31
	mov r2, #10
	bl sub_0803E768
	add r0, r4, #0
	bl sub_080402F4
	add r1, r0, #0
	add r0, r5, #0
	add r0, #47
	strb r1, [r0, #0]
	add r0, r5, #0
	bl sub_08046258
	ldrb r0, [r5, #3]
	add r0, #1
	strb r0, [r5, #3]
	pop {r4, r5}
	pop {r0}
	bx r0
_080462C0:
	.4byte gUnk_03003670
