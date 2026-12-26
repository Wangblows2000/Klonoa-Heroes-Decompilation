	thumb_func_start CutsceneSprite_DrawText
CutsceneSprite_DrawText:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #12
	add r6, r0, #0
	add r7, r1, #0
	mov r0, #0
	mov r9, r0
	add r2, r6, #0
	add r2, #176
	ldr r1, [r2, #0]
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _08032948
	mov r0, #9
	neg r0, r0
	and r1, r0
	str r1, [r2, #0]
	add r0, r6, #0
	add r0, #224
	ldr r4, [r0, #0]
	mov r8, r0
	cmp r4, #0
	beq _080328C6
	mov r1, #202
	lsl r1, r1, #1
	add r0, r7, r1
	ldr r0, [r0, #0]
	add r1, r6, #0
	add r1, #216
	ldr r2, [r1, #0]
	sub r1, #5
	mov r3, #0
	ldrsb r3, [r1, r3]
	add r1, r4, #0
	bl StoryText_BufferString
	add r1, r6, #0
	add r1, #212
	strh r0, [r1, #0]
	mov r2, #1
	mov r9, r2
	b _08032948
_080328C6:
	mov r1, #200
	lsl r1, r1, #2
	add r0, r7, r1
	ldr r0, [r0, #0]
	cmp r0, #0
	beq _08032948
	add r4, r6, #0
	add r4, #192
	mov r2, #0
	ldrsh r1, [r4, r2]
	bl StoryArchive_GetFile
	mov r1, r8
	str r0, [r1, #0]
	add r0, r6, #0
	add r0, #188
	mov r2, #0
	ldrsh r0, [r0, r2]
	cmp r0, #5
	bne _0803291C
	mov r1, #198
	lsl r1, r1, #2
	add r0, r7, r1
	ldrh r0, [r0, #0]
	ldr r2, _080329B4
	add r1, r7, r2
	ldrh r1, [r1, #0]
	bl SceneViewed_GetStageMask
	lsl r0, r0, #16
	lsr r5, r0, #16
	mov r1, #0
	ldrsh r0, [r4, r1]
	asr r5, r0
	mov r0, #1
	and r5, r0
	cmp r5, #0
	bne _0803291C
	mov r2, #201
	lsl r2, r2, #2
	add r0, r7, r2
	mov r1, r8
	str r0, [r1, #0]
_0803291C:
	mov r2, r8
	ldr r4, [r2, #0]
	cmp r4, #0
	beq _08032948
	mov r1, #202
	lsl r1, r1, #1
	add r0, r7, r1
	ldr r0, [r0, #0]
	add r1, r6, #0
	add r1, #216
	ldr r2, [r1, #0]
	sub r1, #5
	mov r3, #0
	ldrsb r3, [r1, r3]
	add r1, r4, #0
	bl StoryText_BufferString
	add r1, r6, #0
	add r1, #212
	strh r0, [r1, #0]
	mov r2, #1
	add r9, r2
_08032948:
	mov r7, #212
	add r7, r7, r6
	mov r8, r7
	mov r1, #0
	ldrsh r0, [r7, r1]
	cmp r0, #0
	blt _080329A4
	add r7, r6, #0
	add r7, #224
	ldr r0, [r7, #0]
	cmp r0, #0
	beq _080329A4
	ldr r0, [r6, #0]
	bl FixedToIntRound
	add r4, r0, #0
	ldr r0, [r6, #4]
	bl FixedToIntRound
	add r3, r0, #0
	add r0, r6, #0
	add r0, #215
	ldrb r1, [r0, #0]
	neg r0, r1
	orr r0, r1
	lsr r5, r0, #31
	ldr r0, [r7, #0]
	mov r2, r8
	mov r7, #0
	ldrsh r1, [r2, r7]
	add r2, r6, #0
	add r2, #211
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	str r2, [sp, #0]
	add r2, r6, #0
	add r2, #210
	ldrb r2, [r2, #0]
	lsl r2, r2, #24
	asr r2, r2, #24
	str r2, [sp, #4]
	str r5, [sp, #8]
	add r2, r4, #0
	bl StoryText_DrawString
_080329A4:
	mov r0, r9
	add sp, #12
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_080329B4:
	.4byte 0x31E
