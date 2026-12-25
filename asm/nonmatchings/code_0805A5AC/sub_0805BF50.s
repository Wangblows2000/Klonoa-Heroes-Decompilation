	thumb_func_start sub_0805BF50
sub_0805BF50:
	push {r4, r5, lr}
	sub sp, #8
	ldr r0, _0805BFA0
	ldr r0, [r0, #0]
	ldr r4, _0805BFA4
	add r5, r0, r4
	mov r1, #165
	lsl r1, r1, #1
	mov r0, #0
	str r0, [sp, #0]
	str r0, [sp, #4]
	add r0, r5, #0
	mov r2, #14
	mov r3, #6
	bl sub_0804E760
	ldr r0, _0805BFA8
	ldr r0, [r0, #0]
	add r5, r0, r4
	ldr r0, [r5, #4]
	add r0, r5, r0
	mov r1, #11
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r5, #4]
	add r0, r5, r0
	mov r1, #10
	mov r2, #1
	mov r3, #1
	bl sub_080564CC
	ldr r1, _0805BFAC
	mov r0, #1
	strh r0, [r1, #16]
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
_0805BFA0:
	.4byte gUnk_0828FD30
_0805BFA4:
	.4byte gUnk_0828FD20
_0805BFA8:
	.4byte gUnk_0828FDD0
_0805BFAC:
	.4byte gUnk_030069D0
