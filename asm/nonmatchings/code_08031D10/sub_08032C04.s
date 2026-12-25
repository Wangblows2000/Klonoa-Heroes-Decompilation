	thumb_func_start sub_08032C04
sub_08032C04:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #16
	add r7, r0, #0
	mov r0, #205
	lsl r0, r0, #2
	add r0, r0, r7
	mov r8, r0
	mov r1, #204
	lsl r1, r1, #1
	add r3, r7, r1
	ldr r1, [r3, #0]
	mov r5, #1
	and r5, r1
	cmp r5, #0
	beq _08032CAA
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _08032C5C
	mov r0, #5
	neg r0, r0
	and r1, r0
	str r1, [r3, #0]
	mov r0, r8
	mov r1, #0
	bl sub_0802CC6C
	lsl r0, r0, #16
	lsr r4, r0, #16
	mov r1, #128
	lsl r1, r1, #6
	add r0, r4, #0
	and r0, r1
	cmp r0, #0
	bne _08032C5C
	orr r4, r1
	mov r0, r8
	mov r1, #0
	add r2, r4, #0
	bl sub_0802CC54
_08032C5C:
	mov r2, #206
	lsl r2, r2, #1
	add r1, r7, r2
	mov r3, #207
	lsl r3, r3, #1
	add r2, r7, r3
	ldrh r0, [r1, #0]
	ldrh r3, [r2, #0]
	cmp r0, r3
	bcc _08032C78
	ldr r4, _08032C74
	b _08032CA4
_08032C74:
	.4byte 0x2078
_08032C78:
	ldrh r4, [r1, #0]
	lsl r0, r4, #5
	ldrh r5, [r2, #0]
	add r1, r5, #0
	bl __divsi3
	lsl r0, r0, #16
	lsr r6, r0, #16
	lsl r0, r4, #2
	add r0, r0, r4
	lsl r0, r0, #3
	add r1, r5, #0
	bl __divsi3
	lsl r0, r0, #16
	lsr r4, r0, #16
	lsl r1, r6, #8
	mov r0, #160
	sub r0, r0, r4
	orr r1, r0
	lsl r1, r1, #16
	lsr r4, r1, #16
_08032CA4:
	mov r0, r8
	mov r1, #16
	b _08032CEE
_08032CAA:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08032D36
	mov r0, #206
	lsl r0, r0, #1
	add r6, r7, r0
	add r0, #2
	add r2, r7, r0
	ldrh r0, [r6, #0]
	ldrh r4, [r2, #0]
	cmp r0, r4
	bcc _08032CFC
	mov r0, #7
	neg r0, r0
	and r1, r0
	str r1, [r3, #0]
	strh r5, [r2, #0]
	strh r5, [r6, #0]
	mov r0, r8
	mov r1, #16
	mov r2, #160
	bl sub_0802CC54
	mov r0, r8
	mov r1, #0
	bl sub_0802CC6C
	lsl r0, r0, #16
	ldr r1, _08032CF8
	and r1, r0
	lsr r4, r1, #16
	mov r0, r8
	mov r1, #0
_08032CEE:
	add r2, r4, #0
	bl sub_0802CC54
	b _08032D36
	.align 2, 0
_08032CF8:
	.4byte 0xDFFF0000
_08032CFC:
	sub r4, r4, r0
	lsl r4, r4, #16
	lsr r4, r4, #16
	lsl r0, r4, #5
	ldrh r5, [r2, #0]
	add r1, r5, #0
	bl __divsi3
	lsl r0, r0, #16
	lsr r6, r0, #16
	lsl r0, r4, #2
	add r0, r0, r4
	lsl r0, r0, #3
	add r1, r5, #0
	bl __divsi3
	lsl r0, r0, #16
	lsr r4, r0, #16
	lsl r1, r6, #8
	mov r0, #160
	sub r0, r0, r4
	orr r1, r0
	lsl r1, r1, #16
	lsr r4, r1, #16
	mov r0, r8
	mov r1, #16
	add r2, r4, #0
	bl sub_0802CC54
_08032D36:
	mov r1, #204
	lsl r1, r1, #1
	add r0, r7, r1
	ldr r1, [r0, #0]
	mov r0, #24
	and r0, r1
	cmp r0, #0
	beq _08032D96
	mov r0, #8
	and r1, r0
	cmp r1, #0
	beq _08032D58
	mov r2, #208
	lsl r2, r2, #1
	add r0, r7, r2
	ldrh r6, [r0, #0]
	b _08032D6E
_08032D58:
	mov r3, #209
	lsl r3, r3, #1
	add r1, r7, r3
	mov r2, #208
	lsl r2, r2, #1
	add r0, r7, r2
	ldrh r1, [r1, #0]
	ldrh r0, [r0, #0]
	sub r1, r1, r0
	lsl r1, r1, #16
	lsr r6, r1, #16
_08032D6E:
	mov r1, #64
	neg r1, r1
	mov r3, #209
	lsl r3, r3, #1
	add r0, r7, r3
	ldrh r3, [r0, #0]
	add r2, r3, #0
	mul r2, r3
	mov r0, #64
	str r0, [sp, #0]
	add r0, r6, #0
	bl sub_08032A9C
	lsl r0, r0, #16
	lsr r4, r0, #16
	mov r0, r8
	mov r1, #11
	add r2, r4, #0
	bl sub_0802CC54
_08032D96:
	mov r0, #0
	mov r9, r0
	mov r1, #204
	lsl r1, r1, #1
	add r6, r7, r1
	ldr r0, [r6, #0]
	mov r1, #32
	and r0, r1
	cmp r0, #0
	beq _08032E3C
	mov r2, #220
	lsl r2, r2, #1
	add r5, r7, r2
	mov r3, #3
	mov r9, r3
	add r0, r5, #0
	bl sub_08033948
	cmp r0, #0
	beq _08032DF2
	add r0, r5, #0
	bl sub_08033938
	add r0, r7, #0
	bl sub_08032BD8
	lsl r0, r0, #16
	lsr r4, r0, #16
	ldr r0, [r6, #0]
	mov r1, #128
	lsl r1, r1, #6
	and r0, r1
	cmp r0, #0
	bne _08032DE0
	mov r0, #192
	orr r4, r0
	b _08032DE8
_08032DE0:
	mov r0, #128
	orr r4, r0
	lsl r0, r4, #16
	lsr r4, r0, #16
_08032DE8:
	mov r0, r8
	mov r1, #12
	add r2, r4, #0
	bl sub_0802CC54
_08032DF2:
	add r0, r5, #0
	mov r1, #16
	bl sub_080338F4
	lsl r0, r0, #16
	lsr r4, r0, #16
	mov r0, r8
	mov r1, #13
	add r2, r4, #0
	bl sub_0802CC54
	add r0, r5, #0
	bl sub_08033960
	cmp r0, #0
	beq _08032E3C
	add r0, r5, #0
	bl sub_08033974
	cmp r0, #0
	beq _08032E28
	mov r2, #252
	lsl r2, r2, #6
	mov r0, r8
	mov r1, #12
	bl sub_0802CC54
_08032E28:
	mov r1, #204
	lsl r1, r1, #1
	add r0, r7, r1
	ldr r1, [r0, #0]
	ldr r2, _08033090
	and r1, r2
	str r1, [r0, #0]
	add r0, r5, #0
	bl sub_0803382C
_08032E3C:
	mov r2, #204
	lsl r2, r2, #1
	add r6, r7, r2
	ldr r1, [r6, #0]
	mov r0, #128
	lsl r0, r0, #7
	and r0, r1
	cmp r0, #0
	beq _08032E7A
	ldr r0, _08033094
	and r1, r0
	str r1, [r6, #0]
	mov r0, r8
	mov r1, #12
	bl sub_0802CC6C
	lsl r0, r0, #16
	ldr r1, _08033098
	and r1, r0
	lsr r4, r1, #16
	add r0, r7, #0
	bl sub_08032BD8
	orr r4, r0
	lsl r0, r4, #16
	lsr r4, r0, #16
	mov r0, r8
	mov r1, #12
	add r2, r4, #0
	bl sub_0802CC54
_08032E7A:
	ldr r0, [r6, #0]
	mov r1, #64
	and r0, r1
	cmp r0, #0
	beq _08032F44
	mov r0, #5
	mov r3, r9
	and r0, r3
	cmp r0, #0
	bne _08032F44
	mov r0, #224
	lsl r0, r0, #1
	add r5, r7, r0
	mov r0, #5
	orr r3, r0
	mov r9, r3
	add r0, r5, #0
	bl sub_08033948
	cmp r0, #0
	beq _08032EC8
	add r0, r5, #0
	bl sub_08033938
	mov r1, #183
	lsl r1, r1, #2
	add r0, r7, r1
	ldrh r2, [r0, #0]
	mov r3, #253
	lsl r3, r3, #6
	add r0, r3, #0
	orr r2, r0
	ldr r1, _0803309C
	add r0, r1, #0
	and r2, r0
	mov r0, r8
	mov r1, #12
	bl sub_0802CC54
_08032EC8:
	add r0, r5, #0
	mov r1, #16
	bl sub_080338F4
	lsl r0, r0, #16
	lsr r4, r0, #16
	lsl r1, r4, #8
	mov r0, #16
	sub r0, r0, r4
	orr r1, r0
	lsl r1, r1, #16
	lsr r4, r1, #16
	mov r0, r8
	mov r1, #14
	add r2, r4, #0
	bl sub_0802CC54
	add r0, r5, #0
	bl sub_08033960
	cmp r0, #0
	beq _08032F44
	mov r2, #252
	lsl r2, r2, #6
	mov r0, r8
	mov r1, #12
	bl sub_0802CC54
	add r0, r5, #0
	bl sub_0803398C
	cmp r0, #0
	beq _08032F34
	mov r2, #183
	lsl r2, r2, #2
	add r0, r7, r2
	ldrh r0, [r0, #0]
	lsl r4, r0, #8
	mov r3, #240
	lsl r3, r3, #4
	add r0, r3, #0
	and r4, r0
	mov r0, r8
	mov r1, #0
	bl sub_0802CC6C
	bic r0, r4
	lsl r0, r0, #16
	lsr r4, r0, #16
	mov r0, r8
	mov r1, #0
	add r2, r4, #0
	bl sub_0802CC54
_08032F34:
	ldr r0, [r6, #0]
	mov r1, #65
	neg r1, r1
	and r0, r1
	str r0, [r6, #0]
	add r0, r5, #0
	bl sub_0803382C
_08032F44:
	mov r0, #204
	lsl r0, r0, #1
	add r6, r7, r0
	ldr r0, [r6, #0]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _08032FB0
	mov r0, #4
	mov r1, r9
	and r1, r0
	cmp r1, #0
	bne _08032FB0
	mov r2, #232
	lsl r2, r2, #1
	add r5, r7, r2
	add r0, r5, #0
	bl sub_08033948
	cmp r0, #0
	beq _08032F76
	add r0, r5, #0
	bl sub_08033938
_08032F76:
	add r0, r5, #0
	mov r1, #16
	bl sub_080338F4
	lsl r0, r0, #16
	lsr r4, r0, #16
	lsl r1, r4, #8
	mov r0, #16
	sub r0, r0, r4
	orr r1, r0
	lsl r1, r1, #16
	lsr r4, r1, #16
	mov r0, r8
	mov r1, #14
	add r2, r4, #0
	bl sub_0802CC54
	add r0, r5, #0
	bl sub_08033960
	cmp r0, #0
	beq _08032FB0
	ldr r0, [r6, #0]
	ldr r1, _080330A0
	and r0, r1
	str r0, [r6, #0]
	add r0, r5, #0
	bl sub_0803382C
_08032FB0:
	mov r3, #204
	lsl r3, r3, #1
	add r2, r7, r3
	ldr r1, [r2, #0]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _08032FEE
	mov r0, #64
	and r0, r1
	cmp r0, #0
	bne _08032FEE
	ldr r0, _080330A4
	and r1, r0
	str r1, [r2, #0]
	mov r1, #184
	lsl r1, r1, #2
	add r0, r7, r1
	ldrh r1, [r0, #0]
	mov r0, #16
	sub r0, r0, r1
	lsl r0, r0, #8
	orr r0, r1
	lsl r0, r0, #16
	lsr r4, r0, #16
	mov r0, r8
	mov r1, #14
	add r2, r4, #0
	bl sub_0802CC54
_08032FEE:
	mov r2, #182
	lsl r2, r2, #2
	add r4, r7, r2
	ldrh r1, [r4, #0]
	ldr r0, _080330A8
	and r0, r1
	cmp r0, #0
	beq _08033026
	mov r0, #150
	lsl r0, r0, #2
	add r3, r7, r0
	mov r1, #166
	lsl r1, r1, #2
	add r0, r7, r1
	str r0, [sp, #0]
	mov r0, #128
	lsl r0, r0, #2
	str r0, [sp, #4]
	mov r0, #2
	str r0, [sp, #8]
	mov r0, #128
	lsl r0, r0, #7
	str r0, [sp, #12]
	add r0, r7, #0
	mov r1, r8
	mov r2, #1
	bl sub_08032AB8
_08033026:
	ldrh r1, [r4, #0]
	ldr r0, _080330AC
	and r0, r1
	cmp r0, #0
	beq _08033058
	mov r2, #236
	lsl r2, r2, #1
	add r3, r7, r2
	mov r1, #134
	lsl r1, r1, #2
	add r0, r7, r1
	str r0, [sp, #0]
	mov r0, #128
	lsl r0, r0, #1
	str r0, [sp, #4]
	mov r0, #1
	str r0, [sp, #8]
	mov r0, #128
	lsl r0, r0, #6
	str r0, [sp, #12]
	add r0, r7, #0
	mov r1, r8
	mov r2, #0
	bl sub_08032AB8
_08033058:
	mov r0, r8
	bl sub_0802CC80
	mov r6, #0
	mov r2, #231
	lsl r2, r2, #2
	add r4, r7, r2
_08033066:
	add r0, r4, #0
	bl sub_0802F1B0
	cmp r0, #0
	beq _08033076
	add r0, r4, #0
	bl sub_0802F52C
_08033076:
	add r0, r6, #1
	lsl r0, r0, #16
	lsr r6, r0, #16
	add r4, #52
	cmp r6, #31
	bls _08033066
	add sp, #16
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08033090:
	.4byte 0xFFFFDFDF
_08033094:
	.4byte 0xFFFFBFFF
_08033098:
	.4byte 0xC0C00000
_0803309C:
	.4byte 0xFFDF
_080330A0:
	.4byte 0xFFFFEFFF
_080330A4:
	.4byte 0xFFFFFEFF
_080330A8:
	.4byte 0x202
_080330AC:
	.4byte 0x101
