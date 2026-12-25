	thumb_func_start sub_0803C738
sub_0803C738:
	push {r4, r5, lr}
	ldr r4, _0803C77C
	mov r0, #47
	add r0, r0, r1
	mov r12, r0
	mov r3, #0
	ldrsb r3, [r0, r3]
	lsl r0, r3, #1
	add r0, r0, r3
	lsl r0, r0, #2
	add r0, r0, r4
	ldr r3, [r1, #4]
	ldr r0, [r0, #0]
	add r3, r3, r0
	ldr r5, _0803C780
	and r3, r5
	str r3, [r2, #0]
	mov r0, r12
	mov r3, #0
	ldrsb r3, [r0, r3]
	lsl r0, r3, #1
	add r0, r0, r3
	lsl r0, r0, #2
	add r4, #8
	add r0, r0, r4
	ldr r1, [r1, #12]
	ldr r0, [r0, #0]
	add r1, r1, r0
	and r1, r5
	str r1, [r2, #8]
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0803C77C:
	.4byte gUnk_08069558
_0803C780:
	.4byte 0xFFFFFF00
