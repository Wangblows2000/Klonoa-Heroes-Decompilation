	thumb_func_start sub_08034DEC
sub_08034DEC:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r6, r3, #0
	ldr r3, [sp, #20]
	mov r12, r3
	lsl r1, r1, #16
	lsr r5, r1, #16
	lsl r2, r2, #16
	lsr r7, r2, #16
	ldrh r1, [r4, #4]
	lsl r3, r1, #16
	ldrh r2, [r4, #2]
	mov r1, #255
	lsl r1, r1, #8
	and r1, r2
	orr r3, r1
	ldr r1, _08034E3C
	and r3, r1
	ldr r1, _08034E40
	cmp r3, r1
	bne _08034E18
	b _08034FFC
_08034E18:
	cmp r3, r1
	bhi _08034E5C
	mov r1, #128
	lsl r1, r1, #8
	cmp r3, r1
	bne _08034E26
	b _08034FD4
_08034E26:
	cmp r3, r1
	bhi _08034E44
	cmp r3, #0
	beq _08034EB0
	mov r1, #128
	lsl r1, r1, #7
	cmp r3, r1
	bne _08034E38
	b _08034F36
_08034E38:
	b _08035074
	.align 2, 0
_08034E3C:
	.4byte 0xC000C000
_08034E40:
	.4byte 0x40008000
_08034E44:
	mov r1, #128
	lsl r1, r1, #23
	cmp r3, r1
	beq _08034ED8
	ldr r1, _08034E58
	cmp r3, r1
	bne _08034E54
	b _08034F5C
_08034E54:
	b _08035074
	.align 2, 0
_08034E58:
	.4byte 0x40004000
_08034E5C:
	ldr r1, _08034E7C
	cmp r3, r1
	bne _08034E64
	b _08035024
_08034E64:
	cmp r3, r1
	bhi _08034E84
	mov r1, #128
	lsl r1, r1, #24
	cmp r3, r1
	beq _08034F00
	ldr r1, _08034E80
	cmp r3, r1
	bne _08034E78
	b _08034F84
_08034E78:
	b _08035074
	.align 2, 0
_08034E7C:
	.4byte 0x80008000
_08034E80:
	.4byte 0x80004000
_08034E84:
	ldr r1, _08034E9C
	cmp r3, r1
	bne _08034E8C
	b _08034FAC
_08034E8C:
	cmp r3, r1
	bhi _08034EA0
	mov r1, #192
	lsl r1, r1, #24
	cmp r3, r1
	beq _08034F28
	b _08035074
	.align 2, 0
_08034E9C:
	.4byte 0xC0004000
_08034EA0:
	ldr r1, _08034EAC
	cmp r3, r1
	bne _08034EA8
	b _0803504C
_08034EA8:
	b _08035074
	.align 2, 0
_08034EAC:
	.4byte 0xC0008000
_08034EB0:
	mov r2, #0
	ldrsb r2, [r4, r2]
	lsl r1, r5, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #4
	ldr r3, _08034ED4
	add r2, r3, #0
	and r1, r2
	strh r1, [r6, #0]
	mov r2, #1
	ldrsb r2, [r4, r2]
	lsl r1, r7, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #4
	b _0803506C
	.align 2, 0
_08034ED4:
	.4byte 0x1FF
_08034ED8:
	mov r2, #0
	ldrsb r2, [r4, r2]
	lsl r1, r5, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #8
	ldr r3, _08034EFC
	add r2, r3, #0
	and r1, r2
	strh r1, [r6, #0]
	mov r2, #1
	ldrsb r2, [r4, r2]
	lsl r1, r7, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #8
	b _0803506C
	.align 2, 0
_08034EFC:
	.4byte 0x1FF
_08034F00:
	mov r2, #0
	ldrsb r2, [r4, r2]
	lsl r1, r5, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #16
	ldr r3, _08034F24
	add r2, r3, #0
	and r1, r2
	strh r1, [r6, #0]
	mov r2, #1
	ldrsb r2, [r4, r2]
	lsl r1, r7, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #16
	b _0803506C
	.align 2, 0
_08034F24:
	.4byte 0x1FF
_08034F28:
	mov r2, #0
	ldrsb r2, [r4, r2]
	lsl r1, r5, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #32
	b _08035058
_08034F36:
	mov r2, #0
	ldrsb r2, [r4, r2]
	lsl r1, r5, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #8
	ldr r3, _08034F58
	add r2, r3, #0
	and r1, r2
	strh r1, [r6, #0]
	mov r2, #1
	ldrsb r2, [r4, r2]
	lsl r1, r7, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #4
	b _0803506C
_08034F58:
	.4byte 0x1FF
_08034F5C:
	mov r2, #0
	ldrsb r2, [r4, r2]
	lsl r1, r5, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #16
	ldr r3, _08034F80
	add r2, r3, #0
	and r1, r2
	strh r1, [r6, #0]
	mov r2, #1
	ldrsb r2, [r4, r2]
	lsl r1, r7, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #4
	b _0803506C
	.align 2, 0
_08034F80:
	.4byte 0x1FF
_08034F84:
	mov r2, #0
	ldrsb r2, [r4, r2]
	lsl r1, r5, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #16
	ldr r3, _08034FA8
	add r2, r3, #0
	and r1, r2
	strh r1, [r6, #0]
	mov r2, #1
	ldrsb r2, [r4, r2]
	lsl r1, r7, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #8
	b _0803506C
	.align 2, 0
_08034FA8:
	.4byte 0x1FF
_08034FAC:
	mov r2, #0
	ldrsb r2, [r4, r2]
	lsl r1, r5, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #32
	ldr r3, _08034FD0
	add r2, r3, #0
	and r1, r2
	strh r1, [r6, #0]
	mov r2, #1
	ldrsb r2, [r4, r2]
	lsl r1, r7, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #16
	b _0803506C
	.align 2, 0
_08034FD0:
	.4byte 0x1FF
_08034FD4:
	mov r2, #0
	ldrsb r2, [r4, r2]
	lsl r1, r5, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #4
	ldr r3, _08034FF8
	add r2, r3, #0
	and r1, r2
	strh r1, [r6, #0]
	mov r2, #1
	ldrsb r2, [r4, r2]
	lsl r1, r7, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #8
	b _0803506C
	.align 2, 0
_08034FF8:
	.4byte 0x1FF
_08034FFC:
	mov r2, #0
	ldrsb r2, [r4, r2]
	lsl r1, r5, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #4
	ldr r3, _08035020
	add r2, r3, #0
	and r1, r2
	strh r1, [r6, #0]
	mov r2, #1
	ldrsb r2, [r4, r2]
	lsl r1, r7, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #16
	b _0803506C
	.align 2, 0
_08035020:
	.4byte 0x1FF
_08035024:
	mov r2, #0
	ldrsb r2, [r4, r2]
	lsl r1, r5, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #8
	ldr r3, _08035048
	add r2, r3, #0
	and r1, r2
	strh r1, [r6, #0]
	mov r2, #1
	ldrsb r2, [r4, r2]
	lsl r1, r7, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #16
	b _0803506C
	.align 2, 0
_08035048:
	.4byte 0x1FF
_0803504C:
	mov r2, #0
	ldrsb r2, [r4, r2]
	lsl r1, r5, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #16
_08035058:
	ldr r3, _0803507C
	add r2, r3, #0
	and r1, r2
	strh r1, [r6, #0]
	mov r2, #1
	ldrsb r2, [r4, r2]
	lsl r1, r7, #16
	asr r1, r1, #16
	add r1, r1, r2
	sub r1, #32
_0803506C:
	mov r2, #255
	and r1, r2
	mov r2, r12
	strh r1, [r2, #0]
_08035074:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0803507C:
	.4byte 0x1FF
