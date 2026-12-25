	thumb_func_start sub_08052DA4
sub_08052DA4:
	push {lr}
	bl sub_080529D0
	ldr r1, _08052DC0
	ldr r0, _08052DC4
	str r0, [r1, #0]
	mov r0, #224
	lsl r0, r0, #19
	str r0, [r1, #4]
	ldr r0, _08052DC8
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	pop {r0}
	bx r0
_08052DC0:
	.4byte 0x40000D4
_08052DC4:
	.4byte gUnk_03005680
_08052DC8:
	.4byte 0x84000100
