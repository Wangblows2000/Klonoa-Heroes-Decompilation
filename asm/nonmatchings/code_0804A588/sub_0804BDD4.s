	thumb_func_start sub_0804BDD4
sub_0804BDD4:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r5, r0, #0
	ldr r1, [r5, #76]
	mov r6, #7
	add r0, r1, #0
	and r0, r6
	cmp r0, #1
	bne _0804BE04
	ldr r4, _0804BE00
	mov r0, #12
	mov r1, #0
	add r2, r4, #0
	bl sub_08054FA8
	mov r0, #13
	mov r1, #0
	add r2, r4, #0
	bl sub_08054FA8
	b _0804BE14
	.align 2, 0
_0804BE00:
	.4byte gUnk_0806A410
_0804BE04:
	cmp r0, #2
	bne _0804BE1C
	ldr r0, [r5, #72]
	bl sub_08050188
	str r0, [r5, #80]
	bl sub_080400C8
_0804BE14:
	ldr r0, [r5, #76]
	add r0, #1
	str r0, [r5, #76]
	b _0804BF38
_0804BE1C:
	cmp r0, #3
	bne _0804BE64
	ldr r0, [r5, #80]
	mov r1, #12
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
	mov r4, #2
	str r4, [sp, #0]
	str r4, [sp, #4]
	str r6, [sp, #8]
	mov r0, #12
	mov r1, #20
	mov r2, #8
	mov r3, #10
	bl sub_0804B564
	str r4, [sp, #0]
	str r4, [sp, #4]
	str r6, [sp, #8]
	mov r0, #14
	mov r1, #20
	mov r2, #14
	mov r3, #10
	bl sub_0804B564
	ldr r0, [r5, #76]
	cmp r0, #3
	bne _0804BE5E
	mov r0, #0
	str r0, [r5, #76]
	b _0804BF38
_0804BE5E:
	mov r0, #0
	strb r0, [r5, #3]
	b _0804BF38
_0804BE64:
	cmp r1, #0
	bne _0804BF38
	ldr r2, _0804BEA4
	ldrh r1, [r2, #12]
	mov r0, #32
	and r0, r1
	lsl r0, r0, #16
	lsr r3, r0, #16
	cmp r3, #0
	beq _0804BEA8
	ldr r0, [r5, #72]
	sub r0, #1
	str r0, [r5, #72]
	cmp r0, #0
	bge _0804BE86
	mov r0, #10
	str r0, [r5, #72]
_0804BE86:
	ldr r0, [r5, #72]
	bl sub_0804BCE8
	mov r0, #120
	bl m4aSongNumStart
	mov r0, #2
	str r0, [sp, #0]
	str r0, [sp, #4]
	str r6, [sp, #8]
	mov r0, #16
	mov r1, #20
	mov r2, #8
	b _0804BED8
	.align 2, 0
_0804BEA4:
	.4byte gUnk_03005F60
_0804BEA8:
	ldrh r1, [r2, #12]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0804BEE4
	ldr r0, [r5, #72]
	add r0, #1
	str r0, [r5, #72]
	cmp r0, #10
	ble _0804BEBE
	str r3, [r5, #72]
_0804BEBE:
	ldr r0, [r5, #72]
	bl sub_0804BCE8
	mov r0, #120
	bl m4aSongNumStart
	mov r0, #2
	str r0, [sp, #0]
	str r0, [sp, #4]
	str r6, [sp, #8]
	mov r0, #18
	mov r1, #20
	mov r2, #14
_0804BED8:
	mov r3, #10
	bl sub_0804B564
	mov r0, #1
	str r0, [r5, #76]
	b _0804BF38
_0804BEE4:
	ldrh r1, [r2, #10]
	mov r0, #2
	and r0, r1
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r4, #0
	beq _0804BF1C
	ldr r0, _0804BF0C
	bl m4aSongNumStart
	ldr r0, _0804BF10
	ldr r1, _0804BF14
	add r0, r0, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	str r0, [r5, #72]
	ldr r0, _0804BF18
	str r0, [r5, #76]
	b _0804BF38
_0804BF0C:
	.4byte 0x26F
_0804BF10:
	.4byte gUnk_03003670
_0804BF14:
	.4byte 0x105
_0804BF18:
	.4byte 0x8001
_0804BF1C:
	ldrh r1, [r2, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0804BF38
	ldr r0, _0804BF40
	ldr r1, [r5, #72]
	ldr r2, _0804BF44
	add r0, r0, r2
	strb r1, [r0, #0]
	mov r0, #121
	bl m4aSongNumStart
	strb r4, [r5, #3]
_0804BF38:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0804BF40:
	.4byte gUnk_03003670
_0804BF44:
	.4byte 0x105
