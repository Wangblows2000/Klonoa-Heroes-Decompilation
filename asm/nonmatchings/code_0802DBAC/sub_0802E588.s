	thumb_func_start sub_0802E588
sub_0802E588:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	lsl r6, r1, #16
	lsr r7, r6, #16
	ldr r1, [r5, #56]
	ldr r0, _0802E5E0
	cmp r1, r0
	bgt _0802E5D8
	ldr r0, [r5, #60]
	add r4, r0, r1
	bl sub_0802CC30
	bl sub_0804E57C
	add r2, r0, #0
	mov r1, #31
	and r1, r7
	lsr r0, r6, #21
	lsl r0, r0, #6
	add r1, r1, r0
	lsl r0, r1, #5
	add r2, r2, r0
	mov r1, #0
_0802E5B6:
	ldmia r2!, {r0}
	stmia r4!, {r0}
	add r1, #1
	cmp r1, #7
	bls _0802E5B6
	mov r0, #248
	lsl r0, r0, #2
	add r2, r2, r0
	mov r1, #0
_0802E5C8:
	ldmia r2!, {r0}
	stmia r4!, {r0}
	add r1, #1
	cmp r1, #7
	bls _0802E5C8
	ldr r0, [r5, #56]
	add r0, #64
	str r0, [r5, #56]
_0802E5D8:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0802E5E0:
	.4byte 0x14BF
