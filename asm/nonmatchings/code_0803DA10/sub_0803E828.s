	thumb_func_start sub_0803E828
sub_0803E828:
	push {r4, r5, r6, r7, lr}
	sub sp, #20
	add r5, r0, #0
	add r4, r1, #0
	add r1, r5, #4
	add r2, r5, #0
	add r2, #16
	add r0, sp, #12
	str r0, [sp, #0]
	add r0, sp, #16
	str r0, [sp, #4]
	add r0, r5, #0
	add r3, sp, #8
	bl sub_08051470
	cmp r0, #0
	bne _0803E84E
	add r0, r4, #0
	b _0803EB5E
_0803E84E:
	ldr r2, [r5, #4]
	asr r6, r2, #13
	ldr r1, [r5, #12]
	asr r7, r1, #13
	add r3, r4, #0
	add r0, r5, #0
	add r0, #46
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r5, r1, #0
	cmp r0, #15
	bhi _0803E8B8
	lsl r0, r0, #2
	ldr r1, _0803E874
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803E874:
	.4byte _0803E878
_0803E878:
	.4byte _0803E8B8
	.4byte _0803E8BC
	.4byte _0803E9CC
	.4byte _0803EA2A
	.4byte _0803EA84
	.4byte _0803EAE8
	.4byte _0803E8BC
	.4byte _0803E9CC
	.4byte _0803EA2A
	.4byte _0803EA84
	.4byte _0803EAE8
	.4byte _0803E8B8
	.4byte _0803E8BC
	.4byte _0803E8BC
	.4byte _0803E8BC
	.4byte _0803E8BC
_0803E8B8:
	add r3, r4, #0
	b _0803EB5A
_0803E8BC:
	cmp r4, #7
	bls _0803E8C2
	b _0803EB5A
_0803E8C2:
	lsl r0, r4, #2
	ldr r1, _0803E8CC
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0803E8CC:
	.4byte _0803E8D0
_0803E8D0:
	.4byte _0803EB1C
	.4byte _0803E8F0
	.4byte _0803EB1C
	.4byte _0803E926
	.4byte _0803EB1C
	.4byte _0803E95A
	.4byte _0803EB1C
	.4byte _0803E98E
_0803E8F0:
	ldr r1, [sp, #8]
	cmp r6, r1
	beq _0803E952
	ldr r0, [sp, #12]
	cmp r7, r0
	beq _0803E9BA
	lsl r1, r1, #5
	sub r1, r2, r1
	lsl r0, r0, #5
	sub r0, r5, r0
	lsl r1, r1, #16
	asr r1, r1, #16
	lsl r0, r0, #16
	asr r0, r0, #16
	add r1, r1, r0
	cmp r1, #32
	bgt _0803E922
	mov r3, #2
	ldr r1, [sp, #16]
	eor r1, r3
	neg r0, r1
	orr r0, r1
	asr r0, r0, #31
	and r3, r0
	b _0803EB5A
_0803E922:
	mov r3, #0
	b _0803E94A
_0803E926:
	ldr r1, [sp, #8]
	cmp r6, r1
	beq _0803E952
	ldr r0, [sp, #12]
	cmp r7, r0
	beq _0803E98A
	lsl r1, r1, #5
	sub r1, r2, r1
	lsl r0, r0, #5
	sub r0, r5, r0
	lsl r1, r1, #16
	asr r1, r1, #16
	lsl r0, r0, #16
	asr r0, r0, #16
	sub r1, r1, r0
	cmp r1, #0
	blt _0803E956
	mov r3, #4
_0803E94A:
	ldr r0, [sp, #16]
	cmp r3, r0
	beq _0803E952
	b _0803EB5A
_0803E952:
	mov r3, #2
	b _0803EB5A
_0803E956:
	mov r3, #2
	b _0803E982
_0803E95A:
	ldr r1, [sp, #8]
	cmp r6, r1
	beq _0803E9C8
	ldr r0, [sp, #12]
	cmp r7, r0
	beq _0803E98A
	lsl r1, r1, #5
	sub r1, r2, r1
	lsl r0, r0, #5
	sub r0, r5, r0
	lsl r1, r1, #16
	asr r1, r1, #16
	lsl r0, r0, #16
	asr r0, r0, #16
	add r1, r1, r0
	cmp r1, #32
	bgt _0803E980
	mov r3, #4
	b _0803E9C0
_0803E980:
	mov r3, #6
_0803E982:
	ldr r0, [sp, #16]
	cmp r3, r0
	beq _0803E98A
	b _0803EB5A
_0803E98A:
	mov r3, #4
	b _0803EB5A
_0803E98E:
	ldr r1, [sp, #8]
	cmp r6, r1
	beq _0803E9C8
	ldr r0, [sp, #12]
	cmp r7, r0
	beq _0803E9BA
	lsl r1, r1, #5
	sub r1, r2, r1
	lsl r0, r0, #5
	sub r0, r5, r0
	lsl r1, r1, #16
	asr r1, r1, #16
	lsl r0, r0, #16
	asr r0, r0, #16
	sub r1, r1, r0
	cmp r1, #0
	blt _0803E9BE
	mov r3, #6
	ldr r0, [sp, #16]
	cmp r3, r0
	beq _0803E9BA
	b _0803EB5A
_0803E9BA:
	mov r3, #0
	b _0803EB5A
_0803E9BE:
	mov r3, #0
_0803E9C0:
	ldr r0, [sp, #16]
	cmp r3, r0
	beq _0803E9C8
	b _0803EB5A
_0803E9C8:
	mov r3, #6
	b _0803EB5A
_0803E9CC:
	cmp r4, #7
	bls _0803E9D2
	b _0803EB5A
_0803E9D2:
	lsl r0, r4, #2
	ldr r1, _0803E9DC
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0803E9DC:
	.4byte _0803E9E0
_0803E9E0:
	.4byte _0803EA00
	.4byte _0803EA6C
	.4byte _0803EB1C
	.4byte _0803E926
	.4byte _0803EB1C
	.4byte _0803EA1C
	.4byte _0803EA0E
	.4byte _0803EB1C
_0803EA00:
	mov r3, #1
	ldr r0, [sp, #16]
	cmp r3, r0
	bne _0803EA0A
	b _0803EB5A
_0803EA0A:
	sub r0, r4, r0
	b _0803EB58
_0803EA0E:
	mov r3, #5
	ldr r0, [sp, #16]
	cmp r3, r0
	bne _0803EA18
	b _0803EB5A
_0803EA18:
	sub r0, r4, r0
	b _0803EB58
_0803EA1C:
	mov r3, #6
	ldr r0, [sp, #16]
	cmp r3, r0
	beq _0803EA26
	b _0803EB5A
_0803EA26:
	sub r0, r4, #6
	b _0803EB58
_0803EA2A:
	cmp r4, #7
	bls _0803EA30
	b _0803EB5A
_0803EA30:
	lsl r0, r4, #2
	ldr r1, _0803EA3C
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803EA3C:
	.4byte _0803EA40
_0803EA40:
	.4byte _0803EA78
	.4byte _0803EB1C
	.4byte _0803EA60
	.4byte _0803EB4E
	.4byte _0803EB1C
	.4byte _0803E95A
	.4byte _0803EB1C
	.4byte _0803EA6C
_0803EA60:
	mov r3, #3
	ldr r0, [sp, #16]
	cmp r3, r0
	beq _0803EB5A
	sub r0, r4, r0
	b _0803EB58
_0803EA6C:
	mov r3, #0
	ldr r0, [sp, #16]
	cmp r3, r0
	bne _0803EB5A
	lsl r3, r4, #1
	b _0803EB5A
_0803EA78:
	mov r3, #7
	ldr r0, [sp, #16]
	cmp r3, r0
	beq _0803EB5A
	sub r0, r4, r0
	b _0803EB58
_0803EA84:
	cmp r4, #7
	bhi _0803EB5A
	lsl r0, r4, #2
	ldr r1, _0803EA94
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803EA94:
	.4byte _0803EA98
_0803EA98:
	.4byte _0803EB1C
	.4byte _0803E8F0
	.4byte _0803EB1C
	.4byte _0803EADC
	.4byte _0803EAB8
	.4byte _0803EB1C
	.4byte _0803EAD0
	.4byte _0803EAC4
_0803EAB8:
	mov r3, #3
	ldr r0, [sp, #16]
	cmp r3, r0
	beq _0803EB5A
	sub r0, r4, r0
	b _0803EB58
_0803EAC4:
	mov r3, #6
	ldr r0, [sp, #16]
	cmp r3, r0
	bne _0803EB5A
	sub r0, r4, #6
	b _0803EB58
_0803EAD0:
	mov r3, #7
	ldr r0, [sp, #16]
	cmp r3, r0
	beq _0803EB5A
	sub r0, r4, r0
	b _0803EB58
_0803EADC:
	mov r3, #4
	ldr r0, [sp, #16]
	cmp r3, r0
	bne _0803EB5A
	sub r0, r4, #4
	b _0803EB58
_0803EAE8:
	cmp r4, #7
	bhi _0803EB5A
	lsl r0, r4, #2
	ldr r1, _0803EAF8
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803EAF8:
	.4byte _0803EAFC
_0803EAFC:
	.4byte _0803EB1C
	.4byte _0803EB4E
	.4byte _0803EB36
	.4byte _0803EB1C
	.4byte _0803EB2A
	.4byte _0803EB42
	.4byte _0803EB1C
	.4byte _0803E98E
_0803EB1C:
	add r3, r4, #0
	ldr r0, [sp, #16]
	cmp r3, r0
	beq _0803EB5A
	sub r0, r3, r0
	add r3, r3, r0
	b _0803EB5A
_0803EB2A:
	mov r3, #5
	ldr r0, [sp, #16]
	cmp r3, r0
	beq _0803EB5A
	sub r0, r4, r0
	b _0803EB58
_0803EB36:
	mov r3, #1
	ldr r0, [sp, #16]
	cmp r3, r0
	beq _0803EB5A
	sub r0, r4, r0
	b _0803EB58
_0803EB42:
	mov r3, #4
	ldr r0, [sp, #16]
	cmp r3, r0
	bne _0803EB5A
	sub r0, r4, #4
	b _0803EB58
_0803EB4E:
	mov r3, #2
	ldr r0, [sp, #16]
	cmp r3, r0
	bne _0803EB5A
	sub r0, r4, #2
_0803EB58:
	add r3, r4, r0
_0803EB5A:
	mov r0, #7
	and r0, r3
_0803EB5E:
	add sp, #20
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
