	thumb_func_start sub_0804836C
sub_0804836C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r7, r0, #0
	mov r8, r1
	mov r9, r2
	add r1, r3, #0
	ldr r0, [r7, #56]
	add r6, r0, #0
	add r6, #38
	mov r4, #0
	ldrsb r4, [r6, r4]
	add r0, r7, #0
	bl sub_0804828C
	add r5, r0, #0
	cmp r5, #0
	beq _08048404
	mov r0, #0
	mov r10, r0
	add r0, r4, #1
	strb r0, [r6, #0]
	mov r0, #1
	strb r0, [r5, #2]
	mov r1, r10
	strb r1, [r5, #3]
	ldr r0, [r5, #52]
	mov r1, #2
	bl sub_080346A0
	ldr r0, [r5, #52]
	add r6, r5, #0
	add r6, #47
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #8
	bl sub_080347BC
	add r2, r5, #4
	add r0, r5, #0
	add r1, r7, #0
	bl sub_08048190
	mov r1, r8
	ldr r0, [r1, #4]
	mov r1, #128
	lsl r1, r1, #4
	add r0, r0, r1
	ldr r1, _08048400
	and r0, r1
	str r0, [r5, #8]
	mov r0, #7
	mov r1, r9
	and r0, r1
	strb r0, [r6, #0]
	mov r0, #15
	str r0, [r5, #68]
	mov r0, r10
	str r0, [r5, #72]
	ldr r0, [r5, #48]
	mov r1, #128
	lsl r1, r1, #18
	orr r0, r1
	str r0, [r5, #48]
	add r0, r5, #0
	mov r1, #4
	mov r2, #4
	bl sub_080410D0
	add r0, r5, #0
	b _08048406
	.align 2, 0
_08048400:
	.4byte 0xFFFFFF00
_08048404:
	mov r0, #0
_08048406:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
