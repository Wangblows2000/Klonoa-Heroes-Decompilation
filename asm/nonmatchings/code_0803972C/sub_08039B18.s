	thumb_func_start sub_08039B18
sub_08039B18:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r5, r0, #0
	ldr r0, _08039B98
	mov r1, #203
	lsl r1, r1, #1
	add r2, r0, r1
	ldr r0, [r5, #72]
	ldrb r1, [r2, #0]
	cmp r0, r1
	bne _08039BA0
	mov r3, #0
	ldr r4, [r5, #80]
	ldr r6, [r5, #68]
	ldr r1, [r5, #76]
	cmp r6, r1
	bge _08039B86
	mov r8, r2
	ldr r7, _08039B9C
_08039B40:
	mov r0, #2
	ldrsb r0, [r4, r0]
	mov r2, r8
	ldrb r2, [r2, #0]
	cmp r0, r2
	bne _08039B72
	ldrh r0, [r4, #30]
	lsl r1, r0, #16
	asr r2, r1, #16
	cmp r2, #0
	bge _08039B5C
	lsr r0, r1, #16
	cmp r0, r7
	bne _08039B72
_08039B5C:
	cmp r2, #0
	beq _08039B66
	lsr r0, r1, #16
	cmp r0, r7
	bne _08039B6A
_08039B66:
	mov r0, #0
	strh r0, [r4, #30]
_08039B6A:
	add r0, r4, #0
	bl sub_08027C60
	mov r3, #1
_08039B72:
	add r4, #32
	ldr r0, [r5, #68]
	add r0, #1
	str r0, [r5, #68]
	ldr r1, [r5, #76]
	cmp r3, #1
	beq _08039B86
	add r6, #1
	cmp r6, r1
	blt _08039B40
_08039B86:
	str r4, [r5, #80]
	ldr r0, [r5, #68]
	cmp r0, r1
	blt _08039BA6
	add r0, r5, #0
	bl sub_08052FE0
	b _08039BA6
	.align 2, 0
_08039B98:
	.4byte gUnk_03003670
_08039B9C:
	.4byte 0x8182
_08039BA0:
	add r0, r5, #0
	bl sub_08052FE0
_08039BA6:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
