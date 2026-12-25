	thumb_func_start sub_0804B960
sub_0804B960:
	push {r4, r5, lr}
	add r4, r0, #0
	mov r5, #0
	ldr r2, _0804B97C
	ldrh r1, [r2, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0804B980
	ldr r0, [r4, #72]
	cmp r0, #0
	beq _0804BA18
	str r5, [r4, #72]
	b _0804B994
_0804B97C:
	.4byte gUnk_03005F60
_0804B980:
	ldrh r1, [r2, #10]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _0804B99E
	ldr r0, [r4, #72]
	cmp r0, #1
	beq _0804BA18
	mov r0, #1
	str r0, [r4, #72]
_0804B994:
	mov r0, #120
	bl m4aSongNumStart
	mov r5, #1
	b _0804BA18
_0804B99E:
	ldrh r1, [r2, #10]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0804B9B8
	ldr r0, _0804B9B4
	bl m4aSongNumStart
	strb r5, [r4, #3]
	b _0804BA52
	.align 2, 0
_0804B9B4:
	.4byte 0x26F
_0804B9B8:
	ldrh r1, [r2, #10]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0804BA18
	ldr r0, [r4, #72]
	cmp r0, #0
	bne _0804B9EC
	ldr r3, _0804B9E8
	add r1, r3, #0
	add r1, #252
	mov r2, #0
	mov r0, #128
	lsl r0, r0, #2
	strh r0, [r1, #0]
	add r1, #2
	mov r0, #128
	lsl r0, r0, #1
	strh r0, [r1, #0]
	add r0, r3, #0
	add r0, #249
	strb r2, [r0, #0]
	b _0804BA06
	.align 2, 0
_0804B9E8:
	.4byte gUnk_03003670
_0804B9EC:
	ldr r2, _0804BA14
	add r1, r2, #0
	add r1, #252
	mov r0, #128
	lsl r0, r0, #1
	strh r0, [r1, #0]
	add r1, #2
	mov r0, #128
	lsl r0, r0, #2
	strh r0, [r1, #0]
	sub r1, #5
	mov r0, #1
	strb r0, [r1, #0]
_0804BA06:
	mov r0, #121
	bl m4aSongNumStart
	mov r0, #0
	strb r0, [r4, #3]
	b _0804BA52
	.align 2, 0
_0804BA14:
	.4byte gUnk_03003670
_0804BA18:
	cmp r5, #1
	bne _0804BA52
	mov r0, #12
	bl sub_080343D0
	add r1, r0, #0
	ldr r0, [r4, #72]
	cmp r0, #0
	bne _0804BA30
	add r0, r1, #0
	mov r1, #14
	b _0804BA34
_0804BA30:
	add r0, r1, #0
	mov r1, #15
_0804BA34:
	bl sub_08034400
	add r5, r0, #0
	add r0, r5, #0
	bl sub_0804E56C
	add r4, r0, #0
	add r0, r5, #0
	bl sub_0804E57C
	mov r2, #205
	lsl r2, r2, #7
	add r1, r4, #0
	bl sub_08052E50
_0804BA52:
	pop {r4, r5}
	pop {r0}
	bx r0
