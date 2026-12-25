	thumb_func_start sub_0803C2A4
sub_0803C2A4:
	push {r4, lr}
	ldr r1, _0803C2DC
	mov r2, #154
	lsl r2, r2, #1
	add r1, r1, r2
	ldr r4, [r1, #0]
	ldr r3, [r4, #56]
	ldr r1, [r3, #44]
	mov r2, #65
	neg r2, r2
	and r1, r2
	str r1, [r3, #44]
	mov r2, #128
	and r1, r2
	cmp r1, #0
	beq _0803C2D4
	mov r1, #0
	str r1, [r4, #16]
	str r1, [r4, #24]
	ldr r1, [r3, #44]
	mov r2, #129
	neg r2, r2
	and r1, r2
	str r1, [r3, #44]
_0803C2D4:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0803C2DC:
	.4byte gUnk_03003670
