	thumb_func_start sub_08061A5C
sub_08061A5C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	mov r9, r0
	ldr r0, _08061B24
	ldr r1, _08061B28
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsr r4, r0, #2
	mov r0, #7
	and r4, r0
	cmp r4, #4
	ble _08061A80
	mov r0, #8
	sub r4, r0, r4
_08061A80:
	mov r6, #0
	mov r2, r9
	ldrh r2, [r2, #26]
	cmp r6, r2
	bge _08061AC8
	mov r7, #228
	lsl r7, r7, #1
	lsr r0, r4, #31
	add r0, r4, r0
	asr r0, r0, #1
	sub r0, #122
	neg r5, r0
_08061A98:
	lsl r0, r4, #1
	add r0, r0, r4
	cmp r0, #0
	bge _08061AA2
	add r0, #3
_08061AA2:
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
	mov r3, r9
	ldrh r3, [r3, #26]
	cmp r6, r3
	blt _08061A98
_08061AC8:
	mov r6, #0
	mov r0, r9
	ldrh r0, [r0, #28]
	cmp r6, r0
	bge _08061B10
	mov r7, #228
	lsl r7, r7, #1
	lsr r0, r4, #31
	add r0, r4, r0
	asr r0, r0, #1
	sub r0, #122
	neg r5, r0
_08061AE0:
	lsl r0, r4, #1
	add r0, r0, r4
	cmp r0, #0
	bge _08061AEA
	add r0, #3
_08061AEA:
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
	mov r1, r9
	ldrh r1, [r1, #28]
	cmp r6, r1
	blt _08061AE0
_08061B10:
	mov r2, r9
	ldrb r0, [r2, #0]
	cmp r0, #75
	beq _08061B32
	cmp r0, #75
	bgt _08061B2C
	cmp r0, #71
	beq _08061B38
	b _08061B44
	.align 2, 0
_08061B24:
	.4byte gUnk_030069D0
_08061B28:
	.4byte 0x426
_08061B2C:
	cmp r0, #80
	beq _08061B3E
	b _08061B44
_08061B32:
	mov r3, #0
	str r3, [sp, #12]
	b _08061B48
_08061B38:
	mov r0, #1
	str r0, [sp, #12]
	b _08061B48
_08061B3E:
	mov r1, #2
	str r1, [sp, #12]
	b _08061B48
_08061B44:
	mov r2, #0
	str r2, [sp, #12]
_08061B48:
	ldr r0, _08061D50
	ldr r0, [r0, #0]
	ldr r3, _08061D54
	mov r8, r3
	add r7, r0, r3
	ldr r0, [sp, #12]
	lsl r4, r0, #2
	add r0, r4, r7
	ldr r0, [r0, #4]
	add r7, r7, r0
	mov r1, r9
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
	ldr r1, _08061D58
	add r0, r7, #0
	bl sub_080564F4
	ldr r0, _08061D5C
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
	ldr r2, [sp, #12]
	add r1, r2, #0
	mul r1, r0
	ldr r0, _08061D60
	add r1, r1, r0
	mov r10, r1
	ldr r2, _08061D64
	mov r0, r10
	add r0, #88
	mov r3, #0
	ldrsh r1, [r0, r3]
	lsl r1, r1, #1
	add r0, #4
	add r0, r0, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r1, _08061D68
	add r0, r0, r1
	ldr r1, [r2, #0]
	add r1, r1, r0
	mov r9, r1
	mov r2, r9
	add r2, #8
	ldr r6, _08061D6C
	mov r5, #1
	str r5, [sp, #0]
	ldr r0, _08061D70
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #16
	mov r1, #3
	add r3, r6, #0
	bl sub_0805712C
	mov r2, r9
	ldrh r3, [r2, #26]
	mov r1, r10
	ldrh r0, [r1, #8]
	str r0, [sp, #0]
	mov r0, #34
	str r0, [sp, #4]
	mov r0, #15
	mov r1, #6
	add r2, r6, #0
	bl sub_08055D64
	mov r2, r9
	ldrh r3, [r2, #28]
	mov r1, r10
	ldrh r0, [r1, #10]
	str r0, [sp, #0]
	mov r0, #35
	str r0, [sp, #4]
	mov r0, #15
	mov r1, #9
	add r2, r6, #0
	bl sub_08055D64
	ldr r0, _08061D74
	ldr r0, [r0, #0]
	mov r2, r8
	add r7, r0, r2
	add r4, r4, r7
	ldr r0, [r4, #4]
	add r7, r7, r0
	ldr r0, [r7, #4]
	add r0, r7, r0
	mov r1, #5
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r0, [r7, #4]
	add r0, r7, r0
	ldr r1, _08061D78
	bl sub_080564F4
	ldr r0, [r7, #8]
	add r0, r7, r0
	ldr r1, _08061D7C
	bl sub_080564F4
	ldr r0, [r7, #12]
	add r0, r7, r0
	ldr r1, _08061D80
	bl sub_080564F4
	ldr r0, [r7, #16]
	add r0, r7, r0
	ldr r1, _08061D84
	bl sub_080564F4
	ldr r0, [r7, #20]
	add r0, r7, r0
	ldr r1, _08061D88
	bl sub_080564F4
	mov r0, #153
	lsl r0, r0, #1
	ldr r1, _08061D8C
	str r1, [sp, #0]
	str r5, [sp, #4]
	mov r1, #5
	mov r2, #152
	mov r3, #39
	bl sub_08052A88
	mov r0, #169
	lsl r0, r0, #1
	mov r1, #128
	lsl r1, r1, #24
	str r1, [sp, #0]
	str r5, [sp, #4]
	mov r1, #5
	mov r2, #216
	mov r3, #39
	bl sub_08052A88
	mov r0, #177
	lsl r0, r0, #1
	ldr r4, _08061D90
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #5
	mov r2, #152
	mov r3, #71
	bl sub_08052A88
	mov r0, #181
	lsl r0, r0, #1
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #5
	mov r2, #184
	mov r3, #71
	bl sub_08052A88
	mov r0, #185
	lsl r0, r0, #1
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #5
	mov r2, #216
	mov r3, #71
	bl sub_08052A88
	mov r3, r10
	ldrh r0, [r3, #12]
	mov r4, #16
	str r4, [sp, #0]
	mov r1, #17
	mov r2, #11
	add r3, r6, #0
	bl sub_080574A4
	mov r1, r10
	ldrh r0, [r1, #0]
	str r4, [sp, #0]
	mov r1, #20
	mov r2, #11
	add r3, r6, #0
	bl sub_080574A4
	mov r2, r10
	ldrh r0, [r2, #0]
	str r4, [sp, #0]
	mov r1, #24
	mov r2, #0
	add r3, r6, #0
	bl sub_08057300
	ldr r0, [sp, #12]
	bl sub_08060B04
	ldr r0, _08061D94
	ldr r6, _08061D98
	str r6, [sp, #0]
	str r5, [sp, #4]
	mov r1, #6
	mov r2, #120
	mov r3, #40
	bl sub_08052A88
	ldr r0, _08061D9C
	mov r4, #128
	lsl r4, r4, #7
	str r4, [sp, #0]
	str r5, [sp, #4]
	mov r1, #6
	mov r2, #152
	mov r3, #40
	bl sub_08052A88
	mov r0, #136
	lsl r0, r0, #2
	str r6, [sp, #0]
	str r5, [sp, #4]
	mov r1, #6
	mov r2, #120
	mov r3, #64
	bl sub_08052A88
	mov r0, #137
	lsl r0, r0, #2
	str r4, [sp, #0]
	str r5, [sp, #4]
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
_08061D50:
	.4byte gUnk_0828FD90
_08061D54:
	.4byte gUnk_0828FD20
_08061D58:
	.4byte 0x144C0
_08061D5C:
	.4byte 0x226
_08061D60:
	.4byte gUnk_030069E4
_08061D64:
	.4byte gUnk_0825C888
_08061D68:
	.4byte gUnk_0825C884
_08061D6C:
	.4byte gUnk_020316C0
_08061D70:
	.4byte 0x36A
_08061D74:
	.4byte gUnk_0828FD88
_08061D78:
	.4byte 0x12640
_08061D7C:
	.4byte 0x12A40
_08061D80:
	.4byte 0x12C40
_08061D84:
	.4byte 0x12D40
_08061D88:
	.4byte 0x12E40
_08061D8C:
	.4byte 0xC0004000
_08061D90:
	.4byte 0x80004000
_08061D94:
	.4byte 0x21A
_08061D98:
	.4byte 0x40004000
_08061D9C:
	.4byte 0x21E
