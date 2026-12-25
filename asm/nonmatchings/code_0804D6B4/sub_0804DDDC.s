	thumb_func_start sub_0804DDDC
sub_0804DDDC:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #16
	add r6, r0, #0
	mov r9, r1
	ldr r0, [r6, #56]
	ldr r3, [r0, #4]
	ldrh r2, [r3, #12]
	ldr r1, _0804DE60
	ldr r0, [sp, #12]
	and r0, r1
	orr r0, r2
	str r0, [sp, #12]
	ldrh r1, [r3, #14]
	lsl r1, r1, #16
	ldr r2, _0804DE64
	and r0, r2
	orr r0, r1
	str r0, [sp, #12]
	add r0, r6, #0
	mov r1, sp
	bl sub_0804DC98
	mov r7, #128
	lsl r7, r7, #17
	mov r0, #0
	mov r8, r0
	ldr r0, _0804DE68
	mov r1, #152
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r4, [r0, #0]
	mov r5, #0
_0804DE22:
	ldr r0, [r4, #48]
	mov r1, r9
	and r0, r1
	cmp r0, #0
	beq _0804DE46
	cmp r4, r6
	beq _0804DE46
	add r2, r4, #4
	add r3, r4, #0
	add r3, #40
	mov r0, sp
	add r1, sp, #12
	bl sub_08050BEC
	cmp r0, r7
	bge _0804DE46
	add r7, r0, #0
	mov r8, r4
_0804DE46:
	add r5, #1
	add r4, #84
	cmp r5, #71
	bls _0804DE22
	mov r0, r8
	add sp, #16
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0804DE60:
	.4byte 0xFFFF0000
_0804DE64:
	.4byte 0xFFFF
_0804DE68:
	.4byte gUnk_03003670
