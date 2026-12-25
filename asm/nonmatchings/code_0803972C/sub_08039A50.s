	thumb_func_start sub_08039A50
sub_08039A50:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r6, r0, #0
	ldr r0, [r6, #12]
	add r4, r6, r0
	mov r5, #0
	mov r1, #2
	ldrsh r0, [r6, r1]
	cmp r5, r0
	bcs _08039AA8
	ldr r2, _08039AB4
	mov r8, r2
	ldr r7, _08039AB8
_08039A6C:
	mov r0, #2
	ldrsb r0, [r4, r0]
	mov r1, r8
	ldrb r1, [r1, #0]
	cmp r0, r1
	bne _08039A9C
	ldrh r0, [r4, #30]
	lsl r1, r0, #16
	asr r2, r1, #16
	cmp r2, #0
	bge _08039A88
	lsr r0, r1, #16
	cmp r0, r7
	bne _08039A9C
_08039A88:
	cmp r2, #0
	beq _08039A92
	lsr r0, r1, #16
	cmp r0, r7
	bne _08039A96
_08039A92:
	mov r0, #0
	strh r0, [r4, #30]
_08039A96:
	add r0, r4, #0
	bl sub_08027C60
_08039A9C:
	add r4, #32
	add r5, #1
	mov r2, #2
	ldrsh r0, [r6, r2]
	cmp r5, r0
	bcc _08039A6C
_08039AA8:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08039AB4:
	.4byte gUnk_03003806
_08039AB8:
	.4byte 0x8182
