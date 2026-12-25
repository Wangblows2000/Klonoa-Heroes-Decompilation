	thumb_func_start sub_08055240
sub_08055240:
	push {r4, lr}
	lsl r0, r0, #16
	lsr r4, r0, #16
	ldr r1, _08055268
	lsl r0, r4, #4
	sub r0, r0, r4
	lsl r0, r0, #3
	ldr r2, _0805526C
	add r0, r0, r2
	ldr r1, [r1, #0]
	add r1, r1, r0
	ldrb r0, [r1, #0]
	cmp r0, #75
	beq _08055276
	cmp r0, #75
	bgt _08055270
	cmp r0, #71
	beq _0805527A
	b _080552BC
	.align 2, 0
_08055268:
	.4byte gUnk_0825C888
_0805526C:
	.4byte gUnk_0825C884
_08055270:
	cmp r0, #80
	beq _0805527E
	b _080552BC
_08055276:
	mov r1, #0
	b _08055280
_0805527A:
	mov r1, #1
	b _08055280
_0805527E:
	mov r1, #2
_08055280:
	mov r0, #164
	mul r1, r0
	ldr r0, _080552B8
	add r2, r1, r0
	add r3, r2, #0
	add r3, #90
	ldrh r0, [r3, #0]
	cmp r0, #31
	bhi _080552BC
	add r1, r0, #0
	lsl r1, r1, #1
	add r0, r2, #0
	add r0, #92
	add r0, r0, r1
	strh r4, [r0, #0]
	add r2, #156
	mov r1, #1
	ldrh r0, [r3, #0]
	lsl r1, r0
	ldr r0, [r2, #0]
	orr r0, r1
	str r0, [r2, #0]
	ldrh r0, [r3, #0]
	add r0, #1
	strh r0, [r3, #0]
	mov r0, #1
	b _080552BE
	.align 2, 0
_080552B8:
	.4byte gUnk_030069E4
_080552BC:
	mov r0, #0
_080552BE:
	pop {r4}
	pop {r1}
	bx r1
