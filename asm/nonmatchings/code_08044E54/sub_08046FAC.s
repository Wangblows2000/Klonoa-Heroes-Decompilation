	thumb_func_start sub_08046FAC
sub_08046FAC:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	ldr r0, [r6, #76]
	mov r1, #7
	and r0, r1
	cmp r0, #0
	bne _08046FD8
	ldr r4, [r6, #56]
	ldr r5, [r4, #4]
	ldr r0, _08046FE4
	str r0, [r4, #4]
	add r0, r6, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r6, #0
	mov r3, #0
	bl sub_0804E0D0
	str r5, [r4, #4]
_08046FD8:
	ldr r0, [r6, #72]
	cmp r0, #0
	beq _08046FE8
	ldr r1, [r6, #16]
	b _08046FEA
	.align 2, 0
_08046FE4:
	.4byte gUnk_08251D30
_08046FE8:
	ldr r1, [r6, #24]
_08046FEA:
	ldr r0, [r6, #80]
	mul r0, r1
	cmp r0, #0
	bgt _08046FFE
	mov r0, #0
	str r0, [r6, #80]
	str r0, [r6, #8]
	add r0, r6, #0
	bl sub_0803ECE8
_08046FFE:
	ldr r0, [r6, #76]
	cmp r0, #10
	bne _0804700E
	mov r0, #0
	str r0, [r6, #8]
	add r0, r6, #0
	bl sub_0803ECE8
_0804700E:
	ldr r0, [r6, #76]
	add r4, r0, #0
	sub r0, #1
	str r0, [r6, #76]
	cmp r4, #0
	bne _0804704A
	ldr r0, [r6, #68]
	add r1, r6, #0
	add r1, #47
	strb r0, [r1, #0]
	ldr r0, [r6, #52]
	bl sub_080345F0
	str r4, [r6, #8]
	add r0, r6, #0
	bl sub_0803ECE8
	add r0, r6, #0
	bl sub_08046984
	add r1, r0, #0
	cmp r1, #0
	beq _08047044
	mov r0, #3
	strb r0, [r6, #2]
	strb r4, [r6, #3]
	b _0804704A
_08047044:
	mov r0, #2
	strb r0, [r6, #2]
	strb r1, [r6, #3]
_0804704A:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
