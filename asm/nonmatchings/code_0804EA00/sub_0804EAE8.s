	thumb_func_start sub_0804EAE8
sub_0804EAE8:
	push {r4, lr}
	ldr r3, _0804EB28
	ldr r1, _0804EB2C
	add r0, r3, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _0804EAF8
	b _0804ED7A
_0804EAF8:
	add r1, r3, #0
	add r1, #208
	ldrb r0, [r1, #0]
	lsl r2, r0, #16
	add r0, r3, #0
	add r0, #209
	ldrb r0, [r0, #0]
	lsl r0, r0, #8
	orr r2, r0
	add r0, r3, #0
	add r0, #210
	ldrb r0, [r0, #0]
	orr r2, r0
	ldrb r0, [r1, #0]
	sub r0, #1
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #16
	bhi _0804EB78
	lsl r0, r0, #2
	ldr r1, _0804EB30
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0804EB28:
	.4byte gUnk_03003670
_0804EB2C:
	.4byte 0x11F
_0804EB30:
	.4byte _0804EB34
_0804EB34:
	.4byte _0804EB78
	.4byte _0804EBE0
	.4byte _0804EBF4
	.4byte _0804EC20
	.4byte _0804EC34
	.4byte _0804ECA8
	.4byte _0804ECD4
	.4byte _0804ED08
	.4byte _0804EB78
	.4byte _0804ED10
	.4byte _0804EB78
	.4byte _0804EBE0
	.4byte _0804EBF4
	.4byte _0804EC20
	.4byte _0804EC34
	.4byte _0804ECA8
	.4byte _0804ECD4
_0804EB78:
	ldr r0, _0804EB88
	cmp r2, r0
	bne _0804EB8C
	mov r0, #202
	lsl r0, r0, #1
	bl m4aSongNumStart
	b _0804ED6A
_0804EB88:
	.4byte 0x10304
_0804EB8C:
	ldr r0, _0804EBC0
	cmp r2, r0
	beq _0804EBB8
	ldr r0, _0804EBC4
	cmp r2, r0
	bne _0804EB9A
	b _0804ED54
_0804EB9A:
	ldr r0, _0804EBC8
	and r2, r0
	mov r0, #131
	lsl r0, r0, #9
	cmp r2, r0
	bne _0804EBD8
	ldr r0, _0804EBCC
	ldr r2, _0804EBD0
	add r0, r0, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	beq _0804EBB8
	b _0804ED6A
_0804EBB8:
	ldr r0, _0804EBD4
	bl m4aSongNumStart
	b _0804ED6A
_0804EBC0:
	.4byte 0x10405
_0804EBC4:
	.4byte 0x10605
_0804EBC8:
	.4byte 0xFFFF00
_0804EBCC:
	.4byte gUnk_03003670
_0804EBD0:
	.4byte 0x107
_0804EBD4:
	.4byte 0x199
_0804EBD8:
	mov r0, #1
	bl m4aSongNumStart
	b _0804ED6A
_0804EBE0:
	ldr r0, _0804EBF0
	cmp r2, r0
	bne _0804EBE8
	b _0804ED54
_0804EBE8:
	mov r0, #2
	bl m4aSongNumStart
	b _0804ED6A
_0804EBF0:
	.4byte 0x20406
_0804EBF4:
	ldr r0, _0804EC18
	cmp r2, r0
	bne _0804EBFC
	b _0804ED54
_0804EBFC:
	ldr r0, _0804EC1C
	cmp r2, r0
	bne _0804EC0E
	mov r0, #3
	bl sub_0804EE44
	cmp r0, #0
	blt _0804EC0E
	b _0804ED6A
_0804EC0E:
	mov r0, #3
	bl m4aSongNumStart
	b _0804ED6A
	.align 2, 0
_0804EC18:
	.4byte 0x30507
_0804EC1C:
	.4byte 0x30404
_0804EC20:
	ldr r0, _0804EC30
	cmp r2, r0
	bne _0804EC28
	b _0804ED5C
_0804EC28:
	mov r0, #4
	bl m4aSongNumStart
	b _0804ED6A
_0804EC30:
	.4byte 0x40407
_0804EC34:
	ldr r0, _0804EC6C
	cmp r2, r0
	bne _0804EC3C
	b _0804ED5C
_0804EC3C:
	ldr r0, _0804EC70
	cmp r2, r0
	bne _0804EC7C
	ldr r0, _0804EC74
	ldr r1, _0804EC78
	add r0, r0, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	beq _0804EC54
	b _0804ED6A
_0804EC54:
	mov r4, #200
	lsl r4, r4, #1
	add r0, r4, #0
	bl sub_0804EE44
	cmp r0, #0
	blt _0804EC64
	b _0804ED6A
_0804EC64:
	add r0, r4, #0
	bl m4aSongNumStart
	b _0804ED6A
_0804EC6C:
	.4byte 0x50407
_0804EC70:
	.4byte 0x50406
_0804EC74:
	.4byte gUnk_03003670
_0804EC78:
	.4byte 0x107
_0804EC7C:
	ldr r1, _0804ECA0
	ldr r2, _0804ECA4
	add r0, r1, r2
	ldrb r0, [r0, #0]
	cmp r0, #255
	bne _0804EC96
	sub r2, #24
	add r0, r1, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0804ED6A
_0804EC96:
	mov r0, #5
	bl m4aSongNumStart
	b _0804ED6A
	.align 2, 0
_0804ECA0:
	.4byte gUnk_03003670
_0804ECA4:
	.4byte 0x11F
_0804ECA8:
	ldr r0, _0804ECC0
	cmp r2, r0
	beq _0804ED5C
	ldr r0, _0804ECC4
	and r2, r0
	ldr r0, _0804ECC8
	cmp r2, r0
	bne _0804ECCC
	mov r0, #8
	bl m4aSongNumStart
	b _0804ED6A
_0804ECC0:
	.4byte 0x60308
_0804ECC4:
	.4byte 0xFFFF00
_0804ECC8:
	.4byte 0x60200
_0804ECCC:
	mov r0, #6
	bl m4aSongNumStart
	b _0804ED6A
_0804ECD4:
	ldr r0, _0804ECFC
	cmp r2, r0
	beq _0804ED5C
	ldr r1, _0804ED00
	ldr r2, _0804ED04
	add r0, r1, r2
	ldrb r0, [r0, #0]
	cmp r0, #255
	bne _0804ECF4
	sub r2, #24
	add r0, r1, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0804ED6A
_0804ECF4:
	mov r0, #7
	bl m4aSongNumStart
	b _0804ED6A
_0804ECFC:
	.4byte 0x7030A
_0804ED00:
	.4byte gUnk_03003670
_0804ED04:
	.4byte 0x11F
_0804ED08:
	mov r0, #11
	bl m4aSongNumStart
	b _0804ED6A
_0804ED10:
	ldr r0, _0804ED2C
	add r0, #209
	ldrb r0, [r0, #0]
	sub r0, #1
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #7
	bhi _0804ED54
	lsl r0, r0, #2
	ldr r1, _0804ED30
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0804ED2C:
	.4byte gUnk_03003670
_0804ED30:
	.4byte _0804ED34
_0804ED34:
	.4byte _0804ED54
	.4byte _0804ED54
	.4byte _0804ED54
	.4byte _0804ED5C
	.4byte _0804ED5C
	.4byte _0804ED5C
	.4byte _0804ED5C
	.4byte _0804ED64
_0804ED54:
	mov r0, #10
	bl m4aSongNumStart
	b _0804ED6A
_0804ED5C:
	mov r0, #13
	bl m4aSongNumStart
	b _0804ED6A
_0804ED64:
	mov r0, #11
	bl m4aSongNumStart
_0804ED6A:
	ldr r0, _0804ED80
	ldr r2, _0804ED84
	add r1, r0, r2
	ldrb r0, [r1, #0]
	cmp r0, #255
	bne _0804ED7A
	mov r0, #0
	strb r0, [r1, #0]
_0804ED7A:
	pop {r4}
	pop {r0}
	bx r0
_0804ED80:
	.4byte gUnk_03003670
_0804ED84:
	.4byte 0x11F
