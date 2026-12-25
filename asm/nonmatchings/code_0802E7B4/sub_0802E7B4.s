	thumb_func_start sub_0802E7B4
sub_0802E7B4:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #28
	mov r8, r0
	str r2, [sp, #8]
	add r5, r2, #0
	add r7, r3, #0
	mov r6, #0
	mov r9, r6
	mov r0, #0
	str r0, [sp, #12]
	mov r1, #0
	str r1, [sp, #20]
	mov r0, r8
	ldr r4, [r0, #12]
	add r0, #89
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _0802E7EE
	mov r1, #14
	str r1, [sp, #24]
	mov r0, #134
	lsl r0, r0, #2
	b _0802E7F4
_0802E7EE:
	mov r1, #9
	str r1, [sp, #24]
	mov r0, #24
_0802E7F4:
	mov r10, r0
	mov r1, #0
	b _0802E99C
_0802E7FA:
	ldrh r1, [r4, #0]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	add r2, r1, #0
	cmp r0, #0
	bne _0802E860
	cmp r6, #0
	beq _0802E82C
	mov r1, r8
	ldr r0, [r1, #24]
	mov r1, #128
	lsl r1, r1, #12
	and r0, r1
	cmp r0, #0
	bne _0802E82A
	mov r0, r8
	add r0, #88
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	beq _0802E82A
	add r5, #40
_0802E82A:
	mov r6, #0
_0802E82C:
	cmp r2, #160
	beq _0802E84A
	mov r0, #128
	lsl r0, r0, #8
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	mov r0, r10
	ldr r1, [sp, #24]
	add r2, r5, #0
	add r3, r7, #0
	bl sub_08052A88
	mov r0, #1
	add r9, r0
_0802E84A:
	add r5, #8
	mov r1, #2
	add r10, r1
	ldr r0, _0802E85C
	cmp r10, r0
	bls _0802E858
	b _0802E9AA
_0802E858:
	add r4, #2
	b _0802E998
_0802E85C:
	.4byte 0x3FF
_0802E860:
	ldrh r0, [r4, #0]
	ldr r1, _0802E878
	add r0, r0, r1
	cmp r0, #12
	bls _0802E86C
	b _0802E990
_0802E86C:
	lsl r0, r0, #2
	ldr r1, _0802E87C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0802E878:
	.4byte 0xFFFF000D
_0802E87C:
	.4byte _0802E880
_0802E880:
	.4byte _0802E8B4
	.4byte _0802E8BE
	.4byte _0802E8BE
	.4byte _0802E990
	.4byte _0802E990
	.4byte _0802E8D8
	.4byte _0802E8BE
	.4byte _0802E8BE
	.4byte _0802E990
	.4byte _0802E8E8
	.4byte _0802E8C8
	.4byte _0802E990
	.4byte _0802E980
_0802E8B4:
	add r4, #4
	ldrh r1, [r4, #0]
	ldr r0, _0802E8C4
	cmp r1, r0
	bne _0802E992
_0802E8BE:
	add r4, #4
	b _0802E992
	.align 2, 0
_0802E8C4:
	.4byte 0xFFF0
_0802E8C8:
	ldr r5, [sp, #8]
	add r7, #16
	lsl r0, r6, #16
	mov r1, #128
	lsl r1, r1, #9
	add r0, r0, r1
	lsr r6, r0, #16
	b _0802E990
_0802E8D8:
	add r4, #2
	ldrh r0, [r4, #0]
	cmp r0, #0
	beq _0802E8E4
	add r5, r5, r0
	b _0802E990
_0802E8E4:
	add r5, #40
	b _0802E990
_0802E8E8:
	add r4, #2
	mov r0, r8
	add r0, #89
	mov r2, #0
	ldrsb r2, [r0, r2]
	add r6, r0, #0
	cmp r2, #0
	bne _0802E918
	ldr r1, [sp, #20]
	lsl r0, r1, #3
	mov r1, #128
	lsl r1, r1, #2
	add r0, r0, r1
	ldr r1, _0802E914
	str r1, [sp, #0]
	str r2, [sp, #4]
	mov r1, #13
	add r2, r5, #0
	add r3, r7, #0
	bl sub_08052A88
	b _0802E92E
_0802E914:
	.4byte 0x80004000
_0802E918:
	ldr r1, [sp, #20]
	lsl r0, r1, #3
	ldr r1, _0802E958
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #8
	add r2, r5, #0
	add r3, r7, #0
	bl sub_08052A88
_0802E92E:
	ldr r0, [sp, #20]
	add r0, #1
	str r0, [sp, #20]
	mov r1, #1
	add r9, r1
	add r5, #32
	mov r2, #0
	ldrsb r2, [r6, r2]
	cmp r2, #0
	bne _0802E960
	ldr r0, _0802E95C
	mov r1, #128
	lsl r1, r1, #8
	str r1, [sp, #0]
	str r2, [sp, #4]
	ldr r1, [sp, #24]
	add r2, r5, #0
	add r3, r7, #0
	bl sub_08052A88
	b _0802E976
_0802E958:
	.4byte 0x80004000
_0802E95C:
	.4byte 0x2F2
_0802E960:
	mov r0, #128
	lsl r0, r0, #8
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	mov r0, #194
	ldr r1, [sp, #24]
	add r2, r5, #0
	add r3, r7, #0
	bl sub_08052A88
_0802E976:
	mov r0, #1
	add r9, r0
	add r5, #8
	mov r6, #0
	b _0802E990
_0802E980:
	ldr r1, [sp, #12]
	lsl r0, r1, #16
	mov r1, #128
	lsl r1, r1, #9
	add r0, r0, r1
	lsr r0, r0, #16
	str r0, [sp, #12]
	b _0802E992
_0802E990:
	add r4, #2
_0802E992:
	ldr r0, [sp, #12]
	cmp r0, #0
	bne _0802E9AA
_0802E998:
	ldr r1, [sp, #16]
	add r1, #1
_0802E99C:
	str r1, [sp, #16]
	mov r1, r8
	ldr r0, [r1, #4]
	ldr r1, [sp, #16]
	cmp r1, r0
	bge _0802E9AA
	b _0802E7FA
_0802E9AA:
	mov r0, r9
	add sp, #28
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
