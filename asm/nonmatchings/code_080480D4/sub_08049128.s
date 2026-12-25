	thumb_func_start sub_08049128
sub_08049128:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r5, r0, #0
	add r4, r1, #0
	mov r9, r2
	add r1, r3, #0
	bl sub_0804828C
	add r6, r0, #0
	cmp r6, #0
	beq _080491C0
	ldr r0, [r6, #56]
	mov r8, r0
	mov r1, #0
	mov r10, r1
	mov r0, #4
	strb r0, [r6, #2]
	mov r0, r10
	strb r0, [r6, #3]
	ldr r0, [r6, #52]
	mov r1, #2
	bl sub_080346A0
	ldr r0, [r6, #52]
	add r7, r6, #0
	add r7, #47
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r2, #10
	bl sub_080347BC
	add r2, r6, #4
	add r0, r6, #0
	add r1, r5, #0
	bl sub_08048190
	ldr r2, _080491B8
	mov r1, #0
	ldrsb r1, [r7, r1]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r2, #4
	add r0, r0, r2
	ldr r1, [r4, #4]
	ldr r0, [r0, #0]
	add r1, r1, r0
	mov r0, #128
	lsl r0, r0, #4
	add r1, r1, r0
	ldr r0, _080491BC
	and r1, r0
	str r1, [r6, #8]
	mov r0, #7
	mov r1, r9
	and r0, r1
	strb r0, [r7, #0]
	mov r0, #15
	str r0, [r6, #68]
	mov r0, r10
	mov r1, r8
	str r0, [r1, #32]
	add r0, r6, #0
	mov r1, #4
	mov r2, #4
	bl sub_080410D0
	add r0, r6, #0
	b _080491C2
_080491B8:
	.4byte gUnk_0806A238
_080491BC:
	.4byte 0xFFFFFF00
_080491C0:
	mov r0, #0
_080491C2:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
