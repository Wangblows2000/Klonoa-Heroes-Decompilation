	thumb_func_start sub_080534AC
sub_080534AC:
	push {lr}
	ldr r1, _080534C4
	mov r2, #0
	add r0, r1, #0
	add r0, #63
_080534B6:
	strb r2, [r0, #0]
	sub r0, #1
	cmp r0, r1
	bge _080534B6
	pop {r0}
	bx r0
	.align 2, 0
_080534C4:
	.4byte gUnk_0202D000
