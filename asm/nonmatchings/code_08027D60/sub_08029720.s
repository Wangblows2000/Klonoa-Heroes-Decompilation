	thumb_func_start sub_08029720
sub_08029720:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #32
	ldr r0, _08029754
	mov r1, #0
	bl sub_08027D24
	add r7, r0, #0
	ldr r1, _08029758
	mov r4, #136
	lsl r4, r4, #3
	ldr r0, _0802975C
	ldr r0, [r0, #0]
	ldr r2, _08029760
	add r0, r0, r2
	mov r3, #0
	ldrsb r3, [r0, r3]
	cmp r3, #5
	beq _08029794
	cmp r3, #5
	bgt _08029764
	cmp r3, #0
	beq _0802976E
	b _080297EC
	.align 2, 0
_08029754:
	.4byte 0x42304742
_08029758:
	.4byte 0x600D940
_0802975C:
	.4byte gUnk_03000004
_08029760:
	.4byte 0x1F10
_08029764:
	cmp r3, #6
	beq _0802979A
	cmp r3, #7
	beq _080297C4
	b _080297EC
_0802976E:
	mov r3, #168
	lsl r3, r3, #1
	add r0, r7, r3
	ldr r2, _0802978C
	str r0, [r2, #0]
	str r1, [r2, #4]
	lsr r0, r4, #2
	mov r1, #132
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #8]
	ldr r6, _08029790
	mov r12, r6
	b _08029838
_0802978C:
	.4byte 0x40000D4
_08029790:
	.4byte gUnk_08068FA8
_08029794:
	mov r2, #197
	lsl r2, r2, #4
	b _080297C6
_0802979A:
	ldr r6, _080297B8
	add r0, r7, r6
	ldr r2, _080297BC
	str r0, [r2, #0]
	str r1, [r2, #4]
	lsr r0, r4, #2
	mov r1, #132
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #8]
	ldr r0, _080297C0
	mov r12, r0
	b _08029838
	.align 2, 0
_080297B8:
	.4byte 0x11D0
_080297BC:
	.4byte 0x40000D4
_080297C0:
	.4byte gUnk_08068FA8
_080297C4:
	ldr r2, _080297E0
_080297C6:
	add r0, r7, r2
	ldr r2, _080297E4
	str r0, [r2, #0]
	str r1, [r2, #4]
	lsr r0, r4, #2
	mov r1, #132
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #8]
	ldr r3, _080297E8
	mov r12, r3
	b _08029838
_080297E0:
	.4byte 0x1750
_080297E4:
	.4byte 0x40000D4
_080297E8:
	.4byte gUnk_08068FA8
_080297EC:
	mov r6, #218
	lsl r6, r6, #3
	add r0, r7, r6
	ldr r2, _08029884
	str r0, [r2, #0]
	str r1, [r2, #4]
	lsr r0, r4, #2
	mov r1, #132
	lsl r1, r1, #24
	orr r0, r1
	str r0, [r2, #8]
	ldr r0, [r2, #8]
	lsl r0, r3, #1
	add r2, r0, #6
	add r0, #8
	ldr r1, _08029888
	mov r12, r1
	cmp r2, r0
	bge _08029838
	mov r3, #128
	lsl r3, r3, #5
	add r5, r3, #0
	mov r8, r0
	ldr r1, _0802988C
_0802981C:
	add r4, r2, #1
	lsl r0, r2, #6
	add r2, r0, r1
	mov r3, #9
_08029824:
	ldrh r6, [r2, #0]
	add r0, r5, r6
	strh r0, [r2, #0]
	add r2, #2
	sub r3, #1
	cmp r3, #0
	bge _08029824
	add r2, r4, #0
	cmp r2, r8
	blt _0802981C
_08029838:
	mov r0, sp
	mov r1, r12
	mov r2, #30
	bl memcpy
	ldr r0, _08029890
	ldr r2, [r0, #0]
	ldr r1, _08029894
	add r0, r2, r1
	ldrb r1, [r0, #0]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _0802989C
	ldr r3, _08029898
	add r0, r2, r3
	ldrb r1, [r0, #0]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0802989C
	mov r0, sp
	ldrh r1, [r0, #24]
	mov r0, #250
	bl sub_08054F94
	mov r0, sp
	ldrh r1, [r0, #26]
	mov r0, #251
	bl sub_08054F94
	mov r0, sp
	ldrh r1, [r0, #28]
	mov r0, #252
	bl sub_08054F94
	b _080298F4
	.align 2, 0
_08029884:
	.4byte 0x40000D4
_08029888:
	.4byte gUnk_08068FA8
_0802988C:
	.4byte 0x600D816
_08029890:
	.4byte gUnk_03000004
_08029894:
	.4byte 0x1F11
_08029898:
	.4byte 0x103E
_0802989C:
	ldr r6, _08029934
	ldr r0, [r6, #0]
	ldr r5, _08029938
	add r0, r0, r5
	ldrb r0, [r0, #0]
	mov r4, #3
	add r1, r4, #0
	and r1, r0
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, sp
	ldrh r1, [r0, #0]
	mov r0, #250
	bl sub_08054F94
	ldr r0, [r6, #0]
	add r0, r0, r5
	ldrb r1, [r0, #0]
	add r0, r4, #0
	and r0, r1
	lsl r1, r0, #1
	add r1, r1, r0
	lsl r1, r1, #1
	mov r0, sp
	add r0, #2
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #251
	bl sub_08054F94
	ldr r0, [r6, #0]
	add r0, r0, r5
	ldrb r0, [r0, #0]
	and r4, r0
	lsl r1, r4, #1
	add r1, r1, r4
	lsl r1, r1, #1
	add r0, sp, #4
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #252
	bl sub_08054F94
_080298F4:
	ldr r0, _08029934
	ldr r2, [r0, #0]
	ldr r6, _0802993C
	add r0, r2, r6
	ldrb r1, [r0, #0]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _08029944
	ldr r1, _08029940
	add r0, r2, r1
	ldrb r1, [r0, #0]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _08029944
	mov r0, sp
	ldrh r1, [r0, #24]
	mov r0, #247
	bl sub_08054F94
	mov r0, sp
	ldrh r1, [r0, #26]
	mov r0, #248
	bl sub_08054F94
	mov r0, sp
	ldrh r1, [r0, #28]
	mov r0, #249
	bl sub_08054F94
	b _0802999C
_08029934:
	.4byte gUnk_03000004
_08029938:
	.4byte 0x1F11
_0802993C:
	.4byte 0x1F12
_08029940:
	.4byte 0x103E
_08029944:
	ldr r6, _080299DC
	ldr r0, [r6, #0]
	ldr r5, _080299E0
	add r0, r0, r5
	ldrb r0, [r0, #0]
	mov r4, #3
	add r1, r4, #0
	and r1, r0
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, sp
	ldrh r1, [r0, #0]
	mov r0, #247
	bl sub_08054F94
	ldr r0, [r6, #0]
	add r0, r0, r5
	ldrb r1, [r0, #0]
	add r0, r4, #0
	and r0, r1
	lsl r1, r0, #1
	add r1, r1, r0
	lsl r1, r1, #1
	mov r0, sp
	add r0, #2
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #248
	bl sub_08054F94
	ldr r0, [r6, #0]
	add r0, r0, r5
	ldrb r0, [r0, #0]
	and r4, r0
	lsl r1, r4, #1
	add r1, r1, r4
	lsl r1, r1, #1
	add r0, sp, #4
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #249
	bl sub_08054F94
_0802999C:
	ldr r0, _080299DC
	ldr r2, [r0, #0]
	ldr r3, _080299E4
	add r0, r2, r3
	ldrb r1, [r0, #0]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _080299EC
	ldr r6, _080299E8
	add r0, r2, r6
	ldrb r1, [r0, #0]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _080299EC
	mov r0, sp
	ldrh r1, [r0, #24]
	mov r0, #253
	bl sub_08054F94
	mov r0, sp
	ldrh r1, [r0, #26]
	mov r0, #254
	bl sub_08054F94
	mov r0, sp
	ldrh r1, [r0, #28]
	mov r0, #255
	bl sub_08054F94
	b _08029A44
_080299DC:
	.4byte gUnk_03000004
_080299E0:
	.4byte 0x1F12
_080299E4:
	.4byte 0x1F13
_080299E8:
	.4byte 0x103E
_080299EC:
	ldr r6, _08029A80
	ldr r0, [r6, #0]
	ldr r5, _08029A84
	add r0, r0, r5
	ldrb r0, [r0, #0]
	mov r4, #3
	add r1, r4, #0
	and r1, r0
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #1
	add r0, sp
	ldrh r1, [r0, #0]
	mov r0, #253
	bl sub_08054F94
	ldr r0, [r6, #0]
	add r0, r0, r5
	ldrb r1, [r0, #0]
	add r0, r4, #0
	and r0, r1
	lsl r1, r0, #1
	add r1, r1, r0
	lsl r1, r1, #1
	mov r0, sp
	add r0, #2
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #254
	bl sub_08054F94
	ldr r0, [r6, #0]
	add r0, r0, r5
	ldrb r0, [r0, #0]
	and r4, r0
	lsl r1, r4, #1
	add r1, r1, r4
	lsl r1, r1, #1
	add r0, sp, #4
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #255
	bl sub_08054F94
_08029A44:
	ldr r0, _08029A80
	ldr r3, [r0, #0]
	ldr r2, _08029A88
	add r4, r3, r2
	ldrb r1, [r4, #0]
	add r5, r0, #0
	cmp r1, #0
	bne _08029A90
	mov r1, #130
	lsl r1, r1, #5
	add r0, r3, r1
	add r2, #2
	add r1, r3, r2
	mov r2, #0
	ldrsb r2, [r0, r2]
	mov r0, #0
	ldrsb r0, [r1, r0]
	cmp r2, r0
	beq _08029B10
	ldr r6, _08029A8C
	add r0, r3, r6
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #10
	cmp r0, #0
	bne _08029A7C
	mov r1, #24
_08029A7C:
	strb r1, [r4, #0]
	b _08029B10
_08029A80:
	.4byte gUnk_03000004
_08029A84:
	.4byte 0x1F13
_08029A88:
	.4byte 0x103F
_08029A8C:
	.4byte 0x102B
_08029A90:
	sub r0, r1, #1
	strb r0, [r4, #0]
	ldr r1, [r5, #0]
	ldr r3, _08029AB4
	add r0, r1, r3
	mov r3, #0
	ldrsb r3, [r0, r3]
	cmp r3, #0
	bne _08029ADC
	add r0, r1, r2
	ldrb r0, [r0, #0]
	cmp r0, #20
	bls _08029AB8
	mov r6, #130
	lsl r6, r6, #5
	add r1, r1, r6
	mov r0, #120
	b _08029AF6
_08029AB4:
	.4byte 0x102B
_08029AB8:
	cmp r0, #16
	bls _08029AC4
	mov r0, #130
	lsl r0, r0, #5
	add r1, r1, r0
	b _08029AF4
_08029AC4:
	cmp r0, #8
	bls _08029AD2
	mov r2, #130
	lsl r2, r2, #5
	add r1, r1, r2
	mov r0, #122
	b _08029AF6
_08029AD2:
	mov r6, #130
	lsl r6, r6, #5
	add r0, r1, r6
	strb r3, [r0, #0]
	b _08029AF8
_08029ADC:
	add r0, r1, r2
	ldrb r0, [r0, #0]
	cmp r0, #4
	bls _08029AEE
	mov r0, #130
	lsl r0, r0, #5
	add r1, r1, r0
	mov r0, #120
	b _08029AF6
_08029AEE:
	mov r2, #130
	lsl r2, r2, #5
	add r1, r1, r2
_08029AF4:
	mov r0, #121
_08029AF6:
	strb r0, [r1, #0]
_08029AF8:
	ldr r2, [r5, #0]
	ldr r3, _08029B40
	add r0, r2, r3
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _08029B10
	ldr r6, _08029B44
	add r0, r2, r6
	ldrb r1, [r0, #0]
	add r3, #1
	add r0, r2, r3
	strb r1, [r0, #0]
_08029B10:
	ldr r1, [r5, #0]
	ldr r6, _08029B48
	add r0, r1, r6
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _08029B54
	ldr r0, _08029B4C
	mov r2, #130
	lsl r2, r2, #5
	add r1, r1, r2
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_08027D24
	ldrb r2, [r7, #12]
	lsl r2, r2, #5
	ldr r1, _08029B50
	add r2, r2, r1
	ldrb r1, [r7, #13]
	b _08029B74
	.align 2, 0
_08029B40:
	.4byte 0x103F
_08029B44:
	.4byte 0x1041
_08029B48:
	.4byte 0x102A
_08029B4C:
	.4byte 0x57304742
_08029B50:
	.4byte 0x6008000
_08029B54:
	cmp r0, #0
	ble _08029B86
	ldr r0, _08029B94
	mov r3, #130
	lsl r3, r3, #5
	add r1, r1, r3
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_08027D24
	ldrb r2, [r7, #14]
	lsl r2, r2, #5
	ldr r1, _08029B98
	add r2, r2, r1
	ldrb r1, [r7, #15]
_08029B74:
	ldr r3, _08029B9C
	str r0, [r3, #0]
	str r2, [r3, #4]
	lsl r1, r1, #3
	mov r0, #132
	lsl r0, r0, #24
	orr r1, r0
	str r1, [r3, #8]
	ldr r0, [r3, #8]
_08029B86:
	add sp, #32
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08029B94:
	.4byte 0x56304742
_08029B98:
	.4byte 0x6008000
_08029B9C:
	.4byte 0x40000D4
