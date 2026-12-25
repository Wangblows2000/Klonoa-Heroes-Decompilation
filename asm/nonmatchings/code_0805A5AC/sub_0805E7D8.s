	thumb_func_start sub_0805E7D8
sub_0805E7D8:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	mov r3, #0
	ldr r4, _0805E828
	ldrh r0, [r5, #16]
	cmp r3, r0
	bge _0805E7F8
	mov r2, #233
	lsl r2, r2, #2
	add r1, r4, r2
_0805E7EC:
	strh r3, [r1, #0]
	add r1, #2
	add r3, #1
	ldrh r4, [r5, #16]
	cmp r3, r4
	blt _0805E7EC
_0805E7F8:
	ldr r4, _0805E828
	ldrh r0, [r5, #16]
	ldr r2, _0805E82C
	add r1, r4, r2
	strh r0, [r1, #0]
	mov r0, #233
	lsl r0, r0, #2
	add r7, r4, r0
	mov r0, #0
	ldrsh r2, [r1, r0]
	sub r2, #1
	ldr r3, [r4, #4]
	add r0, r7, #0
	mov r1, #0
	bl sub_0805A04C
	mov r3, #0
	add r6, r5, #0
	add r6, #90
	ldrh r2, [r5, #16]
	cmp r3, r2
	bge _0805E84E
	ldrh r1, [r7, #0]
	b _0805E844
_0805E828:
	.4byte gUnk_030069D0
_0805E82C:
	.4byte 0x424
_0805E830:
	add r3, #1
	ldrh r0, [r5, #16]
	cmp r3, r0
	bge _0805E84E
	lsl r0, r3, #1
	mov r2, #233
	lsl r2, r2, #2
	add r1, r4, r2
	add r0, r0, r1
	ldrh r1, [r0, #0]
_0805E844:
	mov r2, #14
	ldrsh r0, [r5, r2]
	cmp r1, r0
	bne _0805E830
	strh r3, [r4, #12]
_0805E84E:
	mov r3, #0
	add r1, r6, #0
	ldr r4, _0805E8A8
	ldrh r0, [r6, #0]
	cmp r3, r0
	bge _0805E86C
	mov r2, #233
	lsl r2, r2, #2
	add r0, r4, r2
_0805E860:
	strh r3, [r0, #0]
	add r0, #2
	add r3, #1
	ldrh r2, [r1, #0]
	cmp r3, r2
	blt _0805E860
_0805E86C:
	ldrh r0, [r6, #0]
	ldr r2, _0805E8AC
	add r1, r4, r2
	strh r0, [r1, #0]
	mov r0, #233
	lsl r0, r0, #2
	add r7, r4, r0
	mov r0, #0
	ldrsh r2, [r1, r0]
	sub r2, #1
	ldr r3, [r4, #4]
	add r0, r7, #0
	mov r1, #0
	bl sub_0805A264
	mov r3, #0
	ldrh r2, [r6, #0]
	cmp r3, r2
	bge _0805E8D0
	ldrh r0, [r7, #0]
	add r1, r5, #0
	add r1, #88
	mov r5, #0
	ldrsh r2, [r1, r5]
	add r5, r1, #0
	cmp r0, r2
	bne _0805E8B0
	strh r3, [r4, #14]
	b _0805E8D0
	.align 2, 0
_0805E8A8:
	.4byte gUnk_030069D0
_0805E8AC:
	.4byte 0x424
_0805E8B0:
	add r3, #1
	ldrh r0, [r6, #0]
	cmp r3, r0
	bge _0805E8D0
	ldr r2, _0805E8D8
	lsl r0, r3, #1
	mov r4, #233
	lsl r4, r4, #2
	add r1, r2, r4
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r4, #0
	ldrsh r0, [r5, r4]
	cmp r1, r0
	bne _0805E8B0
	strh r3, [r2, #14]
_0805E8D0:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0805E8D8:
	.4byte gUnk_030069D0
