	thumb_func_start sub_080551CC
sub_080551CC:
	push {lr}
	lsl r0, r0, #16
	lsr r3, r0, #16
	ldr r1, _080551F0
	lsl r0, r3, #4
	sub r0, r0, r3
	lsl r0, r0, #3
	add r0, r0, r1
	ldr r1, [r1, #0]
	add r1, r1, r0
	ldrb r0, [r1, #0]
	cmp r0, #75
	beq _080551FA
	cmp r0, #75
	bgt _080551F4
	cmp r0, #71
	beq _080551FE
	b _08055238
_080551F0:
	.4byte gUnk_0825C884
_080551F4:
	cmp r0, #80
	beq _08055202
	b _08055238
_080551FA:
	mov r1, #0
	b _08055204
_080551FE:
	mov r1, #1
	b _08055204
_08055202:
	mov r1, #2
_08055204:
	mov r0, #164
	mul r1, r0
	ldr r0, _08055234
	add r2, r1, r0
	ldrh r0, [r2, #16]
	cmp r0, #31
	bhi _08055238
	add r1, r0, #0
	lsl r1, r1, #1
	add r0, r2, #0
	add r0, #18
	add r0, r0, r1
	strh r3, [r0, #0]
	mov r1, #1
	ldrh r0, [r2, #16]
	lsl r1, r0
	ldr r0, [r2, #84]
	orr r0, r1
	str r0, [r2, #84]
	ldrh r0, [r2, #16]
	add r0, #1
	strh r0, [r2, #16]
	mov r0, #1
	b _0805523A
_08055234:
	.4byte gUnk_030069E4
_08055238:
	mov r0, #0
_0805523A:
	pop {r1}
	bx r1
