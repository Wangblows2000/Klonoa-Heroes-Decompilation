	thumb_func_start sub_08026C10
sub_08026C10:
	push {r4, r5, r6, lr}
	sub sp, #4
	mov r2, sp
	mov r1, #0
	strh r1, [r2, #0]
	ldr r2, _08026C50
	mov r1, sp
	str r1, [r2, #0]
	str r0, [r2, #4]
	ldr r1, _08026C54
	str r1, [r2, #8]
	ldr r1, [r2, #8]
	mov r4, sp
	mov r6, #0
	ldr r5, _08026C58
	add r1, r0, #0
	add r1, #218
	mov r3, #14
_08026C34:
	strh r6, [r4, #0]
	mov r0, sp
	str r0, [r2, #0]
	str r1, [r2, #4]
	str r5, [r2, #8]
	ldr r0, [r2, #8]
	add r1, #64
	sub r3, #1
	cmp r3, #0
	bge _08026C34
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08026C50:
	.4byte 0x40000D4
_08026C54:
	.4byte 0x81000040
_08026C58:
	.4byte 0x81000011
