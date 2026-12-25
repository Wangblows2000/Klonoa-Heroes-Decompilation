	thumb_func_start sub_0804EE44
sub_0804EE44:
	push {lr}
	lsl r0, r0, #16
	ldr r1, _0804EE6C
	lsr r0, r0, #13
	add r0, r0, r1
	ldrh r2, [r0, #4]
	ldr r3, _0804EE70
	lsl r1, r2, #1
	add r1, r1, r2
	lsl r1, r1, #2
	add r1, r1, r3
	ldr r1, [r1, #0]
	ldr r2, [r0, #0]
	ldr r0, [r1, #0]
	cmp r2, r0
	beq _0804EE74
	mov r0, #1
	neg r0, r0
	b _0804EE76
	.align 2, 0
_0804EE6C:
	.4byte gUnk_0806D420
_0804EE70:
	.4byte gUnk_0806D39C
_0804EE74:
	mov r0, #0
_0804EE76:
	pop {r1}
	bx r1
