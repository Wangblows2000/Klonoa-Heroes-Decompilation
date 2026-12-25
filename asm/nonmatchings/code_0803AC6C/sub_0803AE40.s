	thumb_func_start sub_0803AE40
sub_0803AE40:
	push {r4, r5, r6, r7, lr}
	sub sp, #32
	add r7, r0, #0
	add r6, sp, #8
	ldr r1, _0803AEAC
	add r0, r6, #0
	mov r2, #5
	bl memcpy
	add r5, sp, #16
	ldr r1, _0803AEB0
	add r0, r5, #0
	mov r2, #5
	bl memcpy
	mov r0, #106
	bl m4aSongNumStart
	ldr r4, _0803AEB4
	mov r1, #172
	lsl r1, r1, #1
	add r0, r4, r1
	ldr r0, [r0, #0]
	mov r1, #9
	bl sub_0803DB80
	mov r2, #154
	lsl r2, r2, #1
	add r0, r4, r2
	ldr r0, [r0, #0]
	ldr r4, [r0, #56]
	mov r0, #150
	mov r1, #8
	mov r2, #1
	bl sub_0803823C
	add r4, #39
	mov r0, #0
	ldrsb r0, [r4, r0]
	lsl r0, r0, #4
	add r0, #14
	bl sub_08040F70
	ldr r0, [r7, #80]
	mov r12, r5
	cmp r0, #4
	bls _0803AEA0
	b _0803AFDC
_0803AEA0:
	lsl r0, r0, #2
	ldr r1, _0803AEB8
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803AEAC:
	.4byte gUnk_080694EC
_0803AEB0:
	.4byte gUnk_080694F1
_0803AEB4:
	.4byte gUnk_03003670
_0803AEB8:
	.4byte _0803AEBC
_0803AEBC:
	.4byte _0803AED0
	.4byte _0803AF66
	.4byte _0803AF98
	.4byte _0803AFBC
	.4byte _0803AED0
_0803AED0:
	mov r2, sp
	ldr r1, [r7, #68]
	asr r0, r1, #4
	mov r3, #15
	and r0, r3
	mov r5, #0
	strb r0, [r2, #0]
	mov r0, sp
	mov r4, #15
	and r1, r4
	strb r1, [r0, #1]
	ldr r1, [r7, #72]
	asr r0, r1, #8
	and r0, r3
	strb r0, [r2, #2]
	asr r0, r1, #4
	and r0, r3
	strb r0, [r2, #3]
	mov r0, sp
	and r1, r4
	strb r1, [r0, #4]
	add r0, sp, #24
	mov r1, sp
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	add r1, r6, r1
	ldrb r1, [r1, #0]
	strb r1, [r0, #0]
	mov r1, sp
	ldrb r1, [r1, #1]
	lsl r1, r1, #24
	asr r1, r1, #24
	add r1, r12
	ldrb r1, [r1, #0]
	strb r1, [r0, #1]
	mov r1, sp
	ldrb r1, [r1, #2]
	add r1, #48
	strb r1, [r0, #2]
	mov r1, sp
	ldrb r1, [r1, #3]
	add r1, #48
	strb r1, [r0, #3]
	mov r1, sp
	ldrb r1, [r1, #4]
	add r1, #48
	strb r1, [r0, #4]
	strb r5, [r0, #5]
	bl sub_080553E0
	add r1, r7, #0
	add r1, #45
	strb r0, [r1, #0]
	mov r0, #120
	str r0, [r7, #76]
	ldr r0, [r7, #52]
	add r1, #2
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	ldrb r0, [r7, #2]
	add r0, #1
	strb r0, [r7, #2]
	mov r0, #94
	bl m4aSongNumStart
	add r0, r7, #4
	mov r1, #5
	bl sub_08037E78
	b _0803AFDC
_0803AF66:
	ldr r1, _0803AF94
	mov r0, #176
	lsl r0, r0, #1
	add r1, r1, r0
	ldr r0, [r1, #0]
	ldr r2, [r7, #68]
	add r0, r0, r2
	str r0, [r1, #0]
	mov r0, #120
	str r0, [r7, #76]
	ldr r0, [r7, #52]
	add r1, r7, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	ldrb r0, [r7, #2]
	add r0, #1
	b _0803AFDA
	.align 2, 0
_0803AF94:
	.4byte gUnk_03003670
_0803AF98:
	ldr r0, _0803AFB8
	mov r1, #180
	lsl r1, r1, #1
	add r0, r0, r1
	ldrb r1, [r0, #0]
	add r1, #1
	strb r1, [r0, #0]
	mov r0, #93
	bl m4aSongNumStart
	mov r0, #23
	mov r1, #18
	mov r2, #7
	bl sub_08041508
	b _0803AFD8
_0803AFB8:
	.4byte gUnk_03003670
_0803AFBC:
	ldr r0, _0803AFF8
	ldr r2, _0803AFFC
	add r1, r0, r2
	ldrb r0, [r1, #0]
	add r0, #1
	strb r0, [r1, #0]
	mov r0, #23
	mov r1, #18
	mov r2, #7
	bl sub_08041508
	mov r0, #93
	bl m4aSongNumStart
_0803AFD8:
	mov r0, #5
_0803AFDA:
	strb r0, [r7, #2]
_0803AFDC:
	ldr r1, [r7, #48]
	mov r0, #1
	and r0, r1
	add r2, r1, #0
	cmp r0, #0
	beq _0803B034
	ldr r0, [r7, #80]
	cmp r0, #4
	bhi _0803B0B2
	lsl r0, r0, #2
	ldr r1, _0803B000
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0803AFF8:
	.4byte gUnk_03003670
_0803AFFC:
	.4byte 0x169
_0803B000:
	.4byte _0803B004
_0803B004:
	.4byte _0803B018
	.4byte _0803B018
	.4byte _0803B026
	.4byte _0803B026
	.4byte _0803B018
_0803B018:
	ldrb r1, [r7, #3]
	add r0, r7, #0
	add r0, #44
	mov r2, #0
	ldrsb r2, [r0, r2]
	mov r0, #6
	b _0803B070
_0803B026:
	ldrb r1, [r7, #3]
	add r0, r7, #0
	add r0, #44
	mov r2, #0
	ldrsb r2, [r0, r2]
	mov r0, #6
	b _0803B09E
_0803B034:
	ldr r0, [r7, #80]
	cmp r0, #4
	bhi _0803B0B2
	lsl r0, r0, #2
	ldr r1, _0803B044
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0803B044:
	.4byte _0803B048
_0803B048:
	.4byte _0803B05C
	.4byte _0803B05C
	.4byte _0803B078
	.4byte _0803B090
	.4byte _0803B05C
_0803B05C:
	mov r0, #4
	and r0, r2
	cmp r0, #0
	beq _0803B06A
	ldrb r1, [r7, #3]
	mov r0, #7
	b _0803B06E
_0803B06A:
	ldrb r1, [r7, #3]
	mov r0, #3
_0803B06E:
	mov r2, #0
_0803B070:
	mov r3, #1
	bl sub_08053824
	b _0803B0B2
_0803B078:
	mov r0, #2
	and r0, r2
	cmp r0, #0
	beq _0803B088
	ldrb r1, [r7, #3]
	mov r0, #5
	mov r2, #5
	b _0803B09E
_0803B088:
	ldrb r1, [r7, #3]
	mov r0, #5
	mov r2, #1
	b _0803B09E
_0803B090:
	mov r0, #2
	and r0, r2
	cmp r0, #0
	beq _0803B0A6
	ldrb r1, [r7, #3]
	mov r0, #5
	mov r2, #6
_0803B09E:
	mov r3, #3
	bl sub_08053824
	b _0803B0B2
_0803B0A6:
	ldrb r1, [r7, #3]
	mov r0, #5
	mov r2, #2
	mov r3, #3
	bl sub_08053824
_0803B0B2:
	add sp, #32
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
