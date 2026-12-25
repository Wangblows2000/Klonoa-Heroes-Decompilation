	thumb_func_start sub_0804E124
sub_0804E124:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #16
	add r7, r0, #0
	mov r8, r1
	add r6, r2, #0
	ldr r0, [r6, #0]
	cmp r0, #71
	bls _0804E13E
	b _0804E1AE
_0804E13A:
	add r0, r4, #0
	b _0804E1B0
_0804E13E:
	ldr r0, [r7, #56]
	ldr r3, [r0, #4]
	ldrh r2, [r3, #12]
	ldr r1, _0804E1BC
	ldr r0, [sp, #12]
	and r0, r1
	orr r0, r2
	str r0, [sp, #12]
	ldrh r1, [r3, #14]
	lsl r1, r1, #16
	ldr r2, _0804E1C0
	and r0, r2
	orr r0, r1
	str r0, [sp, #12]
	add r0, r7, #0
	mov r1, sp
	bl sub_0804DC98
	ldr r1, _0804E1C4
	mov r0, #152
	lsl r0, r0, #1
	add r1, r1, r0
	ldr r3, [r6, #0]
	mov r0, #84
	add r2, r3, #0
	mul r2, r0
	ldr r0, [r1, #0]
	add r4, r0, r2
	add r5, r3, #0
	cmp r5, #71
	bhi _0804E1AE
_0804E17C:
	ldr r0, [r6, #0]
	add r0, #1
	str r0, [r6, #0]
	ldr r0, [r4, #48]
	mov r1, r8
	and r0, r1
	cmp r0, #0
	beq _0804E1A6
	cmp r4, r7
	beq _0804E1A6
	add r2, r4, #4
	add r3, r4, #0
	add r3, #40
	mov r0, sp
	add r1, sp, #12
	bl sub_08050BEC
	mov r1, #128
	lsl r1, r1, #17
	cmp r0, r1
	bne _0804E13A
_0804E1A6:
	add r5, #1
	add r4, #84
	cmp r5, #71
	bls _0804E17C
_0804E1AE:
	mov r0, #0
_0804E1B0:
	add sp, #16
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0804E1BC:
	.4byte 0xFFFF0000
_0804E1C0:
	.4byte 0xFFFF
_0804E1C4:
	.4byte gUnk_03003670
