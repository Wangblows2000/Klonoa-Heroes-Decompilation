	thumb_func_start sub_08058E54
sub_08058E54:
	push {r4, lr}
	add r4, r0, #0
	cmp r4, #0
	ble _08058EBE
	bl sub_0804F120
	sub r3, r4, #1
	cmp r0, #0
	bne _08058EAC
	ldr r4, _08058E9C
	ldr r1, _08058EA0
	add r0, r4, r1
	add r2, r3, r0
	ldrb r1, [r2, #0]
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #0
	ble _08058EAC
	sub r0, r1, #1
	strb r0, [r2, #0]
	ldr r0, _08058EA4
	add r1, r4, r0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	mov r0, #0
	ldrsb r0, [r2, r0]
	ldr r2, _08058EA8
	add r1, r4, r2
	add r1, r3, r1
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	add r0, r0, r1
	b _08058EDE
	.align 2, 0
_08058E9C:
	.4byte gUnk_030069D0
_08058EA0:
	.4byte 0x39A
_08058EA4:
	.4byte 0x3A2
_08058EA8:
	.4byte 0x392
_08058EAC:
	ldr r1, _08058EC4
	ldr r2, _08058EC8
	add r0, r1, r2
	add r2, r3, r0
	ldrb r3, [r2, #0]
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #0
	bgt _08058ECC
_08058EBE:
	mov r0, #1
	neg r0, r0
	b _08058EDE
_08058EC4:
	.4byte gUnk_030069D0
_08058EC8:
	.4byte 0x392
_08058ECC:
	sub r0, r3, #1
	strb r0, [r2, #0]
	ldr r0, _08058EE4
	add r1, r1, r0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	mov r0, #0
	ldrsb r0, [r2, r0]
_08058EDE:
	pop {r4}
	pop {r1}
	bx r1
_08058EE4:
	.4byte 0x3A2
