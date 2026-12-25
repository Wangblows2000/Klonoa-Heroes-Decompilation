	thumb_func_start sub_08033DF4
sub_08033DF4:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	ldr r5, _08033E18
	ldrh r1, [r5, #4]
	mov r0, #128
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	beq _08033E20
	ldr r0, _08033E1C
	add r1, r4, r0
	ldrh r0, [r1, #0]
	cmp r0, #0
	bne _08033EA8
	add r0, #1
	strh r0, [r1, #0]
	b _08033E36
_08033E18:
	.4byte gUnk_03005F68
_08033E1C:
	.4byte 0x31A
_08033E20:
	ldrh r1, [r5, #4]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _08033E44
	ldr r0, _08033E40
	add r1, r4, r0
	ldrh r0, [r1, #0]
	cmp r0, #0
	beq _08033EA8
	strh r2, [r1, #0]
_08033E36:
	mov r0, #120
	bl m4aSongNumStart
	b _08033EA8
	.align 2, 0
_08033E40:
	.4byte 0x31A
_08033E44:
	ldrh r1, [r5, #2]
	mov r2, #1
	add r0, r2, #0
	and r0, r1
	cmp r0, #0
	beq _08033E7C
	ldr r1, _08033E6C
	add r0, r4, r1
	ldrh r0, [r0, #0]
	cmp r0, #0
	bne _08033E70
	mov r0, #196
	lsl r0, r0, #2
	add r1, r4, r0
	mov r0, #2
	strh r0, [r1, #0]
	mov r0, #121
	bl m4aSongNumStart
	b _08033F16
_08033E6C:
	.4byte 0x31A
_08033E70:
	mov r1, #196
	lsl r1, r1, #2
	add r0, r4, r1
	mov r1, #4
	strh r1, [r0, #0]
	b _08033E96
_08033E7C:
	ldrh r1, [r5, #2]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08033EA8
	ldr r1, _08033EA0
	add r0, r4, r1
	strh r2, [r0, #0]
	mov r0, #196
	lsl r0, r0, #2
	add r1, r4, r0
	mov r0, #4
	strh r0, [r1, #0]
_08033E96:
	ldr r0, _08033EA4
	bl m4aSongNumStart
	b _08033F16
	.align 2, 0
_08033EA0:
	.4byte 0x31A
_08033EA4:
	.4byte 0x26F
_08033EA8:
	add r6, r4, #0
	add r6, #252
	ldr r3, [r6, #0]
	cmp r3, #0
	beq _08033F16
	ldr r1, _08033ED8
	add r0, r4, r1
	ldrh r0, [r0, #0]
	cmp r0, #0
	bne _08033F16
	ldrh r1, [r5, #4]
	mov r0, #32
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	beq _08033EEE
	ldr r0, _08033EDC
	add r1, r4, r0
	ldrh r0, [r1, #0]
	cmp r0, #0
	beq _08033EE0
	sub r0, #1
	b _08033EE2
_08033ED8:
	.4byte 0x31A
_08033EDC:
	.4byte 0x312
_08033EE0:
	sub r0, r3, #1
_08033EE2:
	strh r0, [r1, #0]
	mov r0, #200
	lsl r0, r0, #2
	bl m4aSongNumStart
	b _08033F16
_08033EEE:
	ldrh r1, [r5, #4]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08033F16
	ldr r0, _08033F1C
	add r1, r4, r0
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	lsr r0, r0, #16
	ldrh r6, [r6, #0]
	cmp r0, r6
	bcc _08033F0E
	strh r2, [r1, #0]
_08033F0E:
	mov r0, #200
	lsl r0, r0, #2
	bl m4aSongNumStart
_08033F16:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08033F1C:
	.4byte 0x312
