	thumb_func_start sub_080554A8
sub_080554A8:
	push {lr}
	lsl r0, r0, #16
	lsr r3, r0, #16
	ldr r1, _080554D0
	lsl r0, r3, #4
	sub r0, r0, r3
	lsl r0, r0, #3
	ldr r2, _080554D4
	add r0, r0, r2
	ldr r1, [r1, #0]
	add r1, r1, r0
	ldrb r0, [r1, #0]
	cmp r0, #75
	beq _080554DE
	cmp r0, #75
	bgt _080554D8
	cmp r0, #71
	beq _080554E2
	b _08055510
	.align 2, 0
_080554D0:
	.4byte gUnk_0825C888
_080554D4:
	.4byte gUnk_0825C884
_080554D8:
	cmp r0, #80
	beq _080554E6
	b _08055510
_080554DE:
	mov r1, #0
	b _080554E8
_080554E2:
	mov r1, #1
	b _080554E8
_080554E6:
	mov r1, #2
_080554E8:
	mov r0, #164
	mul r1, r0
	ldr r0, _0805550C
	add r1, r1, r0
	add r2, r1, #0
	add r2, #90
	ldrh r0, [r2, #0]
	cmp r0, #9
	bhi _08055510
	lsl r0, r0, #1
	add r1, #92
	add r1, r1, r0
	strh r3, [r1, #0]
	ldrh r0, [r2, #0]
	add r0, #1
	strh r0, [r2, #0]
	mov r0, #1
	b _08055512
_0805550C:
	.4byte gUnk_030069E4
_08055510:
	mov r0, #0
_08055512:
	pop {r1}
	bx r1
