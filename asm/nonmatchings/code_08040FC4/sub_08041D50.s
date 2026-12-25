	thumb_func_start sub_08041D50
sub_08041D50:
	push {r4, lr}
	sub sp, #4
	mov r0, #0
	str r0, [sp, #0]
	ldr r1, _08041D90
	mov r0, sp
	str r0, [r1, #0]
	ldr r0, _08041D94
	str r0, [r1, #4]
	ldr r0, _08041D98
	str r0, [r1, #8]
	ldr r0, [r1, #8]
	mov r0, #30
	bl sub_080343D0
	add r4, r0, #0
	mov r1, #11
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	mov r1, #170
	lsl r1, r1, #7
	add r0, r4, #0
	mov r2, #1
	bl sub_0804E594
	add sp, #4
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08041D90:
	.4byte 0x40000D4
_08041D94:
	.4byte 0x6005000
_08041D98:
	.4byte 0x85000140
