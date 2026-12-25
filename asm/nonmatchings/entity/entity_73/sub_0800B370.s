	thumb_func_start sub_0800B370
sub_0800B370:
	push {r4, r5, r6, r7, lr}
	sub sp, #4
	add r7, r0, #0
	bl sub_08053034
	add r6, r0, #0
	cmp r6, #0
	beq _0800B392
	add r0, r6, #0
	bl sub_08052FE0
	bl sub_08052684
	add r1, r0, #0
	str r1, [r6, #56]
	cmp r1, #0
	bne _0800B396
_0800B392:
	mov r0, #0
	b _0800B43A
_0800B396:
	mov r5, #0
	str r5, [sp, #0]
	ldr r0, _0800B444
	mov r2, sp
	str r2, [r0, #0]
	str r1, [r0, #4]
	ldr r1, _0800B448
	str r1, [r0, #8]
	ldr r0, [r0, #8]
	ldr r0, _0800B44C
	str r0, [r6, #60]
	mov r0, #3
	strb r0, [r6, #0]
	mov r0, #115
	strb r0, [r6, #1]
	add r0, r6, #0
	mov r1, #0
	mov r2, #115
	bl sub_08024114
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
	add r4, r6, #0
	add r4, #68
	str r7, [r6, #68]
	ldr r0, _0800B450
	mov r1, #1
	bl sub_08006538
	str r0, [r4, #8]
	str r5, [r4, #4]
	strb r5, [r4, #12]
	strb r5, [r4, #13]
	mov r0, #4
	strb r0, [r4, #14]
	mov r0, #32
	strb r0, [r4, #15]
	mov r0, #1
	strb r0, [r6, #2]
	ldr r0, [r7, #4]
	str r0, [r6, #4]
	ldr r0, [r7, #8]
	str r0, [r6, #8]
	ldr r0, [r7, #12]
	str r0, [r6, #12]
	mov r0, #0
	bl sub_0800B1C0
	ldr r0, _0800B454
	ldr r1, _0800B458
	bl sub_080550D8
	mov r4, #128
	lsl r4, r4, #19
	add r0, r4, #0
	bl sub_080550FC
	ldr r1, _0800B45C
	and r1, r0
	add r0, r4, #0
	bl sub_080550D8
	bl sub_08025044
	cmp r0, #0
	beq _0800B434
	add r0, r6, #0
	mov r1, #120
	bl sub_08024164
_0800B434:
	bl sub_0803466C
	add r0, r6, #0
_0800B43A:
	add sp, #4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0800B444:
	.4byte 0x40000D4
_0800B448:
	.4byte 0x85000012
_0800B44C:
	.4byte sub_0800B338
_0800B450:
	.4byte gUnk_08267940
_0800B454:
	.4byte 0x4000052
_0800B458:
	.4byte 0x808
_0800B45C:
	.4byte 0xDBFF
