	thumb_func_start sub_08038BF4
sub_08038BF4:
	push {r4, r5, lr}
	sub sp, #8
	add r4, r0, #0
	ldr r5, [r4, #68]
	ldr r0, _08038C2C
	mov r1, #182
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	lsr r0, r0, #4
	ldr r1, [r4, #76]
	bl __umodsi3
	add r2, r0, #0
	ldr r1, [r4, #72]
	mov r0, #0
	str r0, [sp, #0]
	mov r0, #1
	str r0, [sp, #4]
	add r0, r5, #0
	mov r3, #1
	bl sub_0804E9AC
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08038C2C:
	.4byte gUnk_03003670
