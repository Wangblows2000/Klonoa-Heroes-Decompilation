	thumb_func_start sub_0803C1B8
sub_0803C1B8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	str r0, [sp, #0]
	mov r9, r1
	ldr r1, _0803C1D8
	add r1, #192
	ldr r1, [r1, #0]
	mov r8, r1
	cmp r1, #0
	bne _0803C1DC
	mov r0, #0
	b _0803C294
_0803C1D8:
	.4byte gUnk_03003670
_0803C1DC:
	mov r2, r8
	ldr r1, [r2, #28]
	mov r6, #1
	neg r6, r6
	add r7, r6, #0
	add r4, r2, r1
	mov r3, #0
	mov r10, r3
	ldrh r1, [r2, #22]
	cmp r10, r1
	bge _0803C294
_0803C1F2:
	ldrh r1, [r4, #0]
	cmp r1, #11
	bne _0803C286
	add r6, #1
	add r7, #1
	ldrb r2, [r4, #8]
	mov r3, r9
	mov r1, #2
	ldrsb r1, [r3, r1]
	cmp r2, r1
	bne _0803C286
	ldrb r0, [r4, #9]
	sub r0, #2
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #1
	bhi _0803C24C
	mov r0, #6
	add r1, r6, #0
	add r2, r7, #0
	mov r3, #0
	bl sub_08053824
	add r1, r0, #0
	cmp r1, #0
	bne _0803C286
	mov r0, r9
	bl sub_08035FB4
	add r1, r0, #0
	cmp r1, #1
	bne _0803C286
	ldr r0, [sp, #0]
	add r1, r4, #0
	add r2, r6, #0
	add r3, r7, #0
	bl sub_0803A4C8
	mov r0, #2
	add r1, r6, #0
	add r2, r7, #0
	mov r3, #3
	bl sub_08053824
	b _0803C286
_0803C24C:
	mov r5, #1
	neg r5, r5
	mov r0, #6
	add r1, r6, #0
	add r2, r5, #0
	mov r3, #0
	bl sub_08053824
	add r1, r0, #0
	cmp r1, #0
	bne _0803C286
	mov r0, r9
	bl sub_08035FB4
	add r1, r0, #0
	cmp r1, #1
	bne _0803C286
	ldr r0, [sp, #0]
	add r1, r4, #0
	add r2, r6, #0
	add r3, r5, #0
	bl sub_0803A4C8
	mov r0, #6
	add r1, r6, #0
	add r2, r5, #0
	mov r3, #3
	bl sub_08053824
_0803C286:
	mov r1, #1
	add r10, r1
	add r4, #16
	mov r2, r8
	ldrh r2, [r2, #22]
	cmp r10, r2
	blt _0803C1F2
_0803C294:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
