	thumb_func_start sub_080307F8
sub_080307F8:
	push {lr}
	add r2, r0, #0
	ldr r0, _08030818
	add r1, r2, #0
	add r1, #180
	ldr r1, [r1, #0]
	str r1, [r0, #0]
	ldrh r0, [r1, #2]
	cmp r0, #2
	beq _08030828
	cmp r0, #2
	bgt _0803081C
	cmp r0, #1
	beq _08030822
	b _08030834
	.align 2, 0
_08030818:
	.4byte gUnk_0300003C
_0803081C:
	cmp r0, #3
	beq _0803082E
	b _08030834
_08030822:
	add r1, r2, #0
	add r1, #214
	b _0803083A
_08030828:
	add r1, r2, #0
	add r1, #214
	b _0803083A
_0803082E:
	add r1, r2, #0
	add r1, #214
	b _0803083A
_08030834:
	add r1, r2, #0
	add r1, #214
	mov r0, #0
_0803083A:
	strb r0, [r1, #0]
	add r1, r2, #0
	add r1, #180
	ldr r0, [r1, #0]
	add r0, #4
	str r0, [r1, #0]
	mov r0, #1
	pop {r1}
	bx r1
