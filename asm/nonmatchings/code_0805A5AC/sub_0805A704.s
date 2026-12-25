	thumb_func_start sub_0805A704
sub_0805A704:
	push {r4, r5, r6, r7, lr}
	ldr r4, _0805A78C
	ldr r7, [r4, #4]
	mov r2, #164
	add r3, r7, #0
	mul r3, r2
	add r2, r4, #0
	add r2, #20
	add r3, r3, r2
	mov r12, r3
	ldr r5, _0805A790
	mov r2, r12
	add r2, #88
	mov r6, #0
	ldrsh r3, [r2, r6]
	lsl r3, r3, #1
	add r2, #4
	add r2, r2, r3
	ldrh r3, [r2, #0]
	lsl r2, r3, #4
	sub r2, r2, r3
	lsl r2, r2, #3
	ldr r3, _0805A794
	add r2, r2, r3
	ldr r5, [r5, #0]
	add r5, r5, r2
	ldr r2, _0805A798
	lsl r0, r0, #1
	ldr r6, _0805A79C
	add r4, r4, r6
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	add r0, r0, r3
	ldr r2, [r2, #0]
	add r6, r2, r0
	lsl r1, r1, #1
	add r1, r1, r4
	ldrh r0, [r1, #0]
	lsl r0, r0, #7
	add r0, r0, r3
	add r4, r2, r0
	mov r1, r12
	ldrh r0, [r1, #8]
	mov r3, #1
	ldrh r5, [r5, #26]
	cmp r0, r5
	bcs _0805A766
	mov r3, #0
_0805A766:
	mov r2, r12
	ldrh r0, [r2, #8]
	add r1, r7, #0
	mov r2, #2
	bl sub_0803FE5C
	mov r2, #32
	ldrsh r1, [r6, r2]
	add r0, r0, r1
	mov r6, #32
	ldrsh r1, [r4, r6]
	add r0, r0, r1
	cmp r0, #0
	bge _0805A784
	mov r0, #0
_0805A784:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0805A78C:
	.4byte gUnk_030069D0
_0805A790:
	.4byte gUnk_0825C888
_0805A794:
	.4byte gUnk_0825C884
_0805A798:
	.4byte gUnk_0825C88C
_0805A79C:
	.4byte 0x202
