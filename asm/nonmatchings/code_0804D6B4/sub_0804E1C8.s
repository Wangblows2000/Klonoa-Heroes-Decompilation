	thumb_func_start sub_0804E1C8
sub_0804E1C8:
	push {r4, r5, r6, r7, lr}
	sub sp, #16
	add r6, r0, #0
	add r7, r1, #0
	add r5, r2, #0
	ldr r0, [r5, #0]
	cmp r0, #71
	bls _0804E1DC
	mov r0, #0
	str r0, [r5, #0]
_0804E1DC:
	ldr r0, [r6, #56]
	ldr r3, [r0, #4]
	ldrh r2, [r3, #12]
	ldr r1, _0804E240
	ldr r0, [sp, #12]
	and r0, r1
	orr r0, r2
	str r0, [sp, #12]
	ldrh r1, [r3, #14]
	lsl r1, r1, #16
	ldr r2, _0804E244
	and r0, r2
	orr r0, r1
	str r0, [sp, #12]
	add r0, r6, #0
	mov r1, sp
	bl sub_0804DC98
	ldr r2, _0804E248
	mov r0, #152
	lsl r0, r0, #1
	add r2, r2, r0
	ldr r1, [r5, #0]
	mov r0, #84
	add r3, r1, #0
	mul r3, r0
	ldr r0, [r2, #0]
	add r4, r0, r3
	add r1, #1
	str r1, [r5, #0]
	ldr r0, [r4, #48]
	and r0, r7
	cmp r0, #0
	beq _0804E23A
	cmp r4, r6
	beq _0804E23A
	add r1, sp, #12
	add r2, r4, #4
	add r3, r4, #0
	add r3, #40
	mov r0, sp
	bl sub_08050BEC
	mov r1, #128
	lsl r1, r1, #17
	cmp r0, r1
	bne _0804E24C
_0804E23A:
	mov r0, #0
	b _0804E24E
	.align 2, 0
_0804E240:
	.4byte 0xFFFF0000
_0804E244:
	.4byte 0xFFFF
_0804E248:
	.4byte gUnk_03003670
_0804E24C:
	add r0, r4, #0
_0804E24E:
	add sp, #16
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
