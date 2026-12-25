	thumb_func_start sub_08035ED0
sub_08035ED0:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	cmp r0, #0
	beq _08035F30
	add r6, r0, #0
	ldr r0, [r6, #12]
	add r4, r6, r0
	mov r5, #0
	mov r1, #2
	ldrsh r0, [r6, r1]
	cmp r5, r0
	bcs _08035F30
	ldr r2, _08035F3C
	mov r8, r2
	ldr r7, _08035F40
_08035EF0:
	mov r0, #2
	ldrsb r0, [r4, r0]
	cmp r0, #0
	beq _08035F00
	mov r1, r8
	ldrb r1, [r1, #0]
	cmp r0, r1
	bne _08035F24
_08035F00:
	ldrh r0, [r4, #30]
	lsl r1, r0, #16
	asr r2, r1, #16
	cmp r2, #0
	bge _08035F10
	lsr r0, r1, #16
	cmp r0, r7
	bne _08035F24
_08035F10:
	cmp r2, #0
	beq _08035F1A
	lsr r0, r1, #16
	cmp r0, r7
	bne _08035F1E
_08035F1A:
	mov r0, #0
	strh r0, [r4, #30]
_08035F1E:
	add r0, r4, #0
	bl sub_08027C60
_08035F24:
	add r4, #32
	add r5, #1
	mov r2, #2
	ldrsh r0, [r6, r2]
	cmp r5, r0
	bcc _08035EF0
_08035F30:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08035F3C:
	.4byte gUnk_03003806
_08035F40:
	.4byte 0x8182
