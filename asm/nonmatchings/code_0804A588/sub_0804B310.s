	thumb_func_start sub_0804B310
sub_0804B310:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r1, _0804B3A8
	ldrb r0, [r4, #2]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r4, #0
	bl _call_via_r1
	add r0, r4, #0
	bl sub_0804AAF8
	cmp r0, #1
	beq _0804B348
	ldr r1, _0804B3AC
	add r0, r1, #0
	add r0, #212
	ldrb r0, [r0, #0]
	cmp r0, #1
	beq _0804B348
	ldr r2, _0804B3B0
	add r0, r1, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0804B3C8
_0804B348:
	add r0, r4, #0
	add r0, #45
	mov r5, #0
	ldrsb r5, [r0, r5]
	cmp r5, #1
	bne _0804B37E
	ldr r0, _0804B3B4
	ldr r1, [r4, #76]
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	mov r0, #128
	lsl r0, r0, #19
	ldr r1, [r4, #76]
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, _0804B3AC
	mov r1, #143
	lsl r1, r1, #1
	add r0, r0, r1
	strb r5, [r0, #0]
	ldr r0, _0804B3B8
	ldr r1, _0804B3BC
	bl sub_080550D8
_0804B37E:
	ldr r1, _0804B3AC
	ldr r0, _0804B3C0
	add r2, r1, r0
	mov r0, #0
	strb r0, [r2, #0]
	add r0, r1, #0
	add r0, #212
	ldrb r0, [r0, #0]
	cmp r0, #1
	beq _0804B3A0
	ldr r2, _0804B3B0
	add r0, r1, r2
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #1
	bne _0804B3C4
_0804B3A0:
	mov r0, #10
	strb r0, [r4, #2]
	b _0804B3C8
	.align 2, 0
_0804B3A8:
	.4byte gUnk_0825226C
_0804B3AC:
	.4byte gUnk_03003670
_0804B3B0:
	.4byte 0x123
_0804B3B4:
	.4byte 0x4000048
_0804B3B8:
	.4byte 0x4000052
_0804B3BC:
	.4byte 0x80C
_0804B3C0:
	.4byte 0x11F
_0804B3C4:
	bl sub_0804B178
_0804B3C8:
	pop {r4, r5}
	pop {r0}
	bx r0
