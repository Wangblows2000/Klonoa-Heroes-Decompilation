	thumb_func_start sub_0802E694
sub_0802E694:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	add r5, r0, #0
	add r7, r1, #0
	mov r9, r2
	add r6, r3, #0
	ldr r0, [sp, #48]
	lsl r0, r0, #16
	mov r1, #128
	lsl r1, r1, #8
	mov r10, r1
	cmp r0, #0
	beq _0802E6BE
	mov r0, #128
	lsl r0, r0, #3
	orr r1, r0
	mov r10, r1
_0802E6BE:
	mov r4, r9
	mov r0, #0
	mov r8, r0
	ldrh r1, [r5, #0]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	beq _0802E6E0
	ldr r0, _0802E6DC
	cmp r1, r0
	bne _0802E71C
_0802E6D6:
	mov r4, r9
	add r6, #16
	b _0802E6FC
_0802E6DC:
	.4byte 0xFFFD
_0802E6E0:
	cmp r1, #160
	beq _0802E6FA
	mov r1, r10
	str r1, [sp, #0]
	ldr r0, [sp, #44]
	str r0, [sp, #4]
	add r0, r7, #0
	ldr r1, [sp, #40]
	add r2, r4, #0
	add r3, r6, #0
	bl sub_08052A88
	add r7, #2
_0802E6FA:
	add r4, #8
_0802E6FC:
	mov r1, #1
	add r8, r1
	add r5, #2
	mov r0, r8
	cmp r0, #31
	bgt _0802E71C
	ldrh r2, [r5, #0]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r2
	add r1, r2, #0
	cmp r0, #0
	beq _0802E6E0
	ldr r0, _0802E72C
	cmp r2, r0
	beq _0802E6D6
_0802E71C:
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0802E72C:
	.4byte 0xFFFD
