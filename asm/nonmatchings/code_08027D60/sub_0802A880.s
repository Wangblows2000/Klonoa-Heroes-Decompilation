	thumb_func_start sub_0802A880
sub_0802A880:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #72
	ldr r2, _0802AAE8
	ldr r4, [r2, #0]
	ldr r1, _0802AAEC
	add r0, r4, r1
	ldrh r1, [r0, #0]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0802A8B0
	ldr r3, _0802AAF0
	add r2, r4, r3
	ldrb r1, [r2, #0]
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #1
	ble _0802A8B0
	sub r0, r1, #1
	strb r0, [r2, #0]
_0802A8B0:
	ldr r4, _0802AAE8
	ldr r2, [r4, #0]
	ldr r6, _0802AAEC
	add r0, r2, r6
	ldrh r1, [r0, #0]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0802A8E8
	ldr r7, _0802AAF0
	add r2, r2, r7
	ldrb r3, [r2, #0]
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #5
	bgt _0802A8E8
	ldr r0, _0802AAF4
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #15
	and r0, r1
	mov r1, #0
	ldrsb r1, [r2, r1]
	cmp r0, r1
	ble _0802A8E8
	add r0, r3, #1
	strb r0, [r2, #0]
_0802A8E8:
	ldr r4, _0802AAF8
	ldr r0, _0802AAE8
	ldr r3, [r0, #0]
	ldr r1, _0802AAFC
	add r0, r3, r1
	mov r6, #0
	ldrsh r2, [r0, r6]
	lsr r0, r2, #31
	add r2, r2, r0
	asr r2, r2, #1
	mov r0, #255
	and r2, r0
	add r0, r2, #0
	add r0, #64
	lsl r0, r0, #1
	add r0, r0, r4
	mov r7, #0
	ldrsh r5, [r0, r7]
	sub r1, #2
	add r0, r3, r1
	mov r6, #0
	ldrsh r0, [r0, r6]
	add r1, r5, #0
	mul r1, r0
	asr r1, r1, #12
	lsl r2, r2, #1
	add r2, r2, r4
	mov r7, #0
	ldrsh r2, [r2, r7]
	add r6, r2, #0
	mul r6, r0
	asr r6, r6, #12
	neg r2, r2
	ldr r4, _0802AB00
	add r0, r3, r4
	mov r7, #0
	ldrsh r0, [r0, r7]
	add r4, r2, #0
	mul r4, r0
	asr r4, r4, #12
	mul r5, r0
	asr r5, r5, #12
	ldr r2, _0802AB04
	add r0, r3, r2
	mov r2, #0
	ldrsh r7, [r0, r2]
	mov r9, r7
	mov r7, r9
	mul r7, r1
	mov r8, r7
	ldr r0, _0802AB08
	add r3, r3, r0
	mov r7, #0
	ldrsh r2, [r3, r7]
	add r0, r2, #0
	mul r0, r4
	add r8, r0
	mov r7, #128
	lsl r7, r7, #9
	mov r0, r8
	sub r0, r7, r0
	mov r8, r0
	mov r3, r9
	mul r3, r6
	mov r9, r3
	add r0, r2, #0
	mul r0, r5
	add r9, r0
	mov r0, r9
	sub r0, r7, r0
	mov r9, r0
	ldr r0, _0802AB0C
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _0802AB10
	lsl r4, r4, #16
	lsr r4, r4, #16
	add r1, r4, #0
	bl sub_080550D8
	ldr r0, _0802AB14
	lsl r6, r6, #16
	lsr r6, r6, #16
	add r1, r6, #0
	bl sub_080550D8
	ldr r0, _0802AB18
	lsl r5, r5, #16
	lsr r5, r5, #16
	add r1, r5, #0
	bl sub_080550D8
	ldr r0, _0802AB1C
	mov r2, r8
	lsl r1, r2, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _0802AB20
	mov r3, r8
	lsr r3, r3, #16
	mov r8, r3
	mov r1, r8
	bl sub_080550D8
	ldr r0, _0802AB24
	mov r4, r9
	lsl r1, r4, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _0802AB28
	lsr r4, r4, #16
	mov r9, r4
	mov r1, r9
	bl sub_080550D8
	ldr r6, _0802AAE8
	ldr r0, [r6, #0]
	ldr r1, _0802AB2C
	add r0, r0, r1
	ldrb r1, [r0, #0]
	mov r0, #127
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	asr r0, r0, #16
	cmp r0, #63
	ble _0802A9F6
	mov r0, #128
	sub r0, r0, r2
	lsl r0, r0, #16
	lsr r2, r0, #16
_0802A9F6:
	lsl r1, r2, #16
	asr r1, r1, #16
	add r1, #224
	add r0, r7, #0
	bl __divsi3
	lsl r0, r0, #16
	lsr r2, r0, #16
	mov r0, #240
	lsl r0, r0, #2
	mov r3, #224
	lsl r3, r3, #19
	add r0, r0, r3
	mov r1, #0
	strh r2, [r0, #6]
	strh r1, [r0, #14]
	strh r1, [r0, #22]
	strh r2, [r0, #30]
	ldr r1, _0802AB30
	ldrh r0, [r1, #0]
	ldr r2, _0802AB34
	add r5, sp, #8
	cmp r0, #0
	beq _0802AA2C
_0802AA26:
	ldrh r0, [r1, #0]
	cmp r0, #0
	bne _0802AA26
_0802AA2C:
	add r1, sp, #4
	add r0, r2, #0
	ldmia r0!, {r4, r6, r7}
	stmia r1!, {r4, r6, r7}
	ldmia r0!, {r2, r3, r4}
	stmia r1!, {r2, r3, r4}
	ldmia r0!, {r2, r6, r7}
	stmia r1!, {r2, r6, r7}
	ldmia r0!, {r3, r4, r6}
	stmia r1!, {r3, r4, r6}
	ldr r0, _0802AB38
	mov r1, #0
	bl sub_08027D24
	add r4, r0, #0
	ldr r0, _0802AAE8
	ldr r3, [r0, #0]
	ldr r7, _0802AB2C
	add r1, r3, r7
	ldrb r0, [r1, #0]
	mov r2, #127
	mov r9, r2
	mov r6, r9
	and r6, r0
	mov r9, r6
	cmp r6, #63
	ble _0802AA68
	mov r0, #128
	sub r6, r0, r6
	mov r9, r6
_0802AA68:
	mov r7, r9
	lsl r0, r7, #1
	add r0, r9
	asr r0, r0, #4
	sub r0, #6
	mov r9, r0
	ldrb r1, [r1, #0]
	mov r0, #32
	neg r0, r0
	add r0, r0, r1
	and r0, r2
	mov r10, r0
	cmp r0, #63
	ble _0802AA8C
	mov r0, #128
	mov r2, r10
	sub r2, r0, r2
	mov r10, r2
_0802AA8C:
	mov r6, r10
	lsl r0, r6, #1
	add r0, r10
	asr r0, r0, #4
	sub r0, #6
	asr r0, r0, #1
	mov r10, r0
	lsr r1, r1, #3
	mov r0, #7
	and r1, r0
	str r1, [sp, #68]
	cmp r1, #3
	ble _0802AAAC
	mov r0, #7
	sub r1, r0, r1
	str r1, [sp, #68]
_0802AAAC:
	ldr r0, _0802AAF4
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	str r0, [sp, #60]
	mov r0, #15
	ldr r7, [sp, #60]
	and r7, r0
	str r7, [sp, #60]
	mov r0, #0
	str r0, [sp, #64]
	ldr r1, _0802AAF0
	add r0, r3, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	sub r0, #1
	lsl r0, r0, #3
	mov r1, sp
	add r1, r1, r0
	add r1, #4
	ldr r1, [r1, #0]
	str r1, [sp, #52]
	add r0, r5, r0
	ldr r0, [r0, #0]
	str r0, [sp, #56]
	lsl r0, r1, #3
	add r6, r0, r4
	b _0802AB4E
	.align 2, 0
_0802AAE8:
	.4byte gUnk_03000004
_0802AAEC:
	.4byte 0x1002
_0802AAF0:
	.4byte 0x102C
_0802AAF4:
	.4byte gUnk_03000008
_0802AAF8:
	.4byte gUnk_0806A82C
_0802AAFC:
	.4byte 0x103C
_0802AB00:
	.4byte 0x1038
_0802AB04:
	.4byte 0x1032
_0802AB08:
	.4byte 0x1034
_0802AB0C:
	.4byte 0x4000020
_0802AB10:
	.4byte 0x4000022
_0802AB14:
	.4byte 0x4000024
_0802AB18:
	.4byte 0x4000026
_0802AB1C:
	.4byte 0x4000028
_0802AB20:
	.4byte 0x400002A
_0802AB24:
	.4byte 0x400002C
_0802AB28:
	.4byte 0x400002E
_0802AB2C:
	.4byte 0x103E
_0802AB30:
	.4byte 0x4000006
_0802AB34:
	.4byte gUnk_08068FC8
_0802AB38:
	.4byte 0x34533254
_0802AB3C:
	mov r2, #6
	ldrsh r0, [r6, r2]
	add r6, #8
	ldr r3, [sp, #52]
	add r3, #1
	str r3, [sp, #52]
	cmp r0, #0
	bge _0802AB4E
	b _0802AF60
_0802AB4E:
	mov r4, #2
	ldrsh r2, [r6, r4]
	ldr r0, _0802ABCC
	ldr r3, [r0, #0]
	ldr r7, _0802ABD0
	add r0, r3, r7
	mov r1, #0
	ldrsh r0, [r0, r1]
	lsr r1, r0, #31
	add r0, r0, r1
	asr r0, r0, #1
	sub r2, r2, r0
	mov r8, r2
	ldr r2, [sp, #64]
	ldr r4, [sp, #60]
	cmp r2, r4
	bne _0802ABB2
	mov r7, #0
	ldrsh r0, [r6, r7]
	cmp r0, #8
	bne _0802AB8C
	ldr r1, _0802ABD4
	add r0, r3, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #2
	bne _0802AB8C
	mov r0, #131
	bl m4aSongNumStartOrContinue
_0802AB8C:
	mov r2, #0
	ldrsh r0, [r6, r2]
	cmp r0, #0
	bne _0802ABB2
	ldrh r1, [r6, #6]
	lsl r1, r1, #16
	ldr r0, _0802ABCC
	ldr r0, [r0, #0]
	ldr r3, _0802ABD4
	add r0, r0, r3
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r1, r1, #17
	asr r0, r0, #25
	cmp r1, r0
	bne _0802ABB2
	mov r0, #131
	bl m4aSongNumStartOrContinue
_0802ABB2:
	ldr r4, [sp, #64]
	ldr r7, [sp, #60]
	cmp r4, r7
	blt _0802AC2A
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #99
	beq _0802ABD8
	cmp r0, #8
	beq _0802ABDE
	cmp r0, #0
	bne _0802AC2A
	b _0802ABDE
_0802ABCC:
	.4byte gUnk_03000004
_0802ABD0:
	.4byte 0x103C
_0802ABD4:
	.4byte 0x102E
_0802ABD8:
	ldr r2, [sp, #60]
	cmp r2, #5
	bgt _0802AC2A
_0802ABDE:
	mov r3, #0
	ldrsh r0, [r6, r3]
	cmp r0, #8
	bne _0802AC00
	ldr r4, [sp, #64]
	ldr r7, [sp, #60]
	cmp r4, r7
	bne _0802AC00
	ldr r0, _0802ACA4
	ldr r0, [r0, #0]
	ldr r1, _0802ACA8
	add r0, r0, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	beq _0802AC2A
_0802AC00:
	mov r2, #0
	ldrsh r0, [r6, r2]
	cmp r0, #0
	beq _0802AC0A
	b _0802AD78
_0802AC0A:
	ldr r3, [sp, #64]
	ldr r4, [sp, #60]
	cmp r3, r4
	beq _0802AC14
	b _0802AD78
_0802AC14:
	ldr r0, _0802ACA4
	ldr r0, [r0, #0]
	ldr r7, _0802ACA8
	add r0, r0, r7
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #6
	ldrsh r0, [r6, r2]
	cmp r1, r0
	ble _0802AC2A
	b _0802AD78
_0802AC2A:
	mov r3, #4
	ldrsh r4, [r6, r3]
	ldr r3, _0802ACAC
	mov r2, #255
	mov r7, r8
	and r2, r7
	lsl r0, r2, #1
	add r0, r0, r3
	mov r1, #0
	ldrsh r0, [r0, r1]
	mul r0, r4
	asr r0, r0, #12
	lsl r0, r0, #1
	mov r1, #120
	sub r5, r1, r0
	add r2, #64
	lsl r2, r2, #1
	add r2, r2, r3
	mov r3, #0
	ldrsh r0, [r2, r3]
	mul r0, r4
	asr r0, r0, #12
	add r7, r0, #0
	sub r7, #80
	mov r0, r8
	add r0, #31
	cmp r0, #62
	bls _0802AC64
	b _0802AD78
_0802AC64:
	mov r0, #32
	neg r0, r0
	cmp r5, r0
	bgt _0802AC6E
	b _0802AD78
_0802AC6E:
	ldr r0, _0802ACB0
	cmp r5, r0
	ble _0802AC76
	b _0802AD78
_0802AC76:
	ldrh r1, [r6, #0]
	add r0, r1, #0
	sub r0, #40
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r4, #31
	mov r8, r4
	cmp r0, #9
	bhi _0802AC8C
	mov r0, #30
	mov r8, r0
_0802AC8C:
	lsl r0, r1, #16
	asr r0, r0, #16
	cmp r0, #40
	bne _0802ACB4
	mov r1, #0
	ldrsh r0, [r6, r1]
	mov r2, r9
	sub r1, r5, r2
	add r2, r7, r2
	mov r3, r8
	str r3, [sp, #0]
	b _0802AD56
_0802ACA4:
	.4byte gUnk_03000004
_0802ACA8:
	.4byte 0x102E
_0802ACAC:
	.4byte gUnk_0806A82C
_0802ACB0:
	.4byte 0x11F
_0802ACB4:
	cmp r0, #41
	bne _0802ACC8
	mov r4, #0
	ldrsh r0, [r6, r4]
	mov r2, r10
	add r1, r5, r2
	sub r2, r7, r2
	mov r3, r8
	str r3, [sp, #0]
	b _0802AD56
_0802ACC8:
	cmp r0, #45
	bne _0802ACDC
	mov r4, #0
	ldrsh r0, [r6, r4]
	mov r2, r10
	lsl r1, r2, #1
	add r1, r5, r1
	mov r3, r8
	str r3, [sp, #0]
	b _0802AD54
_0802ACDC:
	cmp r0, #46
	bne _0802ACF4
	mov r4, #0
	ldrsh r0, [r6, r4]
	mov r2, r9
	lsl r1, r2, #1
	add r1, r9
	asr r1, r1, #1
	add r1, r5, r1
	mov r3, r8
	str r3, [sp, #0]
	b _0802AD54
_0802ACF4:
	cmp r0, #47
	bne _0802AD06
	mov r4, #0
	ldrsh r0, [r6, r4]
	mov r2, r9
	add r1, r5, r2
	mov r3, r8
	str r3, [sp, #0]
	b _0802AD54
_0802AD06:
	cmp r0, #8
	bne _0802AD64
	ldr r0, _0802AD60
	ldr r3, [r0, #0]
	asr r1, r3, #24
	mov r0, #15
	and r1, r0
	mov r4, #6
	ldrsh r2, [r6, r4]
	mov r4, #0
	cmp r1, r2
	bne _0802AD20
	ldr r4, [sp, #68]
_0802AD20:
	lsl r0, r3, #4
	lsr r0, r0, #20
	mov r3, #160
	lsl r3, r3, #4
	add r1, r2, r3
	cmp r0, r1
	bne _0802AD30
	ldr r4, [sp, #68]
_0802AD30:
	mov r1, #6
	ldrsh r0, [r6, r1]
	cmp r0, #6
	bne _0802AD4A
	mov r0, #5
	mov r1, #0
	mov r2, #1
	bl sub_080534FC
	mov r4, #0
	cmp r0, #0
	bge _0802AD4A
	ldr r4, [sp, #68]
_0802AD4A:
	add r0, r4, #0
	add r0, #15
	mov r2, r8
	str r2, [sp, #0]
	add r1, r5, #0
_0802AD54:
	add r2, r7, #0
_0802AD56:
	mov r3, #128
	lsl r3, r3, #1
	bl sub_08027EE0
	b _0802AD78
_0802AD60:
	.4byte gUnk_03000008
_0802AD64:
	mov r3, #0
	ldrsh r0, [r6, r3]
	mov r4, r8
	str r4, [sp, #0]
	add r1, r5, #0
	add r2, r7, #0
	mov r3, #128
	lsl r3, r3, #1
	bl sub_08027EE0
_0802AD78:
	mov r7, #0
	ldrsh r0, [r6, r7]
	cmp r0, #8
	beq _0802AD82
	b _0802AF56
_0802AD82:
	mov r1, #6
	ldrsh r0, [r6, r1]
	add r0, #1
	str r0, [sp, #64]
	ldr r2, _0802AE04
	ldr r5, [r2, #0]
	ldr r3, _0802AE08
	add r4, r5, r3
	mov r7, #6
	ldrsh r1, [r6, r7]
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r1, r0
	beq _0802ADA0
	b _0802AF56
_0802ADA0:
	cmp r0, #0
	bgt _0802ADA6
	b _0802AF56
_0802ADA6:
	mov r1, #2
	ldrsh r0, [r6, r1]
	lsl r0, r0, #1
	mov r8, r0
	ldr r2, _0802AE0C
	add r0, r5, r2
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _0802ADDE
	ldr r1, _0802AE10
	add r2, r5, r1
	mov r3, #0
	ldrsh r0, [r2, r3]
	cmp r8, r0
	bge _0802ADCA
	ldrh r0, [r2, #0]
	sub r0, #1
	strh r0, [r2, #0]
_0802ADCA:
	ldr r4, _0802AE04
	ldr r0, [r4, #0]
	add r1, r0, r1
	mov r7, #0
	ldrsh r0, [r1, r7]
	cmp r8, r0
	ble _0802ADDE
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
_0802ADDE:
	ldr r0, _0802AE04
	ldr r1, [r0, #0]
	ldr r3, _0802AE14
	add r2, r1, r3
	mov r3, #0
	mov r0, #31
	strh r0, [r2, #0]
	ldr r4, _0802AE10
	add r0, r1, r4
	mov r7, #0
	ldrsh r0, [r0, r7]
	cmp r8, r0
	bge _0802AE1C
	ldr r0, _0802AE18
	add r1, r1, r0
	mov r0, #6
	strh r0, [r1, #0]
	b _0802AE3A
	.align 2, 0
_0802AE04:
	.4byte gUnk_03000004
_0802AE08:
	.4byte 0x102C
_0802AE0C:
	.4byte 0x1028
_0802AE10:
	.4byte 0x103C
_0802AE14:
	.4byte 0x1042
_0802AE18:
	.4byte 0x1046
_0802AE1C:
	cmp r8, r0
	ble _0802AE30
	ldr r2, _0802AE2C
	add r1, r1, r2
	mov r0, #2
	strh r0, [r1, #0]
	b _0802AE3A
	.align 2, 0
_0802AE2C:
	.4byte 0x1046
_0802AE30:
	mov r0, #26
	strh r0, [r2, #0]
	ldr r4, _0802AE68
	add r0, r1, r4
	strh r3, [r0, #0]
_0802AE3A:
	ldr r7, _0802AE6C
	ldr r1, [r7, #0]
	ldr r2, _0802AE70
	add r0, r1, r2
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r8, r0
	beq _0802AE4C
	b _0802AF56
_0802AE4C:
	ldr r4, _0802AE74
	add r0, r1, r4
	ldrb r2, [r0, #0]
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #6
	bne _0802AE7C
	ldr r7, _0802AE78
	add r1, r1, r7
	mov r0, #9
	strb r0, [r1, #0]
	b _0802AE82
	.align 2, 0
_0802AE68:
	.4byte 0x1046
_0802AE6C:
	.4byte gUnk_03000004
_0802AE70:
	.4byte 0x103C
_0802AE74:
	.4byte 0x102C
_0802AE78:
	.4byte 0x1041
_0802AE7C:
	ldr r3, _0802AECC
	add r0, r1, r3
	strb r2, [r0, #0]
_0802AE82:
	ldr r4, _0802AED0
	ldr r2, [r4, #0]
	ldr r7, _0802AED4
	add r0, r2, r7
	ldrh r1, [r0, #0]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0802AF56
	ldr r1, _0802AED8
	add r0, r2, r1
	mov r1, #0
	ldrsb r1, [r0, r1]
	cmp r1, #6
	bne _0802AF1C
	mov r0, #5
	mov r1, #0
	mov r2, #1
	bl sub_080534FC
	cmp r0, #0
	bge _0802AEE0
	ldr r0, _0802AEDC
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #15
	and r0, r1
	cmp r0, #6
	bne _0802AEE0
	mov r0, #6
	mov r1, #1
	bl sub_080289F8
	mov r0, #9
	mov r1, #1
	b _0802AF30
_0802AECC:
	.4byte 0x1041
_0802AED0:
	.4byte gUnk_03000004
_0802AED4:
	.4byte 0x1002
_0802AED8:
	.4byte 0x102C
_0802AEDC:
	.4byte gUnk_03000008
_0802AEE0:
	mov r0, #0
	mov r1, #7
	bl sub_080289F8
	mov r0, #0
	mov r1, #0
	bl sub_08028A2C
	ldr r0, _0802AF0C
	ldr r0, [r0, #0]
	ldr r2, _0802AF10
	add r0, r0, r2
	mov r1, #90
	strh r1, [r0, #0]
	ldr r0, _0802AF14
	bl m4aSongNumStart
	ldr r0, _0802AF18
	mov r1, #6
	bl m4aMPlayFadeOut
	b _0802AF56
_0802AF0C:
	.4byte gUnk_03000004
_0802AF10:
	.4byte 0x1F0E
_0802AF14:
	.4byte 0x27A
_0802AF18:
	.4byte gUnk_0203FB60
_0802AF1C:
	cmp r1, #1
	bne _0802AF3C
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #17
	bl sub_080289F8
	mov r0, #0
	mov r1, #0
_0802AF30:
	bl sub_08028A2C
	mov r0, #130
	bl m4aSongNumStart
	b _0802AF56
_0802AF3C:
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #1
	bl sub_080289F8
	mov r0, #0
	mov r1, #0
	bl sub_08028A2C
	mov r0, #130
	bl m4aSongNumStart
_0802AF56:
	ldr r3, [sp, #52]
	ldr r4, [sp, #56]
	cmp r3, r4
	bge _0802AF60
	b _0802AB3C
_0802AF60:
	add sp, #72
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
