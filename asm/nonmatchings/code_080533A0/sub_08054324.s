	thumb_func_start sub_08054324
sub_08054324:
	push {lr}
	bl sub_08053BD4
	add r2, r0, #0
	ldr r1, _0805433C
	cmp r2, r1
	bne _08054336
	bl sub_08053CEC
_08054336:
	pop {r1}
	bx r1
	.align 2, 0
_0805433C:
	.4byte 0x3020000
