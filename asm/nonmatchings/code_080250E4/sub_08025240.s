	thumb_func_start sub_08025240
sub_08025240:
	push {r4, r5, lr}
	sub sp, #12
	ldr r0, _080252B4
	ldr r0, [r0, #0]
	ldr r1, _080252B8
	add r5, r0, r1
	add r0, r5, #0
	mov r1, #1
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	add r0, r5, #0
	mov r1, #1
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	ldr r4, _080252BC
	add r0, r4, #0
	mov r1, #3
	bl sub_08006538
	mov r1, #10
	bl sub_08006538
	add r5, r0, #0
	mov r1, #2
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	add r0, r5, #0
	mov r1, #2
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	add r0, r4, #0
	mov r1, #5
	bl sub_08006538
	add r2, r0, #0
	mov r0, #4
	str r0, [sp, #0]
	mov r0, #232
	lsl r0, r0, #7
	str r0, [sp, #4]
	mov r0, #0
	str r0, [sp, #8]
	mov r1, #0
	mov r3, #0
	bl sub_080252D8
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
_080252B4:
	.4byte gUnk_0828FD60
_080252B8:
	.4byte gUnk_0828FD20
_080252BC:
	.4byte gUnk_08267940
