	thumb_func_start sub_0802F568
sub_0802F568:
	push {lr}
	add r0, #208
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #8
	bgt _0802F57C
	cmp r0, #5
	blt _0802F57C
	mov r0, #1
	b _0802F57E
_0802F57C:
	mov r0, #0
_0802F57E:
	pop {r1}
	bx r1
