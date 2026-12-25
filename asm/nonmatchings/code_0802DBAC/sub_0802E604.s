	thumb_func_start sub_0802E604
sub_0802E604:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r6, r0, #0
	add r4, r1, #0
	str r2, [sp, #0]
	mov r8, r3
	ldr r1, [r6, #64]
	ldr r0, [r6, #56]
	add r5, r1, r0
	mov r7, #0
	ldr r0, _0802E62C
	mov r10, r0
	mov r0, #128
	lsl r0, r0, #8
	mov r9, r0
	b _0802E634
_0802E62C:
	.4byte 0xFFFD
_0802E630:
	add r4, #2
	add r7, #1
_0802E634:
	cmp r7, #31
	bgt _0802E658
	ldrh r1, [r4, #0]
	mov r0, r9
	and r0, r1
	cmp r0, #0
	bne _0802E650
	ldrh r1, [r4, #0]
	cmp r1, #160
	beq _0802E630
	add r0, r6, #0
	bl sub_0802E588
	b _0802E630
_0802E650:
	lsl r0, r1, #16
	lsr r0, r0, #16
	cmp r0, r10
	beq _0802E630
_0802E658:
	mov r0, r8
	mov r1, #1
	ldr r2, [sp, #0]
	bl sub_08054FA8
	ldr r0, _0802E67C
	add r5, r5, r0
	lsr r5, r5, #5
	add r0, r5, #0
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0802E67C:
	.4byte 0xFFFF0000
