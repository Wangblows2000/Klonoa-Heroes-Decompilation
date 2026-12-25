	thumb_func_start sub_0803ED80
sub_0803ED80:
	push {r4, lr}
	add r4, r1, #0
	lsl r1, r0, #1
	add r1, r1, r0
	add r3, r1, r4
	cmp r4, #0
	bne _0803EE20
	cmp r2, #5
	bls _0803ED94
	b _0803EEEC
_0803ED94:
	lsl r0, r2, #2
	ldr r1, _0803EDA0
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803EDA0:
	.4byte _0803EDA4
_0803EDA4:
	.4byte _0803EEEC
	.4byte _0803EDBC
	.4byte _0803EDD0
	.4byte _0803EDE4
	.4byte _0803EDF8
	.4byte _0803EE0C
_0803EDBC:
	ldr r1, _0803EDCC
	mov r0, #108
	mul r0, r3
	add r0, r0, r1
	add r0, #88
	mov r1, #5
	b _0803EEF8
	.align 2, 0
_0803EDCC:
	.4byte gUnk_03003100
_0803EDD0:
	ldr r1, _0803EDE0
	mov r0, #108
	mul r0, r3
	add r0, r0, r1
	add r0, #88
	mov r1, #7
	b _0803EEF8
	.align 2, 0
_0803EDE0:
	.4byte gUnk_03003100
_0803EDE4:
	ldr r1, _0803EDF4
	mov r0, #108
	mul r0, r3
	add r0, r0, r1
	add r0, #88
	mov r1, #12
	b _0803EEF8
	.align 2, 0
_0803EDF4:
	.4byte gUnk_03003100
_0803EDF8:
	ldr r1, _0803EE08
	mov r0, #108
	mul r0, r3
	add r0, r0, r1
	add r0, #88
	mov r1, #9
	b _0803EEF8
	.align 2, 0
_0803EE08:
	.4byte gUnk_03003100
_0803EE0C:
	ldr r1, _0803EE1C
	mov r0, #108
	mul r0, r3
	add r0, r0, r1
	add r0, #88
	mov r1, #14
	b _0803EEF8
	.align 2, 0
_0803EE1C:
	.4byte gUnk_03003100
_0803EE20:
	cmp r4, #1
	bne _0803EE9C
	cmp r2, #4
	bhi _0803EE4C
	lsl r0, r2, #2
	ldr r1, _0803EE34
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803EE34:
	.4byte _0803EE38
_0803EE38:
	.4byte _0803EE4C
	.4byte _0803EE60
	.4byte _0803EEEC
	.4byte _0803EE74
	.4byte _0803EE88
_0803EE4C:
	ldr r1, _0803EE5C
	mov r0, #108
	mul r0, r3
	add r0, r0, r1
	add r0, #88
	mov r1, #2
	b _0803EEF8
	.align 2, 0
_0803EE5C:
	.4byte gUnk_03003100
_0803EE60:
	ldr r1, _0803EE70
	mov r0, #108
	mul r0, r3
	add r0, r0, r1
	add r0, #88
	mov r1, #3
	b _0803EEF8
	.align 2, 0
_0803EE70:
	.4byte gUnk_03003100
_0803EE74:
	ldr r1, _0803EE84
	mov r0, #108
	mul r0, r3
	add r0, r0, r1
	add r0, #88
	mov r1, #5
	b _0803EEF8
	.align 2, 0
_0803EE84:
	.4byte gUnk_03003100
_0803EE88:
	ldr r1, _0803EE98
	mov r0, #108
	mul r0, r3
	add r0, r0, r1
	add r0, #88
	mov r1, #6
	b _0803EEF8
	.align 2, 0
_0803EE98:
	.4byte gUnk_03003100
_0803EE9C:
	cmp r4, #2
	bne _0803EEFA
	cmp r2, #1
	beq _0803EEC4
	cmp r2, #1
	ble _0803EEB0
	cmp r2, #2
	beq _0803EED8
	cmp r2, #3
	beq _0803EEEC
_0803EEB0:
	ldr r1, _0803EEC0
	mov r0, #108
	mul r0, r3
	add r0, r0, r1
	add r0, #88
	strh r4, [r0, #0]
	b _0803EEFA
	.align 2, 0
_0803EEC0:
	.4byte gUnk_03003100
_0803EEC4:
	ldr r1, _0803EED4
	mov r0, #108
	mul r0, r3
	add r0, r0, r1
	add r0, #88
	mov r1, #5
	b _0803EEF8
	.align 2, 0
_0803EED4:
	.4byte gUnk_03003100
_0803EED8:
	ldr r1, _0803EEE8
	mov r0, #108
	mul r0, r3
	add r0, r0, r1
	add r0, #88
	mov r1, #3
	b _0803EEF8
	.align 2, 0
_0803EEE8:
	.4byte gUnk_03003100
_0803EEEC:
	ldr r1, _0803EF00
	mov r0, #108
	mul r0, r3
	add r0, r0, r1
	add r0, #88
	mov r1, #4
_0803EEF8:
	strh r1, [r0, #0]
_0803EEFA:
	pop {r4}
	pop {r0}
	bx r0
_0803EF00:
	.4byte gUnk_03003100
