	thumb_func_start sub_080230BC
sub_080230BC:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r5, r0, #0
	ldr r0, _08023138
	ldr r0, [r0, #0]
	ldr r1, _0802313C
	add r6, r0, r1
	add r0, r6, #0
	mov r1, #0
	mov r2, #0
	mov r3, #0
	bl sub_0804E97C
	add r0, r6, #0
	mov r1, #0
	mov r2, #1
	mov r3, #0
	bl sub_0804E97C
	add r0, r5, #0
	mov r1, #0
	bl sub_08006538
	add r6, r0, #0
	mov r4, #0
	str r4, [sp, #0]
	str r4, [sp, #4]
	mov r1, #1
	mov r2, #0
	mov r3, #2
	bl sub_0804E9AC
	mov r0, #1
	str r0, [sp, #0]
	str r4, [sp, #4]
	add r0, r6, #0
	mov r1, #1
	mov r2, #0
	mov r3, #2
	bl sub_0804E9AC
	add r0, r5, #0
	mov r1, #3
	bl sub_08006538
	add r6, r0, #0
	str r4, [sp, #0]
	str r4, [sp, #4]
	mov r1, #5
	mov r2, #0
	mov r3, #2
	bl sub_0804E9AC
	ldr r1, _08023140
	mov r0, #0
	bl sub_08054F94
	add sp, #8
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_08023138:
	.4byte gUnk_0828FD60
_0802313C:
	.4byte gUnk_0828FD20
_08023140:
	.4byte 0x3FBE
