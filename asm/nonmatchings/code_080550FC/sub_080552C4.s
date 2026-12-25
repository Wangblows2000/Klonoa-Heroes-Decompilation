	thumb_func_start sub_080552C4
sub_080552C4:
	push {r4, r5, lr}
	lsl r0, r0, #16
	lsr r2, r0, #16
	ldr r3, _08055308
	mov r0, #128
	lsl r0, r0, #2
	add r4, r3, r0
	ldrh r1, [r4, #0]
	sub r0, r1, #1
	cmp r0, #63
	bgt _08055310
	lsl r0, r1, #1
	ldr r5, _0805530C
	add r1, r3, r5
	add r0, r0, r1
	strh r2, [r0, #0]
	ldrh r1, [r4, #0]
	lsr r2, r1, #5
	lsl r2, r2, #2
	add r5, #134
	add r0, r3, r5
	add r2, r2, r0
	mov r0, #31
	and r0, r1
	mov r1, #1
	lsl r1, r0
	ldr r0, [r2, #0]
	orr r0, r1
	str r0, [r2, #0]
	ldrh r0, [r4, #0]
	add r0, #1
	strh r0, [r4, #0]
	mov r0, #1
	b _08055312
_08055308:
	.4byte gUnk_030069D0
_0805530C:
	.4byte 0x202
_08055310:
	mov r0, #0
_08055312:
	pop {r4, r5}
	pop {r1}
	bx r1
