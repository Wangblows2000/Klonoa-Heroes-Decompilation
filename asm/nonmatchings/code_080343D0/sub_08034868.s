	thumb_func_start sub_08034868
sub_08034868:
	push {lr}
	ldr r3, _0803487C
	lsl r1, r1, #9
	strh r1, [r3, #0]
	cmp r2, #0
	beq _08034884
	ldr r2, _08034880
	mov r3, #192
	lsl r3, r3, #2
	b _0803488A
_0803487C:
	.4byte gUnk_030000C0
_08034880:
	.4byte gUnk_030000C2
_08034884:
	ldr r2, _08034894
	mov r3, #128
	lsl r3, r3, #1
_0803488A:
	add r1, r3, #0
	strh r1, [r2, #0]
	pop {r1}
	bx r1
	.align 2, 0
_08034894:
	.4byte gUnk_030000C2
