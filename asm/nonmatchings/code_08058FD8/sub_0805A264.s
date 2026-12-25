	thumb_func_start sub_0805A264
sub_0805A264:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	mov r9, r0
	str r1, [sp, #0]
	str r2, [sp, #4]
	str r3, [sp, #8]
	mov r0, #164
	add r1, r3, #0
	mul r1, r0
	ldr r0, _0805A330
	add r1, r1, r0
	ldr r0, [sp, #0]
	cmp r0, r2
	bge _0805A364
	ldr r4, _0805A334
	lsl r3, r0, #1
	mov r2, r9
	add r5, r3, r2
	ldrh r0, [r5, #0]
	lsl r0, r0, #1
	add r2, r1, #0
	add r2, #92
	add r0, r2, r0
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r1, _0805A338
	add r0, r0, r1
	ldr r1, [r4, #0]
	add r1, r1, r0
	str r1, [sp, #12]
	ldr r0, [sp, #0]
	mov r8, r0
	ldr r6, [sp, #4]
	add r6, #1
	str r3, [sp, #16]
	mov r10, r2
	lsl r0, r6, #1
	mov r1, r9
	add r7, r0, r1
_0805A2BE:
	mov r2, r8
	lsl r0, r2, #1
	mov r1, r9
	add r4, r0, r1
_0805A2C6:
	add r4, #2
	add r5, #2
	mov r2, #1
	add r8, r2
	ldrh r0, [r4, #0]
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r1, _0805A338
	add r0, r0, r1
	ldr r2, _0805A334
	ldr r1, [r2, #0]
	add r0, r1, r0
	ldr r1, [sp, #12]
	bl sub_08059F18
	cmp r0, #0
	blt _0805A2C6
	ldr r2, _0805A334
	lsl r0, r6, #1
	mov r1, r9
	add r4, r0, r1
_0805A2F8:
	sub r4, #2
	sub r7, #2
	sub r6, #1
	ldrh r0, [r4, #0]
	lsl r0, r0, #1
	add r0, r10
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r1, _0805A338
	add r0, r0, r1
	ldr r1, [r2, #0]
	add r0, r1, r0
	ldr r1, [sp, #12]
	str r2, [sp, #20]
	bl sub_08059F18
	ldr r2, [sp, #20]
	cmp r0, #0
	bgt _0805A2F8
	cmp r8, r6
	bge _0805A33C
	ldrh r1, [r5, #0]
	ldrh r0, [r7, #0]
	strh r0, [r5, #0]
	strh r1, [r7, #0]
	b _0805A2BE
_0805A330:
	.4byte gUnk_030069E4
_0805A334:
	.4byte gUnk_0825C888
_0805A338:
	.4byte gUnk_0825C884
_0805A33C:
	ldr r2, [sp, #16]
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
	ldr r3, [sp, #8]
	bl sub_0805A264
	add r1, r6, #1
	mov r0, r9
	ldr r2, [sp, #4]
	ldr r3, [sp, #8]
	bl sub_0805A264
_0805A364:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
