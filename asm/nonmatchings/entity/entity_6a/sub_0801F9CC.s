	thumb_func_start sub_0801F9CC
sub_0801F9CC:
	push {r4, r5, r6, r7, lr}
	add r7, r0, #0
	bl sub_08053034
	add r6, r0, #0
	cmp r6, #0
	beq _0801FA5C
	bl sub_08052FE0
	bl sub_0801F778
	mov r5, #0
	mov r0, #3
	strb r0, [r6, #0]
	mov r0, #106
	strb r0, [r6, #1]
	ldr r0, _0801FA4C
	str r0, [r6, #64]
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #13
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #10
	orr r0, r1
	mov r1, #128
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r6, #48]
	mov r0, #0
	bl sub_0801F970
	ldr r0, _0801FA50
	mov r1, #128
	lsl r1, r1, #5
	bl sub_080550D8
	mov r4, #128
	lsl r4, r4, #19
	add r0, r4, #0
	bl sub_080550FC
	ldr r1, _0801FA54
	and r1, r0
	add r0, r4, #0
	bl sub_080550D8
	add r4, r6, #0
	add r4, #68
	str r7, [r6, #68]
	ldr r0, _0801FA58
	mov r1, #2
	bl sub_08006538
	str r0, [r4, #4]
	str r5, [r4, #8]
	strb r5, [r4, #12]
	strb r5, [r4, #13]
	strb r5, [r4, #14]
	strb r5, [r4, #15]
	strb r5, [r6, #2]
	add r0, r6, #0
	b _0801FA5E
	.align 2, 0
_0801FA4C:
	.4byte sub_08024D80
_0801FA50:
	.4byte 0x4000052
_0801FA54:
	.4byte 0x9BFF
_0801FA58:
	.4byte gUnk_08267940
_0801FA5C:
	mov r0, #0
_0801FA5E:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
