	thumb_func_start sub_08053374
sub_08053374:
	push {lr}
	ldr r1, _0805338C
	mov r2, #0
	mov r3, #255
	lsl r3, r3, #1
	add r0, r1, r3
_08053380:
	strh r2, [r0, #0]
	sub r0, #2
	cmp r0, r1
	bge _08053380
	pop {r0}
	bx r0
_0805338C:
	.4byte gUnk_02031440
