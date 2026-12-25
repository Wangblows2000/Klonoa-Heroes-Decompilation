	thumb_func_start sub_0804EF94
sub_0804EF94:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #4
	add r5, r0, #0
	add r6, r1, #0
	add r7, r2, #0
	mov r8, r3
	mov r2, #1
	mov r3, sp
	bl sub_08052504
	cmp r0, #0
	beq _0804EFE8
	ldr r4, _0804EFE4
	add r0, r4, #0
	add r0, #208
	strb r5, [r0, #0]
	add r0, #1
	strb r6, [r0, #0]
	add r0, #1
	strb r7, [r0, #0]
	add r0, #1
	mov r1, r8
	strb r1, [r0, #0]
	bl sub_0803ED4C
	cmp r5, #10
	bne _0804EFD6
	add r1, r4, #0
	add r1, #214
	mov r0, #1
	strb r0, [r1, #0]
_0804EFD6:
	mov r0, #1
	strb r0, [r4, #3]
	mov r0, #2
	strb r0, [r4, #0]
	mov r0, #0
	strb r0, [r4, #1]
	b _0804EFEC
_0804EFE4:
	.4byte gUnk_03003670
_0804EFE8:
	mov r0, #1
	neg r0, r0
_0804EFEC:
	add sp, #4
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
