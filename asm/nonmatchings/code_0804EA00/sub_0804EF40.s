	thumb_func_start sub_0804EF40
sub_0804EF40:
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	add r6, r0, #0
	add r7, r1, #0
	mov r2, #1
	mov r3, sp
	bl sub_08052504
	cmp r0, #0
	bne _0804EF5A
	mov r0, #1
	neg r0, r0
	b _0804EF88
_0804EF5A:
	ldr r5, _0804EF90
	add r0, r5, #0
	add r0, #208
	mov r4, #0
	strb r6, [r0, #0]
	add r0, #1
	strb r7, [r0, #0]
	add r1, r5, #0
	add r1, #210
	mov r0, #1
	strb r0, [r1, #0]
	add r1, #1
	strb r0, [r1, #0]
	bl sub_0803ED4C
	mov r0, #2
	strb r0, [r5, #0]
	strb r4, [r5, #1]
	mov r0, #169
	lsl r0, r0, #2
	bl sub_0804EE18
	mov r0, #0
_0804EF88:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0804EF90:
	.4byte gUnk_03003670
