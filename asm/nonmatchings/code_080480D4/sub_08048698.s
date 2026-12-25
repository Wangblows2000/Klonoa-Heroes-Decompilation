	thumb_func_start sub_08048698
sub_08048698:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r6, r0, #0
	add r7, r1, #0
	mov r8, r2
	add r1, r3, #0
	bl sub_0804828C
	add r4, r0, #0
	cmp r4, #0
	beq _08048708
	mov r1, #0
	mov r0, #2
	strb r0, [r4, #2]
	strb r1, [r4, #3]
	ldr r0, [r4, #52]
	mov r1, #3
	bl sub_080346A0
	ldr r0, [r4, #52]
	add r5, r4, #0
	add r5, #47
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #9
	bl sub_080347BC
	add r2, r4, #4
	add r0, r4, #0
	add r1, r6, #0
	bl sub_08048190
	ldr r0, [r7, #4]
	mov r1, #128
	lsl r1, r1, #4
	add r0, r0, r1
	ldr r1, _08048704
	and r0, r1
	str r0, [r4, #8]
	mov r0, #7
	mov r1, r8
	and r0, r1
	strb r0, [r5, #0]
	mov r0, #15
	str r0, [r4, #68]
	add r0, r4, #0
	mov r1, #4
	mov r2, #4
	bl sub_080410D0
	add r0, r4, #0
	b _0804870A
	.align 2, 0
_08048704:
	.4byte 0xFFFFFF00
_08048708:
	mov r0, #0
_0804870A:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
