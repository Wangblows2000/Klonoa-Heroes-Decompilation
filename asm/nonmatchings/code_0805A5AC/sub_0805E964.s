	thumb_func_start sub_0805E964
sub_0805E964:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	mov r3, #0
	add r1, r5, #0
	add r1, #90
	ldr r6, _0805E9C8
	ldrh r0, [r1, #0]
	cmp r3, r0
	bge _0805E988
	mov r2, #233
	lsl r2, r2, #2
	add r0, r6, r2
_0805E97C:
	strh r3, [r0, #0]
	add r0, #2
	add r3, #1
	ldrh r2, [r1, #0]
	cmp r3, r2
	blt _0805E97C
_0805E988:
	add r4, r5, #0
	add r4, #90
	ldrh r0, [r4, #0]
	ldr r2, _0805E9CC
	add r1, r6, r2
	strh r0, [r1, #0]
	mov r0, #233
	lsl r0, r0, #2
	add r7, r6, r0
	mov r0, #0
	ldrsh r2, [r1, r0]
	sub r2, #1
	ldr r3, [r6, #4]
	add r0, r7, #0
	mov r1, #0
	bl sub_0805A264
	mov r3, #0
	ldrh r2, [r4, #0]
	cmp r3, r2
	bge _0805E9F0
	ldrh r0, [r7, #0]
	add r1, r5, #0
	add r1, #88
	mov r5, #0
	ldrsh r2, [r1, r5]
	add r5, r1, #0
	cmp r0, r2
	bne _0805E9D0
	strh r3, [r6, #14]
	b _0805E9F0
	.align 2, 0
_0805E9C8:
	.4byte gUnk_030069D0
_0805E9CC:
	.4byte 0x424
_0805E9D0:
	add r3, #1
	ldrh r6, [r4, #0]
	cmp r3, r6
	bge _0805E9F0
	ldr r2, _0805E9F8
	lsl r0, r3, #1
	mov r6, #233
	lsl r6, r6, #2
	add r1, r2, r6
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r6, #0
	ldrsh r0, [r5, r6]
	cmp r1, r0
	bne _0805E9D0
	strh r3, [r2, #14]
_0805E9F0:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0805E9F8:
	.4byte gUnk_030069D0
