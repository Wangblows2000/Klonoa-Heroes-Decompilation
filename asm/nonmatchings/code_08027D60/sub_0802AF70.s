	thumb_func_start sub_0802AF70
sub_0802AF70:
	push {r4, r5, r6, lr}
	ldr r6, _0802B098
	ldr r0, [r6, #0]
	ldr r1, _0802B09C
	add r0, r0, r1
	mov r1, #0
	strb r1, [r0, #0]
	ldr r1, [r6, #0]
	ldr r0, _0802B0A0
	add r2, r1, r0
	mov r0, #120
	strh r0, [r2, #0]
	ldr r0, _0802B0A4
	add r2, r1, r0
	mov r0, #192
	strh r0, [r2, #0]
	ldr r0, _0802B0A8
	add r2, r1, r0
	mov r0, #180
	strh r0, [r2, #0]
	ldr r2, _0802B0AC
	add r1, r1, r2
	mov r0, #128
	strh r0, [r1, #0]
	ldr r0, _0802B0B0
	mov r1, #8
	bl sub_08027D24
	add r4, r0, #0
	mov r5, #0
	mov r0, #6
	ldrsh r1, [r4, r0]
	cmp r1, #0
	blt _0802AFE4
	ldr r0, [r6, #0]
	ldr r2, _0802B0B4
	add r0, r0, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r1, r0
	beq _0802AFE4
	add r1, r6, #0
	add r6, r2, #0
	add r3, r4, #0
_0802AFCA:
	add r3, #8
	add r5, #1
	mov r0, #6
	ldrsh r2, [r3, r0]
	cmp r2, #0
	blt _0802AFE4
	ldr r0, [r1, #0]
	add r0, r0, r6
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r2, r0
	bne _0802AFCA
_0802AFE4:
	ldr r0, _0802B098
	ldr r1, [r0, #0]
	lsl r0, r5, #3
	add r0, r0, r4
	mov r2, #2
	ldrsh r0, [r0, r2]
	lsl r0, r0, #1
	ldr r2, _0802B0B8
	add r0, r0, r2
	ldr r2, _0802B0BC
	add r1, r1, r2
	strh r0, [r1, #0]
	mov r0, #128
	lsl r0, r0, #19
	ldr r1, _0802B0C0
	bl sub_080550D8
	ldr r0, _0802B0C4
	ldr r1, _0802B0C8
	bl sub_080550D8
	ldr r0, _0802B0CC
	mov r1, #8
	bl sub_080550D8
	ldr r0, _0802B0D0
	mov r1, #8
	bl sub_080550D8
	ldr r0, _0802B0D4
	mov r1, #1
	bl sub_08027D24
	add r4, r0, #0
	ldr r0, [r4, #20]
	lsr r0, r0, #2
	lsl r0, r0, #2
	add r0, r4, r0
	ldr r1, _0802B0D8
	ldr r2, [r4, #16]
	lsr r2, r2, #2
	ldr r5, _0802B0DC
	and r2, r5
	bl CpuFastSet
	ldr r0, [r4, #28]
	lsr r0, r0, #2
	lsl r0, r0, #2
	add r0, r4, r0
	ldr r6, _0802B0E0
	ldr r2, [r4, #24]
	lsr r2, r2, #2
	and r2, r5
	add r1, r6, #0
	bl CpuFastSet
	add r4, #32
	mov r0, #8
	mov r1, #0
	mov r2, #1
	add r3, r4, #0
	bl sub_08054FD4
	mov r1, #0
	ldr r3, _0802B0E4
	ldr r0, _0802B0E8
	add r2, r0, #0
_0802B06A:
	ldrh r0, [r6, #0]
	orr r0, r2
	strh r0, [r6, #0]
	add r6, #2
	add r1, #1
	cmp r1, r3
	bls _0802B06A
	ldr r0, _0802B0EC
	ldr r1, _0802B0F0
	bl sub_080550D8
	ldr r0, _0802B098
	ldr r0, [r0, #0]
	ldr r1, _0802B0F4
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0802B0FC
	ldr r0, _0802B0F8
	mov r1, #3
	b _0802B100
_0802B098:
	.4byte gUnk_03000004
_0802B09C:
	.4byte 0x102B
_0802B0A0:
	.4byte 0x1032
_0802B0A4:
	.4byte 0x1034
_0802B0A8:
	.4byte 0x1038
_0802B0AC:
	.4byte 0x103A
_0802B0B0:
	.4byte 0x34533254
_0802B0B4:
	.4byte 0x102C
_0802B0B8:
	.4byte 0xFFFFFF00
_0802B0BC:
	.4byte 0x103C
_0802B0C0:
	.4byte 0x1761
_0802B0C4:
	.4byte 0x400000A
_0802B0C8:
	.4byte 0xF07
_0802B0CC:
	.4byte 0x4000014
_0802B0D0:
	.4byte 0x4000016
_0802B0D4:
	.4byte 0x54534554
_0802B0D8:
	.4byte 0x6004000
_0802B0DC:
	.4byte 0x1FFFFF
_0802B0E0:
	.4byte 0x6007800
_0802B0E4:
	.4byte 0x3FF
_0802B0E8:
	.4byte 0xFFFF8000
_0802B0EC:
	.4byte 0x400000C
_0802B0F0:
	.4byte 0xBE02
_0802B0F4:
	.4byte 0x1F04
_0802B0F8:
	.4byte 0x50414D57
_0802B0FC:
	ldr r0, _0802B1E8
	mov r1, #2
_0802B100:
	bl sub_08027D24
	add r5, r0, #0
	ldr r0, [r5, #20]
	lsr r0, r0, #2
	lsl r0, r0, #2
	add r0, r5, r0
	mov r1, #192
	lsl r1, r1, #19
	ldr r2, [r5, #16]
	lsr r2, r2, #2
	ldr r4, _0802B1EC
	and r2, r4
	bl CpuFastSet
	ldr r0, [r5, #28]
	lsr r0, r0, #2
	lsl r0, r0, #2
	add r0, r5, r0
	ldr r1, _0802B1F0
	ldr r2, [r5, #24]
	lsr r2, r2, #2
	and r2, r4
	bl CpuFastSet
	add r3, r5, #0
	add r3, #32
	mov r0, #0
	mov r1, #0
	mov r2, #8
	bl sub_08054FD4
	ldr r4, _0802B1F4
	ldr r0, [r4, #0]
	mov r1, #128
	lsl r1, r1, #5
	bl sub_08027D60
	mov r0, #0
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #15
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #16
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #17
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #18
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #20
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #21
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #22
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #23
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #25
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #28
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	mov r0, #29
	mov r1, #0
	mov r2, #0
	bl sub_08027E00
	ldr r2, _0802B1F8
	ldr r0, [r2, #0]
	mov r3, #128
	lsl r3, r3, #23
	and r0, r3
	cmp r0, #0
	beq _0802B1E2
	ldr r0, [r4, #0]
	ldr r1, _0802B1FC
	add r0, r0, r1
	mov r1, #120
	strb r1, [r0, #0]
	ldr r0, [r2, #0]
	eor r0, r3
	str r0, [r2, #0]
_0802B1E2:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0802B1E8:
	.4byte 0x50414D57
_0802B1EC:
	.4byte 0x1FFFFF
_0802B1F0:
	.4byte 0x600F000
_0802B1F4:
	.4byte gUnk_03000004
_0802B1F8:
	.4byte gUnk_03000008
_0802B1FC:
	.4byte 0x102E
