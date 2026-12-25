	thumb_func_start sub_08055440
sub_08055440:
	push {lr}
	lsl r0, r0, #16
	lsr r3, r0, #16
	ldr r1, _08055464
	lsl r0, r3, #4
	sub r0, r0, r3
	lsl r0, r0, #3
	add r0, r0, r1
	ldr r1, [r1, #0]
	add r1, r1, r0
	ldrb r0, [r1, #0]
	cmp r0, #75
	beq _0805546E
	cmp r0, #75
	bgt _08055468
	cmp r0, #71
	beq _08055472
	b _080554A0
_08055464:
	.4byte gUnk_0825C884
_08055468:
	cmp r0, #80
	beq _08055476
	b _080554A0
_0805546E:
	mov r1, #0
	b _08055478
_08055472:
	mov r1, #1
	b _08055478
_08055476:
	mov r1, #2
_08055478:
	mov r0, #164
	mul r1, r0
	ldr r0, _0805549C
	add r2, r1, r0
	ldrh r0, [r2, #16]
	cmp r0, #9
	bhi _080554A0
	lsl r0, r0, #1
	add r1, r2, #0
	add r1, #18
	add r1, r1, r0
	strh r3, [r1, #0]
	ldrh r0, [r2, #16]
	add r0, #1
	strh r0, [r2, #16]
	mov r0, #1
	b _080554A2
	.align 2, 0
_0805549C:
	.4byte gUnk_030069E4
_080554A0:
	mov r0, #0
_080554A2:
	pop {r1}
	bx r1
