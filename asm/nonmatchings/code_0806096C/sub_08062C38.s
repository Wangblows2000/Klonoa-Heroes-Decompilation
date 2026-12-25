	thumb_func_start sub_08062C38
sub_08062C38:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #28
	ldr r0, _08062DBC
	ldr r0, [r0, #0]
	ldr r1, _08062DC0
	add r6, r0, r1
	bl sub_0804EEB4
	mov r9, r0
	ldr r0, _08062DC4
	bl sub_0805644C
	ldr r0, _08062DC8
	ldrh r0, [r0, #12]
	cmp r0, #1
	bhi _08062CBE
	ldr r2, _08062DCC
	mov r3, #205
	lsl r3, r3, #1
	add r0, r2, r3
	ldrh r0, [r0, #0]
	mov r4, #1
	and r4, r0
	cmp r4, #0
	bne _08062CBE
	ldr r1, [r6, #16]
	add r1, r6, r1
	sub r3, #14
	add r0, r2, r3
	ldr r0, [r0, #0]
	ldrb r0, [r0, #1]
	lsl r0, r0, #4
	add r0, r0, r1
	ldr r2, _08062DD0
	add r0, r0, r2
	ldr r0, [r0, #0]
	add r5, r1, r0
	ldr r1, _08062DD4
	mov r0, #14
	str r0, [sp, #0]
	str r4, [sp, #4]
	add r0, r5, #0
	mov r2, #8
	mov r3, #6
	bl sub_0804E760
	ldr r0, [r6, #4]
	add r5, r6, r0
	add r0, r5, #0
	mov r1, #7
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	mov r1, #232
	lsl r1, r1, #2
	mov r0, #15
	str r0, [sp, #0]
	str r4, [sp, #4]
	add r0, r5, #0
	mov r2, #7
	mov r3, #6
	bl sub_0804E760
_08062CBE:
	ldr r0, _08062DD8
	str r0, [sp, #0]
	mov r4, #1
	str r4, [sp, #4]
	mov r0, #9
	mov r1, #19
	mov r2, #12
	mov r3, #1
	bl sub_0805646C
	ldr r3, _08062DCC
	mov r8, r3
	mov r2, #205
	lsl r2, r2, #1
	add r2, r8
	ldrh r1, [r2, #0]
	and r4, r1
	cmp r4, #0
	bne _08062D56
	mov r0, #4
	and r0, r1
	lsl r0, r0, #16
	lsr r7, r0, #16
	cmp r7, #0
	bne _08062D56
	mov r0, #4
	orr r0, r1
	strh r0, [r2, #0]
	ldr r0, _08062DC8
	ldrh r0, [r0, #12]
	sub r0, #2
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #1
	bhi _08062D56
	ldr r0, [r6, #8]
	add r5, r6, r0
	add r0, r5, #0
	mov r1, #7
	mov r2, #0
	mov r3, #0
	bl sub_080564CC
	mov r1, #238
	lsl r1, r1, #2
	mov r4, #14
	str r4, [sp, #0]
	mov r0, #3
	str r0, [sp, #4]
	add r0, r5, #0
	mov r2, #7
	mov r3, #6
	bl sub_0804E760
	ldr r1, [r6, #16]
	add r1, r6, r1
	mov r0, #198
	lsl r0, r0, #1
	add r0, r8
	ldr r0, [r0, #0]
	ldrb r0, [r0, #1]
	lsl r0, r0, #4
	add r0, r0, r1
	ldr r2, _08062DDC
	add r0, r0, r2
	ldr r0, [r0, #0]
	add r5, r1, r0
	mov r1, #242
	lsl r1, r1, #2
	str r4, [sp, #0]
	str r7, [sp, #4]
	add r0, r5, #0
	mov r2, #10
	mov r3, #6
	bl sub_0804E760
_08062D56:
	mov r3, #128
	lsl r3, r3, #24
	mov r5, #0
	str r5, [sp, #0]
	mov r0, #0
	mov r1, #0
	mov r2, #104
	bl sub_08052BCC
	ldr r3, _08062DE0
	str r5, [sp, #0]
	mov r0, #32
	mov r1, #0
	mov r2, #136
	bl sub_08052BCC
	mov r4, #128
	lsl r4, r4, #8
	str r5, [sp, #0]
	mov r0, #48
	mov r1, #32
	mov r2, #104
	add r3, r4, #0
	bl sub_08052BCC
	str r5, [sp, #0]
	mov r0, #52
	mov r1, #32
	mov r2, #120
	add r3, r4, #0
	bl sub_08052BCC
	str r5, [sp, #0]
	mov r0, #56
	mov r1, #32
	mov r2, #136
	add r3, r4, #0
	bl sub_08052BCC
	ldr r0, _08062DC8
	mov r3, #16
	ldrsh r0, [r0, r3]
	cmp r0, #11
	bls _08062DB0
	b _08062EEE
_08062DB0:
	lsl r0, r0, #2
	ldr r1, _08062DE4
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08062DBC:
	.4byte gUnk_0828FE54
_08062DC0:
	.4byte gUnk_0828FD20
_08062DC4:
	.4byte gUnk_020316C0
_08062DC8:
	.4byte gUnk_030069D0
_08062DCC:
	.4byte gUnk_03006E10
_08062DD0:
	.4byte 0xFFFFFD00
_08062DD4:
	.4byte 0x3BA
_08062DD8:
	.4byte 0x392
_08062DDC:
	.4byte 0xFFFFFCFC
_08062DE0:
	.4byte 0x80004000
_08062DE4:
	.4byte _08062DE8
_08062DE8:
	.4byte _08062E18
	.4byte _08062E44
	.4byte _08062E58
	.4byte _08062E6C
	.4byte _08062E80
	.4byte _08062E94
	.4byte _08062EA8
	.4byte _08062EAE
	.4byte _08062EB4
	.4byte _08062EC4
	.4byte _08062ED4
	.4byte _08062EE4
_08062E18:
	ldr r0, _08062E2C
	mov r1, #196
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r1, [r0, #0]
	cmp r1, #0
	bne _08062E34
	ldr r0, _08062E30
	strh r1, [r0, #12]
	b _08062E3A
_08062E2C:
	.4byte gUnk_03006E10
_08062E30:
	.4byte gUnk_030069D0
_08062E34:
	ldr r1, _08062E40
	mov r0, #2
	strh r0, [r1, #12]
_08062E3A:
	bl sub_08061428
	b _08062EEE
_08062E40:
	.4byte gUnk_030069D0
_08062E44:
	ldr r0, _08062E54
	mov r2, #196
	lsl r2, r2, #1
	add r0, r0, r2
	ldr r0, [r0, #0]
	bl sub_08061DA0
	b _08062EEE
_08062E54:
	.4byte gUnk_03006E10
_08062E58:
	ldr r0, _08062E68
	mov r3, #196
	lsl r3, r3, #1
	add r0, r0, r3
	ldr r0, [r0, #0]
	bl sub_08062300
	b _08062EEE
_08062E68:
	.4byte gUnk_03006E10
_08062E6C:
	ldr r0, _08062E7C
	mov r1, #196
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	bl sub_08062844
	b _08062EEE
_08062E7C:
	.4byte gUnk_03006E10
_08062E80:
	ldr r0, _08062E90
	mov r2, #196
	lsl r2, r2, #1
	add r0, r0, r2
	ldr r0, [r0, #0]
	bl sub_0806294C
	b _08062EEE
_08062E90:
	.4byte gUnk_03006E10
_08062E94:
	ldr r0, _08062EA4
	mov r3, #196
	lsl r3, r3, #1
	add r0, r0, r3
	ldr r0, [r0, #0]
	bl sub_08062A34
	b _08062EEE
_08062EA4:
	.4byte gUnk_03006E10
_08062EA8:
	bl sub_080636D8
	b _08062EEE
_08062EAE:
	bl sub_08063934
	b _08062EEE
_08062EB4:
	ldr r0, _08062EC0
	mov r1, #12
	ldrsh r0, [r0, r1]
	bl sub_08063B48
	b _08062EEE
_08062EC0:
	.4byte gUnk_030069D0
_08062EC4:
	ldr r0, _08062ED0
	mov r2, #12
	ldrsh r0, [r0, r2]
	bl sub_08064214
	b _08062EEE
_08062ED0:
	.4byte gUnk_030069D0
_08062ED4:
	ldr r0, _08062EE0
	mov r3, #12
	ldrsh r0, [r0, r3]
	bl sub_08064908
	b _08062EEE
_08062EE0:
	.4byte gUnk_030069D0
_08062EE4:
	ldr r0, _08062FBC
	mov r1, #12
	ldrsh r0, [r0, r1]
	bl sub_080649E0
_08062EEE:
	ldr r4, _08062FC0
	mov r0, #16
	str r0, [sp, #0]
	mov r0, r9
	mov r1, #3
	mov r2, #0
	add r3, r4, #0
	bl sub_080574A4
	ldr r0, _08062FC4
	ldrh r1, [r0, #10]
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _08062F24
	ldr r1, _08062FBC
	mov r0, #2
	str r0, [r1, #0]
	mov r0, #0
	strh r0, [r1, #8]
	mov r2, #133
	lsl r2, r2, #3
	add r1, r1, r2
	ldrh r2, [r1, #0]
	mov r0, #128
	orr r0, r2
	strh r0, [r1, #0]
_08062F24:
	add r0, r4, #0
	mov r1, #7
	bl sub_08056438
	ldr r2, _08062FBC
	ldrh r4, [r2, #16]
	mov r3, #16
	ldrsh r1, [r2, r3]
	cmp r1, #0
	beq _08062F74
	cmp r1, #6
	beq _08062F74
	cmp r1, #7
	beq _08062F74
	cmp r1, #10
	bne _08062F4A
	ldrh r0, [r2, #12]
	cmp r0, #1
	bls _08062F74
_08062F4A:
	ldr r3, _08062FC8
	cmp r1, #8
	bne _08062F5C
	mov r1, #194
	lsl r1, r1, #1
	add r0, r3, r1
	ldr r0, [r0, #0]
	cmp r0, #0
	ble _08062F74
_08062F5C:
	add r0, r4, #0
	sub r0, #8
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #1
	bhi _08062FD8
	mov r1, #12
	ldrsh r0, [r2, r1]
	cmp r0, #1
	ble _08062FD8
	cmp r0, #0
	bne _08062FD8
_08062F74:
	ldr r3, _08062FC8
	mov r2, #205
	lsl r2, r2, #1
	add r4, r3, r2
	ldrh r1, [r4, #0]
	mov r0, #2
	mov r2, #0
	orr r0, r1
	strh r0, [r4, #0]
	mov r1, #198
	lsl r1, r1, #1
	add r0, r3, r1
	ldr r0, [r0, #0]
	mov r1, #6
	str r1, [sp, #0]
	mov r1, #10
	str r1, [sp, #4]
	mov r1, #1
	str r1, [sp, #8]
	str r1, [sp, #12]
	str r2, [sp, #16]
	ldr r1, _08062FCC
	str r1, [sp, #20]
	ldr r1, _08062FD0
	str r1, [sp, #24]
	mov r1, #14
	mov r3, #7
	bl sub_080454F0
	ldrh r1, [r4, #0]
	mov r0, #1
	orr r0, r1
	ldr r1, _08062FD4
	and r0, r1
	strh r0, [r4, #0]
	b _08062FEA
_08062FBC:
	.4byte gUnk_030069D0
_08062FC0:
	.4byte gUnk_020316C0
_08062FC4:
	.4byte gUnk_03005F60
_08062FC8:
	.4byte gUnk_03006E10
_08062FCC:
	.4byte 0x26A
_08062FD0:
	.4byte gUnk_020320C0
_08062FD4:
	.4byte 0xFFFB
_08062FD8:
	mov r0, #205
	lsl r0, r0, #1
	add r2, r3, r0
	ldrh r0, [r2, #0]
	ldr r1, _08062FF8
	and r1, r0
	ldr r0, _08062FFC
	and r1, r0
	strh r1, [r2, #0]
_08062FEA:
	add sp, #28
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08062FF8:
	.4byte 0xFFFD
_08062FFC:
	.4byte 0xFFFE
