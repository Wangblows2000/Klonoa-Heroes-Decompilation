	thumb_func_start sub_0804DE6C
sub_0804DE6C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #16
	mov r8, r0
	add r6, r1, #0
	mov r10, r2
	ldr r0, [r6, #56]
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #0
	beq _0804DE94
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #11
	and r0, r1
	cmp r0, #0
	beq _0804DE98
_0804DE94:
	mov r0, #0
	b _0804E0BA
_0804DE98:
	ldr r4, _0804DF10
	mov r1, #154
	lsl r1, r1, #1
	add r0, r4, r1
	ldr r0, [r0, #0]
	mov r9, r0
	ldr r5, [r0, #56]
	mov r1, r8
	ldrb r0, [r1, #0]
	cmp r0, #1
	beq _0804DEB0
	b _0804DFFC
_0804DEB0:
	mov r0, r8
	add r1, r6, #0
	mov r2, r10
	bl sub_0804D78C
	add r7, r0, #0
	cmp r7, #0
	beq _0804DFB4
	mov r0, r8
	add r0, #4
	add r4, r6, #4
	add r1, r4, #0
	add r2, sp, #4
	bl sub_08053200
	add r5, r0, #0
	mov r1, r9
	add r1, #4
	add r0, r4, #0
	add r2, sp, #4
	bl sub_08053200
	mov r9, r4
	cmp r0, r5
	bne _0804DEE8
	add r5, #4
	mov r0, #7
	and r5, r0
_0804DEE8:
	ldr r4, [r6, #64]
	cmp r4, #0
	beq _0804DF26
	mov r1, r8
	ldr r0, [r1, #48]
	mov r1, #128
	lsl r1, r1, #18
	and r0, r1
	cmp r0, #0
	beq _0804DF14
	mov r3, #128
	lsl r3, r3, #24
	mov r0, r10
	str r0, [sp, #0]
	mov r0, r8
	add r1, r6, #0
	add r2, r5, #0
	bl _call_via_r4
	b _0804DF30
_0804DF10:
	.4byte gUnk_03003670
_0804DF14:
	mov r1, r10
	str r1, [sp, #0]
	mov r0, r8
	add r1, r6, #0
	add r2, r5, #0
	mov r3, #0
	bl _call_via_r4
	b _0804DF30
_0804DF26:
	add r0, r6, #0
	add r1, r5, #0
	mov r2, #0
	bl sub_08027BEC
_0804DF30:
	mov r5, r9
	add r0, r5, #0
	bl sub_08038450
	mov r0, #2
	and r0, r7
	cmp r0, #0
	beq _0804DF76
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #15
	and r0, r1
	cmp r0, #0
	beq _0804DF4E
	b _0804E0B8
_0804DF4E:
	add r0, r5, #0
	mov r1, #0
	bl sub_08037E78
	mov r1, r8
	ldr r0, [r1, #48]
	mov r1, #128
	lsl r1, r1, #23
	orr r0, r1
	mov r1, r8
	str r0, [r1, #48]
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #22
	orr r0, r1
	str r0, [r6, #48]
	mov r0, #103
	bl m4aSongNumStart
	b _0804E0B8
_0804DF76:
	mov r0, #4
	and r0, r7
	cmp r0, #0
	beq _0804DF9E
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #15
	and r0, r1
	cmp r0, #0
	beq _0804DF8C
	b _0804E0B8
_0804DF8C:
	mov r0, r9
	mov r1, #4
	bl sub_08037E78
	mov r0, #151
	lsl r0, r0, #2
	bl m4aSongNumStart
	b _0804E0B8
_0804DF9E:
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #15
	and r0, r1
	cmp r0, #0
	beq _0804DFAC
	b _0804E0B8
_0804DFAC:
	mov r0, #102
	bl m4aSongNumStart
	b _0804E0B8
_0804DFB4:
	add r0, r6, #4
	mov r1, #3
	bl sub_08037E78
	mov r0, #104
	bl m4aSongNumStart
	ldr r0, _0804DFF8
	add r2, r4, r0
	ldrb r1, [r2, #0]
	add r0, r1, #1
	strb r0, [r2, #0]
	mov r0, #7
	and r0, r1
	cmp r0, #0
	bne _0804E0B8
	mov r1, #172
	lsl r1, r1, #1
	add r0, r4, r1
	ldr r0, [r0, #0]
	mov r1, #10
	bl sub_0803DB80
	add r0, r5, #0
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #4
	add r0, #17
	bl sub_08040F70
	b _0804E0B8
	.align 2, 0
_0804DFF8:
	.4byte 0x18B
_0804DFFC:
	mov r0, r8
	add r1, r6, #0
	mov r2, #0
	bl sub_0804DA80
	add r7, r0, #0
	cmp r7, #0
	beq _0804E078
	mov r0, r8
	add r0, #4
	add r4, r6, #4
	add r1, r4, #0
	add r2, sp, #4
	bl sub_08053200
	add r5, r0, #0
	mov r2, #3
	and r2, r7
	add r0, r6, #0
	add r1, r5, #0
	mov r3, #1
	bl sub_0803F204
	mov r0, #2
	and r0, r7
	cmp r0, #0
	beq _0804E05A
	add r0, r4, #0
	mov r1, #1
	bl sub_08037E78
	mov r1, r8
	ldr r0, [r1, #48]
	mov r1, #128
	lsl r1, r1, #23
	orr r0, r1
	mov r1, r8
	str r0, [r1, #48]
	ldr r0, [r6, #48]
	mov r1, #128
	lsl r1, r1, #22
	orr r0, r1
	str r0, [r6, #48]
	mov r0, #99
	bl m4aSongNumStart
	b _0804E0B8
_0804E05A:
	mov r0, #4
	and r0, r7
	cmp r0, #0
	beq _0804E0B8
	add r0, r4, #0
	mov r1, #4
	bl sub_08037E78
	ldr r0, _0804E074
	bl m4aSongNumStart
	b _0804E0B8
	.align 2, 0
_0804E074:
	.4byte 0x255
_0804E078:
	add r0, r6, #4
	mov r1, #2
	bl sub_08037E78
	mov r0, #97
	bl m4aSongNumStart
	ldr r0, _0804E0CC
	add r2, r4, r0
	ldrb r1, [r2, #0]
	add r0, r1, #1
	strb r0, [r2, #0]
	mov r0, #7
	and r0, r1
	cmp r0, #0
	bne _0804E0B8
	mov r1, #172
	lsl r1, r1, #1
	add r0, r4, r1
	ldr r0, [r0, #0]
	mov r1, #11
	bl sub_0803DB80
	add r0, r5, #0
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #4
	add r0, #16
	bl sub_08040F70
_0804E0B8:
	add r0, r6, #0
_0804E0BA:
	add sp, #16
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0804E0CC:
	.4byte 0x18B
