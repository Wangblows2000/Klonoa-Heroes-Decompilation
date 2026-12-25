	thumb_func_start sub_08040D34
sub_08040D34:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldr r6, [r5, #56]
	ldr r4, [r6, #32]
	add r1, r4, #0
	add r1, #92
	ldrh r2, [r1, #0]
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0
	beq _08040D5C
	sub r0, r2, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bne _08040D5C
	ldr r0, [r5, #48]
	ldr r1, _08040D80
	and r0, r1
	str r0, [r5, #48]
_08040D5C:
	add r0, r5, #0
	bl sub_0803E56C
	add r0, r5, #0
	bl sub_08040C50
	ldr r2, [r5, #56]
	ldr r1, [r2, #44]
	mov r0, #128
	lsl r0, r0, #7
	and r0, r1
	cmp r0, #0
	beq _08040D88
	ldr r0, _08040D84
	and r1, r0
	str r1, [r2, #44]
	b _08040DEE
	.align 2, 0
_08040D80:
	.4byte 0xFFFBFFFF
_08040D84:
	.4byte 0xFFFFBFFF
_08040D88:
	mov r0, #0
	ldrsh r1, [r6, r0]
	mov r2, #0
	ldrsh r0, [r4, r2]
	cmp r1, r0
	bge _08040DEE
	cmp r1, #0
	beq _08040DEE
	ldr r1, [r5, #48]
	mov r0, #128
	lsl r0, r0, #22
	and r0, r1
	cmp r0, #0
	beq _08040DD0
	ldr r0, _08040DCC
	and r1, r0
	str r1, [r5, #48]
	mov r2, #2
	neg r2, r2
	mov r0, #150
	mov r1, #3
	bl sub_0803823C
	ldrb r0, [r4, #17]
	lsl r0, r0, #4
	add r0, #4
	bl sub_08040F70
	ldrb r0, [r4, #17]
	mov r1, #1
	bl sub_0803DB80
	b _08040DEE
	.align 2, 0
_08040DCC:
	.4byte 0xDFFFFFFF
_08040DD0:
	mov r2, #2
	neg r2, r2
	mov r0, #150
	mov r1, #2
	bl sub_0803823C
	ldrb r0, [r4, #17]
	lsl r0, r0, #4
	add r0, #3
	bl sub_08040F70
	ldrb r0, [r4, #17]
	mov r1, #0
	bl sub_0803DB80
_08040DEE:
	mov r3, #2
	ldrsh r0, [r6, r3]
	mov r1, #10
	bl __divsi3
	mov r2, #0
	ldrsh r1, [r6, r2]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r1, r0
	bge _08040E80
	cmp r1, #0
	beq _08040E90
	ldr r4, _08040E78
	mov r3, #182
	lsl r3, r3, #1
	add r0, r4, r3
	ldr r0, [r0, #0]
	lsl r0, r0, #1
	mov r1, #63
	and r0, r1
	cmp r0, #31
	bls _08040E22
	sub r0, r1, r0
	lsl r0, r0, #24
	lsr r0, r0, #24
_08040E22:
	lsl r1, r0, #5
	mov r0, #31
	orr r1, r0
	lsl r1, r1, #16
	lsr r1, r1, #16
	mov r0, #251
	bl sub_08054F94
	mov r1, #145
	lsl r1, r1, #1
	add r0, r4, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	bne _08040E5A
	ldr r0, [r5, #56]
	ldr r0, [r0, #44]
	ldr r1, _08040E7C
	and r0, r1
	cmp r0, #0
	bne _08040E5A
	mov r2, #1
	neg r2, r2
	mov r0, #0
	mov r1, #4
	bl sub_0803823C
_08040E5A:
	ldr r0, _08040E78
	mov r2, #182
	lsl r2, r2, #1
	add r0, r0, r2
	ldr r0, [r0, #0]
	mov r1, #63
	and r0, r1
	cmp r0, #0
	bne _08040E90
	mov r0, #152
	lsl r0, r0, #2
	bl m4aSongNumStart
	b _08040E90
	.align 2, 0
_08040E78:
	.4byte gUnk_03003670
_08040E7C:
	.4byte 0xE0000100
_08040E80:
	mov r0, #0
	bl sub_080343D0
	mov r1, #15
	mov r2, #0
	mov r3, #1
	bl sub_0804E97C
_08040E90:
	add r0, r5, #0
	bl sub_080408CC
	pop {r4, r5, r6}
	pop {r0}
	bx r0
