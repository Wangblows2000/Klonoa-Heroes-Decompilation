	thumb_func_start GameModeStage_Init
GameModeStage_Init:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	bl BossKill_ClearPending
	ldr r7, _080506AC
	mov r1, #178
	lsl r1, r1, #1
	add r0, r7, r1
	mov r5, #0
	str r5, [r0, #0]
	ldr r2, _080506B0
	add r0, r7, r2
	strb r5, [r0, #0]
	mov r3, #180
	lsl r3, r3, #1
	add r0, r7, r3
	strb r5, [r0, #0]
	add r1, #5
	add r0, r7, r1
	strb r5, [r0, #0]
	bl Shadow_EnableBlend
	mov r2, #130
	lsl r2, r2, #1
	add r0, r7, r2
	strb r5, [r0, #0]
	ldr r3, _080506B4
	add r0, r7, r3
	strb r5, [r0, #0]
	mov r1, #131
	lsl r1, r1, #1
	add r0, r7, r1
	strb r5, [r0, #0]
	add r2, #152
	add r0, r7, r2
	str r5, [r0, #0]
	bl Party_GetActiveMember
	mov r3, #172
	lsl r3, r3, #1
	add r6, r7, r3
	str r0, [r6, #0]
	bl Game_ResetGraphics
	mov r0, #246
	add r0, r0, r7
	mov r8, r0
	ldr r0, _080506B8
	mov r1, r8
	strh r0, [r1, #0]
	add r0, r7, #0
	bl Camera_InitView
	bl EnemyPalette_Reset
	mov r2, #202
	lsl r2, r2, #1
	add r1, r7, r2
	mov r0, #12
	strb r0, [r1, #0]
	ldr r3, _080506BC
	add r1, r7, r3
	mov r0, #8
	strb r0, [r1, #0]
	add r0, r7, #0
	add r0, #205
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	bl Stage_LoadCommonObjGraphics
	bl Hud_Init
	bl Map_Load
	bl PaletteAnim_SpawnForStage
	ldr r4, _080506C0
	strh r5, [r4, #0]
	ldr r0, _080506C4
	bl Intr_SetVBlankCallback
	mov r0, #1
	strh r0, [r4, #0]
	bl SpeechText_LoadGraphics
	ldr r0, _080506C8
	ldr r1, _080506CC
	bl IoRegs_Set
	ldr r0, _080506D0
	ldr r1, _080506D4
	bl IoRegs_Set
	ldr r0, _080506D8
	ldr r1, _080506DC
	bl IoRegs_Set
	ldr r0, _080506E0
	mov r1, #176
	bl IoRegs_Set
	ldr r0, _080506E4
	mov r1, #160
	bl IoRegs_Set
	ldr r0, _080506E8
	ldr r1, _080506EC
	bl IoRegs_Set
	ldr r0, _080506F0
	mov r1, #1
	bl IoRegs_Set
	ldr r1, _080506F4
	ldr r2, _080506F8
	add r0, r2, #0
	strh r0, [r1, #0]
	ldr r0, _080506FC
	mov r1, #24
	bl IoRegs_Set
	ldr r0, [r6, #0]
	bl Party_SetActiveMember
	mov r3, #182
	lsl r3, r3, #1
	add r0, r7, r3
	str r5, [r0, #0]
	ldrb r0, [r7, #1]
	add r0, #1
	strb r0, [r7, #1]
	swi #2
	bl Camera_CenterOnTarget
	add r0, r7, #0
	add r0, #12
	ldr r2, _08050700
	add r1, r2, #0
	add r1, #98
	mov r3, #0
	ldrsh r1, [r1, r3]
	add r2, #100
	mov r3, #0
	ldrsh r2, [r2, r3]
	bl Map_UpdateScroll
	mov r1, #132
	lsl r1, r1, #1
	add r0, r7, r1
	ldr r0, [r0, #0]
	cmp r0, #0
	beq _08050682
	mov r1, #3
	bl Sound_FadeInPlayers
_08050682:
	bl DelayedVoice_Spawn
	swi #2
	mov r0, #128
	lsl r0, r0, #19
	mov r2, r8
	ldrh r1, [r2, #0]
	bl IoRegs_Set
	bl Stage_SelectTitleForMap
	bl Sound_PlayStageBgm
	bl PauseMenu_Create
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080506AC:
	.4byte gGameState
_080506B0:
	.4byte 0x16B
_080506B4:
	.4byte 0x103
_080506B8:
	.4byte 0x5F60
_080506BC:
	.4byte 0x195
_080506C0:
	.4byte 0x4000208
_080506C4:
	.4byte Game_VBlankCallback
_080506C8:
	.4byte 0x4000008
_080506CC:
	.4byte 0x704
_080506D0:
	.4byte 0x4000050
_080506D4:
	.4byte 0x3F42
_080506D8:
	.4byte 0x4000052
_080506DC:
	.4byte 0x80C
_080506E0:
	.4byte 0x4000042
_080506E4:
	.4byte 0x4000046
_080506E8:
	.4byte 0x4000048
_080506EC:
	.4byte 0x1F3F
_080506F0:
	.4byte 0x400004A
_080506F4:
	.4byte 0x4000200
_080506F8:
	.4byte 0x2003
_080506FC:
	.4byte 0x4000004
_08050700:
	.4byte gInput
