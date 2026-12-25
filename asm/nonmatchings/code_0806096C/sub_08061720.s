	thumb_func_start sub_08061720
sub_08061720:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	mov r10, r0
	ldr r0, _080617E8
	ldr r1, _080617EC
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsr r4, r0, #2
	mov r0, #7
	and r4, r0
	cmp r4, #4
	ble _08061744
	mov r0, #8
	sub r4, r0, r4
_08061744:
	mov r6, #0
	mov r0, r10
	ldrh r0, [r0, #26]
	cmp r6, r0
	bge _0806178C
	mov r7, #228
	lsl r7, r7, #1
	lsr r0, r4, #31
	add r0, r4, r0
	asr r0, r0, #1
	sub r0, #122
	neg r5, r0
_0806175C:
	lsl r0, r4, #1
	add r0, r0, r4
	cmp r0, #0
	bge _08061766
	add r0, #3
_08061766:
	asr r0, r0, #2
	mov r3, #51
	sub r3, r3, r0
	mov r0, #128
	lsl r0, r0, #8
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	add r0, r7, #0
	mov r1, #13
	add r2, r5, #0
	bl sub_08052A88
	add r5, #8
	add r6, #1
	mov r1, r10
	ldrh r1, [r1, #26]
	cmp r6, r1
	blt _0806175C
_0806178C:
	mov r6, #0
	mov r0, r10
	ldrh r0, [r0, #28]
	cmp r6, r0
	bge _080617D4
	mov r7, #228
	lsl r7, r7, #1
	lsr r0, r4, #31
	add r0, r4, r0
	asr r0, r0, #1
	sub r0, #122
	neg r5, r0
_080617A4:
	lsl r0, r4, #1
	add r0, r0, r4
	cmp r0, #0
	bge _080617AE
	add r0, #3
_080617AE:
	asr r0, r0, #2
	mov r3, #75
	sub r3, r3, r0
	mov r0, #128
	lsl r0, r0, #8
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	add r0, r7, #0
	mov r1, #13
	add r2, r5, #0
	bl sub_08052A88
	add r5, #8
	add r6, #1
	mov r1, r10
	ldrh r1, [r1, #28]
	cmp r6, r1
	blt _080617A4
_080617D4:
	mov r1, r10
	ldrb r0, [r1, #0]
	cmp r0, #75
	beq _080617F6
	cmp r0, #75
	bgt _080617F0
	cmp r0, #71
	beq _080617FC
	b _08061806
	.align 2, 0
_080617E8:
	.4byte gUnk_030069D0
_080617EC:
	.4byte 0x426
_080617F0:
	cmp r0, #80
	beq _08061800
	b _08061806
_080617F6:
	mov r0, #0
	str r0, [sp, #12]
	b _0806180A
_080617FC:
	mov r1, #1
	b _08061808
_08061800:
	mov r0, #2
	str r0, [sp, #12]
	b _0806180A
_08061806:
	mov r1, #0
_08061808:
	str r1, [sp, #12]
_0806180A:
	ldr r0, _08061A10
	ldr r0, [r0, #0]
	ldr r1, _08061A14
	mov r9, r1
	add r7, r0, r1
	ldr r0, [sp, #12]
	lsl r4, r0, #2
	add r0, r4, r7
	ldr r0, [r0, #4]
	add r7, r7, r0
	mov r1, r10
	ldrb r0, [r1, #2]
	lsl r0, r0, #2
	add r0, r0, r7
	ldr r0, [r0, #4]
	add r7, r7, r0
	add r0, r7, #0
	mov r1, #4
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	ldr r1, _08061A18
	add r0, r7, #0
	bl sub_080564F4
	ldr r0, _08061A1C
	mov r1, #128
	lsl r1, r1, #23
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #4
	mov r2, #48
	mov r3, #120
	bl sub_08052A88
	mov r0, #164
	ldr r1, [sp, #12]
	add r5, r1, #0
	mul r5, r0
	ldr r0, _08061A20
	add r5, r5, r0
	ldr r2, _08061A24
	mov r0, #14
	ldrsh r1, [r5, r0]
	lsl r1, r1, #1
	add r0, r5, #0
	add r0, #18
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r2
	ldr r1, [r2, #0]
	add r1, r1, r0
	mov r10, r1
	mov r2, r10
	add r2, #8
	ldr r1, _08061A28
	mov r8, r1
	mov r6, #1
	str r6, [sp, #0]
	ldr r0, _08061A2C
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #16
	mov r1, #3
	mov r3, r8
	bl sub_0805712C
	mov r0, r10
	ldrh r3, [r0, #26]
	ldrh r0, [r5, #4]
	str r0, [sp, #0]
	mov r0, #34
	str r0, [sp, #4]
	mov r0, #15
	mov r1, #6
	mov r2, r8
	bl sub_08055D64
	mov r1, r10
	ldrh r3, [r1, #28]
	ldrh r0, [r5, #6]
	str r0, [sp, #0]
	mov r0, #35
	str r0, [sp, #4]
	mov r0, #15
	mov r1, #9
	mov r2, r8
	bl sub_08055D64
	ldr r0, _08061A30
	ldr r0, [r0, #0]
	mov r1, r9
	add r7, r0, r1
	add r4, r4, r7
	ldr r0, [r4, #4]
	add r7, r7, r0
	mov r1, r10
	ldrb r0, [r1, #2]
	lsl r0, r0, #2
	add r0, r0, r7
	ldr r0, [r0, #4]
	add r7, r7, r0
	ldr r0, [r7, #4]
	add r0, r7, r0
	mov r1, #5
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r7, #4]
	add r0, r7, r0
	ldr r1, _08061A34
	bl sub_080564F4
	ldr r0, [r7, #8]
	add r0, r7, r0
	ldr r1, _08061A38
	bl sub_080564F4
	ldr r0, [r7, #12]
	add r0, r7, r0
	ldr r1, _08061A3C
	bl sub_080564F4
	ldr r0, [r7, #16]
	add r0, r7, r0
	ldr r1, _08061A40
	bl sub_080564F4
	ldr r0, [r7, #20]
	add r0, r7, r0
	ldr r1, _08061A44
	bl sub_080564F4
	mov r0, #153
	lsl r0, r0, #1
	ldr r1, _08061A48
	str r1, [sp, #0]
	str r6, [sp, #4]
	mov r1, #5
	mov r2, #152
	mov r3, #39
	bl sub_08052A88
	mov r0, #169
	lsl r0, r0, #1
	mov r1, #128
	lsl r1, r1, #24
	str r1, [sp, #0]
	str r6, [sp, #4]
	mov r1, #5
	mov r2, #216
	mov r3, #39
	bl sub_08052A88
	mov r0, #177
	lsl r0, r0, #1
	ldr r4, _08061A4C
	str r4, [sp, #0]
	str r6, [sp, #4]
	mov r1, #5
	mov r2, #152
	mov r3, #71
	bl sub_08052A88
	mov r0, #181
	lsl r0, r0, #1
	str r4, [sp, #0]
	str r6, [sp, #4]
	mov r1, #5
	mov r2, #184
	mov r3, #71
	bl sub_08052A88
	mov r0, #185
	lsl r0, r0, #1
	str r4, [sp, #0]
	str r6, [sp, #4]
	mov r1, #5
	mov r2, #216
	mov r3, #71
	bl sub_08052A88
	ldrh r0, [r5, #12]
	mov r4, #16
	str r4, [sp, #0]
	mov r1, #17
	mov r2, #11
	mov r3, r8
	bl sub_080574A4
	ldrh r0, [r5, #0]
	str r4, [sp, #0]
	mov r1, #20
	mov r2, #11
	mov r3, r8
	bl sub_080574A4
	ldrh r0, [r5, #0]
	str r4, [sp, #0]
	mov r1, #24
	mov r2, #0
	mov r3, r8
	bl sub_08057300
	ldr r0, [sp, #12]
	bl sub_08060B04
	ldr r0, _08061A50
	ldr r5, _08061A54
	str r5, [sp, #0]
	str r6, [sp, #4]
	mov r1, #6
	mov r2, #120
	mov r3, #40
	bl sub_08052A88
	ldr r0, _08061A58
	mov r4, #128
	lsl r4, r4, #7
	str r4, [sp, #0]
	str r6, [sp, #4]
	mov r1, #6
	mov r2, #152
	mov r3, #40
	bl sub_08052A88
	mov r0, #133
	lsl r0, r0, #2
	str r5, [sp, #0]
	str r6, [sp, #4]
	mov r1, #6
	mov r2, #120
	mov r3, #64
	bl sub_08052A88
	mov r0, #134
	lsl r0, r0, #2
	str r4, [sp, #0]
	str r6, [sp, #4]
	mov r1, #6
	mov r2, #152
	mov r3, #64
	bl sub_08052A88
	add sp, #16
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08061A10:
	.4byte gUnk_0828FD8C
_08061A14:
	.4byte gUnk_0828FD20
_08061A18:
	.4byte 0x144C0
_08061A1C:
	.4byte 0x226
_08061A20:
	.4byte gUnk_030069E4
_08061A24:
	.4byte gUnk_0825C884
_08061A28:
	.4byte gUnk_020316C0
_08061A2C:
	.4byte 0x36A
_08061A30:
	.4byte gUnk_0828FD84
_08061A34:
	.4byte 0x12640
_08061A38:
	.4byte 0x12A40
_08061A3C:
	.4byte 0x12C40
_08061A40:
	.4byte 0x12D40
_08061A44:
	.4byte 0x12E40
_08061A48:
	.4byte 0xC0004000
_08061A4C:
	.4byte 0x80004000
_08061A50:
	.4byte 0x20E
_08061A54:
	.4byte 0x40004000
_08061A58:
	.4byte 0x212
