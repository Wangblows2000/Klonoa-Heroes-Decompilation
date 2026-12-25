	thumb_func_start sub_0805E8DC
sub_0805E8DC:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	mov r2, #0
	ldr r5, _0805E930
	ldrh r0, [r4, #16]
	cmp r2, r0
	bge _0805E8FC
	mov r1, #233
	lsl r1, r1, #2
	add r0, r5, r1
_0805E8F0:
	strh r2, [r0, #0]
	add r0, #2
	add r2, #1
	ldrh r3, [r4, #16]
	cmp r2, r3
	blt _0805E8F0
_0805E8FC:
	ldrh r0, [r4, #16]
	ldr r2, _0805E934
	add r1, r5, r2
	strh r0, [r1, #0]
	mov r3, #233
	lsl r3, r3, #2
	add r6, r5, r3
	mov r0, #0
	ldrsh r2, [r1, r0]
	sub r2, #1
	ldr r3, [r5, #4]
	add r0, r6, #0
	mov r1, #0
	bl sub_0805A04C
	mov r2, #0
	ldrh r1, [r4, #16]
	cmp r2, r1
	bge _0805E958
	ldrh r1, [r6, #0]
	mov r3, #14
	ldrsh r0, [r4, r3]
	cmp r1, r0
	bne _0805E938
	strh r2, [r5, #12]
	b _0805E958
_0805E930:
	.4byte gUnk_030069D0
_0805E934:
	.4byte 0x424
_0805E938:
	add r2, #1
	ldrh r5, [r4, #16]
	cmp r2, r5
	bge _0805E958
	ldr r3, _0805E960
	lsl r0, r2, #1
	mov r5, #233
	lsl r5, r5, #2
	add r1, r3, r5
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r5, #14
	ldrsh r0, [r4, r5]
	cmp r1, r0
	bne _0805E938
	strh r2, [r3, #12]
_0805E958:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
	.align 2, 0
_0805E960:
	.4byte gUnk_030069D0
