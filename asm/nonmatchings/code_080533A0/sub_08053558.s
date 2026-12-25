	thumb_func_start sub_08053558
sub_08053558:
	push {lr}
	ldr r1, _08053570
	mov r2, #0
	add r0, r1, #0
	add r0, #124
_08053562:
	str r2, [r0, #0]
	sub r0, #4
	cmp r0, r1
	bge _08053562
	pop {r0}
	bx r0
	.align 2, 0
_08053570:
	.4byte gUnk_02031640
