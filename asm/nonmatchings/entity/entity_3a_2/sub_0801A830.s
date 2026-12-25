	thumb_func_start sub_0801A830
sub_0801A830:
	push {r4, r5, r6, r7, lr}
	ldr r7, _0801A864
	ldr r6, _0801A868
	mov r1, #141
	lsl r1, r1, #2
	add r3, r0, r1
	mov r5, #0
	mov r4, #7
_0801A840:
	ldr r2, [r3, #0]
	cmp r2, #0
	beq _0801A854
	ldrh r1, [r2, #0]
	add r0, r7, #0
	and r0, r1
	cmp r0, r6
	bne _0801A854
	ldr r0, [r2, #56]
	strh r5, [r0, #0]
_0801A854:
	stmia r3!, {r5}
	sub r4, #1
	cmp r4, #0
	bge _0801A840
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0801A864:
	.4byte 0xFFFF
_0801A868:
	.4byte 0x7A03
