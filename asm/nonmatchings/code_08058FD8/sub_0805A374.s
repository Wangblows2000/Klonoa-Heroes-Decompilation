	thumb_func_start sub_0805A374
sub_0805A374:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #20
	mov r9, r0
	str r1, [sp, #0]
	str r2, [sp, #4]
	cmp r1, r2
	bge _0805A464
	ldr r4, _0805A42C
	ldr r2, _0805A430
	lsl r3, r1, #1
	add r5, r3, r0
	ldrh r0, [r5, #0]
	lsl r0, r0, #1
	ldr r1, _0805A434
	add r2, r2, r1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r1, _0805A438
	add r0, r0, r1
	ldr r1, [r4, #0]
	add r1, r1, r0
	mov r10, r1
	ldr r0, [sp, #0]
	mov r8, r0
	ldr r6, [sp, #4]
	add r6, #1
	str r3, [sp, #8]
	lsl r0, r6, #1
	mov r1, r9
	add r7, r0, r1
_0805A3BA:
	mov r2, r8
	lsl r0, r2, #1
	mov r1, r9
	add r4, r0, r1
_0805A3C2:
	add r4, #2
	add r5, #2
	mov r2, #1
	add r8, r2
	ldrh r0, [r4, #0]
	lsl r0, r0, #1
	ldr r1, _0805A43C
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r2, _0805A438
	add r0, r0, r2
	add r2, #8
	ldr r1, [r2, #0]
	add r0, r1, r0
	mov r1, r10
	bl sub_08059F18
	cmp r0, #0
	blt _0805A3C2
	ldr r3, _0805A42C
	ldr r2, _0805A43C
	lsl r0, r6, #1
	mov r1, r9
	add r4, r0, r1
_0805A3F4:
	sub r4, #2
	sub r7, #2
	sub r6, #1
	ldrh r0, [r4, #0]
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r1, _0805A438
	add r0, r0, r1
	ldr r1, [r3, #0]
	add r0, r1, r0
	mov r1, r10
	str r2, [sp, #12]
	str r3, [sp, #16]
	bl sub_08059F18
	ldr r2, [sp, #12]
	ldr r3, [sp, #16]
	cmp r0, #0
	bgt _0805A3F4
	cmp r8, r6
	bge _0805A440
	ldrh r1, [r5, #0]
	ldrh r0, [r7, #0]
	strh r0, [r5, #0]
	strh r1, [r7, #0]
	b _0805A3BA
_0805A42C:
	.4byte gUnk_0825C88C
_0805A430:
	.4byte gUnk_030069D0
_0805A434:
	.4byte 0x202
_0805A438:
	.4byte gUnk_0825C884
_0805A43C:
	.4byte gUnk_03006BD2
_0805A440:
	ldr r2, [sp, #8]
	add r2, r9
	ldrh r3, [r2, #0]
	lsl r0, r6, #1
	add r0, r9
	ldrh r1, [r0, #0]
	strh r1, [r2, #0]
	strh r3, [r0, #0]
	sub r2, r6, #1
	mov r0, r9
	ldr r1, [sp, #0]
	bl sub_0805A374
	add r1, r6, #1
	mov r0, r9
	ldr r2, [sp, #4]
	bl sub_0805A374
_0805A464:
	add sp, #20
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
