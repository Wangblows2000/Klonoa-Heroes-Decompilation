	thumb_func_start Cutscene_Draw
Cutscene_Draw:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #24
	add r6, r0, #0
	mov r10, r2
	add r2, r6, #0
	add r2, #228
	ldr r1, [r2, #0]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _080331EA
	mov r0, #3
	neg r0, r0
	and r1, r0
	str r1, [r2, #0]
	mov r1, #132
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r0, [r0, #0]
	mov r2, #185
	lsl r2, r2, #2
	add r1, r6, r2
	ldr r2, [r1, #0]
	mov r3, #186
	lsl r3, r3, #2
	add r1, r6, r3
	ldr r3, [r1, #0]
	mov r4, #188
	lsl r4, r4, #2
	add r1, r6, r4
	ldr r1, [r1, #0]
	str r1, [sp, #0]
	mov r7, #192
	lsl r7, r7, #2
	add r1, r6, r7
	str r1, [sp, #4]
	add r4, #20
	add r1, r6, r4
	str r1, [sp, #8]
	sub r7, #12
	add r1, r6, r7
	str r1, [sp, #12]
	add r4, #8
	add r1, r6, r4
	ldr r1, [r1, #0]
	str r1, [sp, #16]
	mov r1, r10
	bl StoryBg_Load
	mov r7, #212
	lsl r7, r7, #1
	add r0, r6, r7
	ldrh r0, [r0, #0]
	mov r2, #194
	lsl r2, r2, #2
	add r1, r6, r2
	ldr r2, [r1, #0]
	mov r1, r10
	bl StoryObj_Load
	b _08033462
_080331EA:
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _0803321E
	mov r0, #5
	neg r0, r0
	and r1, r0
	str r1, [r2, #0]
	mov r3, #132
	lsl r3, r3, #1
	add r0, r6, r3
	ldr r0, [r0, #0]
	mov r4, #185
	lsl r4, r4, #2
	add r1, r6, r4
	ldr r1, [r1, #0]
	mov r7, #192
	lsl r7, r7, #2
	add r2, r6, r7
	ldr r2, [r2, #0]
	add r4, #32
	add r3, r6, r4
	ldr r3, [r3, #0]
	bl StoryBg_QueueParts12
	b _08033462
_0803321E:
	mov r0, #16
	and r0, r1
	cmp r0, #0
	bne _08033228
	b _08033378
_08033228:
	ldr r7, _08033240
	add r0, r6, r7
	ldrh r0, [r0, #0]
	cmp r0, #4
	bls _08033234
	b _08033348
_08033234:
	lsl r0, r0, #2
	ldr r1, _08033244
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08033240:
	.4byte 0x2DA
_08033244:
	.4byte _08033248
_08033248:
	.4byte _0803325C
	.4byte _08033278
	.4byte _080332A6
	.4byte _080332C4
	.4byte _080332EE
_0803325C:
	mov r1, #132
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r0, [r0, #0]
	mov r2, #188
	lsl r2, r2, #2
	add r1, r6, r2
	ldr r1, [r1, #0]
	mov r3, #189
	lsl r3, r3, #2
	add r2, r6, r3
	bl StoryBg_DecompressPart0
	b _08033348
_08033278:
	mov r4, #188
	lsl r4, r4, #2
	add r0, r6, r4
	mov r7, #189
	lsl r7, r7, #2
	add r4, r6, r7
	ldr r1, [r0, #0]
	ldr r0, [r4, #0]
	add r5, r1, r0
	mov r1, #132
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r0, [r0, #0]
	mov r3, #192
	lsl r3, r3, #2
	add r2, r6, r3
	add r7, #16
	add r3, r6, r7
	str r4, [sp, #0]
	add r1, r5, #0
	bl StoryBg_DecompressParts12
	b _08033348
_080332A6:
	mov r1, #132
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r0, [r0, #0]
	mov r2, #185
	lsl r2, r2, #2
	add r1, r6, r2
	ldr r1, [r1, #0]
	mov r3, #188
	lsl r3, r3, #2
	add r2, r6, r3
	ldr r2, [r2, #0]
	bl StoryBg_UploadPart0
	b _08033348
_080332C4:
	mov r4, #188
	lsl r4, r4, #2
	add r0, r6, r4
	mov r7, #189
	lsl r7, r7, #2
	add r3, r6, r7
	ldr r1, [r0, #0]
	ldr r0, [r3, #0]
	add r5, r1, r0
	mov r1, #132
	lsl r1, r1, #1
	add r0, r6, r1
	ldr r0, [r0, #0]
	mov r2, #185
	lsl r2, r2, #2
	add r1, r6, r2
	ldr r1, [r1, #0]
	add r2, r5, #0
	bl StoryBg_UploadParts12
	b _08033348
_080332EE:
	mov r3, #132
	lsl r3, r3, #1
	add r0, r6, r3
	ldr r0, [r0, #0]
	mov r4, #186
	lsl r4, r4, #2
	add r1, r6, r4
	ldr r1, [r1, #0]
	mov r7, #188
	lsl r7, r7, #2
	add r5, r6, r7
	ldr r2, [r5, #0]
	add r4, #12
	add r3, r6, r4
	add r7, #28
	add r4, r6, r7
	ldr r4, [r4, #0]
	str r4, [sp, #0]
	bl StoryBg_BuildMap
	ldr r1, [r5, #0]
	add r0, r6, #0
	bl Cutscene_UpdateBg0ColorMode
	mov r1, #212
	lsl r1, r1, #1
	add r0, r6, r1
	ldrh r0, [r0, #0]
	mov r2, #194
	lsl r2, r2, #2
	add r1, r6, r2
	ldr r2, [r1, #0]
	mov r1, r10
	bl StoryObj_Load
	mov r3, #214
	lsl r3, r3, #1
	add r0, r6, r3
	ldrb r0, [r0, #0]
	cmp r0, #6
	beq _08033348
	ldr r4, _08033370
	add r1, r6, r4
	mov r0, #1
	strb r0, [r1, #0]
_08033348:
	ldr r7, _08033374
	add r1, r6, r7
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #5
	beq _0803335C
	b _08033462
_0803335C:
	mov r0, #0
	strh r0, [r1, #0]
	add r2, r6, #0
	add r2, #228
	ldr r0, [r2, #0]
	mov r1, #17
	neg r1, r1
	and r0, r1
	str r0, [r2, #0]
	b _08033462
_08033370:
	.4byte 0x1AD
_08033374:
	.4byte 0x2DA
_08033378:
	mov r0, #128
	lsl r0, r0, #1
	and r1, r0
	cmp r1, #0
	beq _08033462
	ldr r1, _08033398
	add r0, r6, r1
	ldrh r0, [r0, #0]
	cmp r0, #2
	beq _080333BC
	cmp r0, #2
	bgt _0803339C
	cmp r0, #0
	beq _080333A6
	b _08033422
	.align 2, 0
_08033398:
	.4byte 0x2DA
_0803339C:
	cmp r0, #3
	beq _080333DA
	cmp r0, #4
	beq _080333FE
	b _08033422
_080333A6:
	mov r2, #132
	lsl r2, r2, #1
	add r0, r6, r2
	ldr r0, [r0, #0]
	mov r3, #188
	lsl r3, r3, #2
	add r1, r6, r3
	ldr r1, [r1, #0]
	bl StoryPicture2_Load
	b _08033422
_080333BC:
	mov r4, #132
	lsl r4, r4, #1
	add r0, r6, r4
	ldr r0, [r0, #0]
	mov r7, #185
	lsl r7, r7, #2
	add r1, r6, r7
	ldr r1, [r1, #0]
	mov r3, #188
	lsl r3, r3, #2
	add r2, r6, r3
	ldr r2, [r2, #0]
	str r2, [sp, #0]
	mov r2, #0
	b _080333F6
_080333DA:
	mov r4, #132
	lsl r4, r4, #1
	add r0, r6, r4
	ldr r0, [r0, #0]
	mov r7, #185
	lsl r7, r7, #2
	add r1, r6, r7
	ldr r1, [r1, #0]
	mov r3, #188
	lsl r3, r3, #2
	add r2, r6, r3
	ldr r2, [r2, #0]
	str r2, [sp, #0]
	mov r2, #1
_080333F6:
	mov r3, #2
	bl StoryPicture2_QueueSlice
	b _08033422
_080333FE:
	mov r4, #132
	lsl r4, r4, #1
	add r0, r6, r4
	ldr r0, [r0, #0]
	mov r7, #186
	lsl r7, r7, #2
	add r1, r6, r7
	ldr r1, [r1, #0]
	mov r2, #188
	lsl r2, r2, #2
	add r4, r6, r2
	ldr r2, [r4, #0]
	bl StoryPicture2_ShowMap
	ldr r1, [r4, #0]
	add r0, r6, #0
	bl Cutscene_UpdateBg0ColorMode
_08033422:
	ldr r3, _080334C4
	add r1, r6, r3
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	lsr r0, r0, #16
	cmp r0, #1
	bne _08033438
	mov r0, #2
	strh r0, [r1, #0]
_08033438:
	ldrh r0, [r1, #0]
	cmp r0, #5
	bne _08033462
	mov r0, #0
	strh r0, [r1, #0]
	add r2, r6, #0
	add r2, #228
	ldr r1, [r2, #0]
	ldr r0, _080334C8
	and r1, r0
	str r1, [r2, #0]
	mov r4, #132
	lsl r4, r4, #1
	add r0, r6, r4
	ldr r0, [r0, #0]
	cmp r0, #11
	beq _08033462
	mov r0, #128
	lsl r0, r0, #3
	orr r1, r0
	str r1, [r2, #0]
_08033462:
	mov r7, #128
	lsl r7, r7, #1
	add r0, r6, r7
	ldr r1, [r0, #0]
	cmp r1, #0
	bne _08033470
	b _0803358A
_08033470:
	mov r0, #0
	mov r9, r0
	mov r2, #134
	lsl r2, r2, #1
	add r0, r6, r2
	mov r3, r9
	str r3, [r0, #0]
	add r7, #16
	add r4, r6, r7
	mov r0, #0
	mov r8, r0
	add r5, r1, #0
	add r3, r6, r2
	add r7, r5, #0
	add r7, #176
_0803348E:
	ldr r1, [r7, #0]
	add r2, r5, #0
	add r2, #208
	cmp r1, #0
	beq _080334EA
	mov r0, #2
	and r1, r0
	cmp r1, #0
	bne _080334EA
	mov r1, #32
	ldrsh r0, [r7, r1]
	cmp r0, #1
	blt _080334DC
	cmp r0, #4
	ble _080334CC
	cmp r0, #8
	bgt _080334DC
	mov r0, #2
	ldrsb r0, [r2, r0]
	str r0, [r4, #0]
	str r5, [r4, #4]
	ldr r0, [r3, #0]
	add r0, #1
	str r0, [r3, #0]
	add r4, #8
	b _080334DC
	.align 2, 0
_080334C4:
	.4byte 0x2DA
_080334C8:
	.4byte 0xFFFFFEFF
_080334CC:
	add r0, r5, #0
	mov r2, #205
	lsl r2, r2, #2
	add r1, r6, r2
	str r3, [sp, #20]
	bl CutsceneContext_UpdateBgScroll
	ldr r3, [sp, #20]
_080334DC:
	mov r0, #1
	add r9, r0
	add r0, r6, #0
	add r0, #252
	ldr r0, [r0, #0]
	cmp r9, r0
	bge _080334F8
_080334EA:
	mov r1, #1
	add r8, r1
	add r7, #228
	add r5, #228
	mov r2, r8
	cmp r2, #15
	ble _0803348E
_080334F8:
	mov r3, #0
	mov r9, r3
	mov r4, #134
	lsl r4, r4, #1
	add r5, r6, r4
	ldr r1, [r5, #0]
	cmp r1, #0
	beq _08033584
	mov r7, #136
	lsl r7, r7, #1
	add r4, r6, r7
	ldr r3, _0803353C
	add r0, r4, #0
	mov r2, #8
	bl qsort
	mov r0, #0
	mov r8, r0
	ldr r0, [r5, #0]
	cmp r9, r0
	bge _08033572
_08033522:
	ldr r5, [r4, #4]
	add r0, r5, #0
	add r0, #208
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #6
	bne _08033540
	add r0, r5, #0
	add r1, r6, #0
	mov r2, r10
	bl CutsceneSprite_DrawPortrait
	b _08033560
_0803353C:
	.4byte Cutscene_CompareFirstWord
_08033540:
	cmp r0, #7
	bne _08033552
	add r0, r5, #0
	add r1, r6, #0
	mov r2, r10
	bl CutsceneSprite_DrawText
	add r9, r0
	b _08033560
_08033552:
	cmp r0, #8
	bne _08033560
	add r0, r5, #0
	add r1, r6, #0
	mov r2, r10
	bl CutsceneSprite_DrawPicture
_08033560:
	mov r2, #1
	add r8, r2
	add r4, #8
	mov r3, #134
	lsl r3, r3, #1
	add r0, r6, r3
	ldr r0, [r0, #0]
	cmp r8, r0
	blt _08033522
_08033572:
	mov r4, r9
	cmp r4, #0
	beq _08033584
	mov r7, #202
	lsl r7, r7, #1
	add r0, r6, r7
	ldr r0, [r0, #0]
	bl StoryText_FlushGlyphsIfPending
_08033584:
	add r0, r6, #0
	bl Cutscene_UpdateLcdRegs
_0803358A:
	add sp, #24
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
