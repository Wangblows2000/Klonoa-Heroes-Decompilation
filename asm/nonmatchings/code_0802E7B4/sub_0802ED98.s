	thumb_func_start sub_0802ED98
sub_0802ED98:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #4]
	add r0, #1
	str r0, [r4, #4]
	mov r5, #0
	ldr r2, [r4, #16]
	ldrh r1, [r2, #0]
	mov r0, #128
	lsl r0, r0, #8
	and r0, r1
	cmp r0, #0
	bne _0802EDEA
	ldrh r1, [r2, #0]
	add r0, r4, #0
	bl sub_0802E588
	ldr r0, [r4, #16]
	add r0, #2
	str r0, [r4, #16]
	ldr r1, [r4, #24]
	ldr r0, _0802EDD0
	and r0, r1
	cmp r0, #0
	beq _0802EDD4
	mov r5, #1
	b _0802EF28
	.align 2, 0
_0802EDD0:
	.4byte 0x202000
_0802EDD4:
	mov r0, #128
	lsl r0, r0, #12
	and r1, r0
	cmp r1, #0
	beq _0802EDE0
	b _0802EF28
_0802EDE0:
	mov r0, #200
	lsl r0, r0, #2
	bl m4aSongNumStart
	b _0802EF28
_0802EDEA:
	ldrh r0, [r2, #0]
	ldr r1, _0802EE00
	add r0, r0, r1
	cmp r0, #14
	bls _0802EDF6
	b _0802EF28
_0802EDF6:
	lsl r0, r0, #2
	ldr r1, _0802EE04
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0802EE00:
	.4byte 0xFFFF000F
_0802EE04:
	.4byte _0802EE08
_0802EE08:
	.4byte _0802EF20
	.4byte _0802EF02
	.4byte _0802EF0A
	.4byte _0802EEF4
	.4byte _0802EECA
	.4byte _0802EE58
	.4byte _0802EE4E
	.4byte _0802EEC4
	.4byte _0802EE6A
	.4byte _0802EEEC
	.4byte _0802EF20
	.4byte _0802EE70
	.4byte _0802EF20
	.4byte _0802EE62
	.4byte _0802EE44
_0802EE44:
	add r0, r4, #0
	mov r1, #16
	bl sub_0802ED4C
	b _0802EF28
_0802EE4E:
	add r0, r4, #0
	mov r1, #4
	bl sub_0802ED4C
	b _0802EF28
_0802EE58:
	add r0, r4, #0
	mov r1, #128
	bl sub_0802ED4C
	b _0802EF28
_0802EE62:
	add r0, r4, #0
	bl sub_0802ED84
	b _0802EF28
_0802EE6A:
	ldr r0, [r4, #16]
	add r0, #4
	b _0802EF24
_0802EE70:
	ldr r0, [r4, #16]
	add r0, #2
	str r0, [r4, #16]
	add r3, r4, #0
	add r3, #70
	ldrh r0, [r3, #0]
	cmp r0, #2
	bhi _0802EEA6
	add r2, r4, #0
	add r2, #68
	mov r0, #1
	ldrh r1, [r3, #0]
	lsl r0, r1
	ldrh r1, [r2, #0]
	orr r0, r1
	strh r0, [r2, #0]
	ldrh r0, [r3, #0]
	lsl r0, r0, #1
	add r1, r4, #0
	add r1, #72
	add r1, r1, r0
	ldr r0, [r4, #16]
	ldrh r0, [r0, #0]
	strh r0, [r1, #0]
	ldrh r0, [r3, #0]
	add r0, #1
	strh r0, [r3, #0]
_0802EEA6:
	ldr r0, [r4, #16]
	add r0, #2
	str r0, [r4, #16]
	add r1, r4, #0
	add r1, #88
	mov r0, #1
	strb r0, [r1, #0]
	ldr r0, [r4, #24]
	ldr r1, _0802EEC0
	and r0, r1
	cmp r0, #0
	beq _0802EF28
	b _0802EF26
_0802EEC0:
	.4byte 0x202000
_0802EEC4:
	ldr r0, [r4, #16]
	add r0, #4
	b _0802EF24
_0802EECA:
	ldr r2, [r4, #16]
	add r0, r2, #2
	str r0, [r4, #16]
	ldr r0, [r4, #24]
	ldr r1, _0802EEE0
	and r0, r1
	cmp r0, #0
	beq _0802EEE4
	add r5, #1
	b _0802EEEC
	.align 2, 0
_0802EEE0:
	.4byte 0x202000
_0802EEE4:
	ldrh r0, [r2, #2]
	ldrh r1, [r4, #0]
	add r0, r0, r1
	strh r0, [r4, #0]
_0802EEEC:
	ldr r0, [r4, #16]
	add r0, #2
	str r0, [r4, #16]
	b _0802EF28
_0802EEF4:
	ldr r0, [r4, #16]
	ldrh r1, [r0, #2]
	strh r1, [r4, #0]
	ldrh r1, [r0, #2]
	strh r1, [r4, #2]
	add r0, #4
	b _0802EF24
_0802EF02:
	mov r0, #5
	strh r0, [r4, #0]
	strh r0, [r4, #2]
	b _0802EF20
_0802EF0A:
	ldr r0, [r4, #16]
	add r2, r0, #4
	str r2, [r4, #16]
	ldrh r1, [r0, #4]
	ldr r0, _0802EF1C
	cmp r1, r0
	bne _0802EF26
	add r0, r2, #4
	b _0802EF24
_0802EF1C:
	.4byte 0xFFF0
_0802EF20:
	ldr r0, [r4, #16]
	add r0, #2
_0802EF24:
	str r0, [r4, #16]
_0802EF26:
	add r5, #1
_0802EF28:
	add r0, r5, #0
	pop {r4, r5}
	pop {r1}
	bx r1
