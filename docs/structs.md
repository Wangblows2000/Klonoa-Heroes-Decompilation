# Struct fields

Why each field in `include/structs.h` has its name. Offsets are hexadecimal. A name of the form `aOrB` marks bytes that different users of the struct use for different things. "(uncertain)" marks names inferred from position, copies or data, not from a direct use. The text can mention older names of functions, structs and fields.

The views of loaded files (`CtHeader`, `ArchiveFile`, `AnimFile`, `AnimDirections`, `AnimFrames`, `AnimFrame`, `SpritePart`, `TextFile`) follow [formats.md](formats.md).

## Fields without a name

The game only clears or sets these, or never reads them.

| Struct | Field | What is known |
|---|---|---|
| AttackData | `unk_02` | no reader in src; ROM column is 0 for enemies, 1 or 2 for players, meaning not shown |
| AttackData | `unk_04` | no reader; ROM values 0, 1, 3 only, meaning not shown |
| AttackData | `unk_06` | no reader; ROM values 0 or 2, meaning not shown |
| AttackData | `unk_08` | no reader; ROM values 0 or 3, meaning not shown |
| AttackData | `unk_0A` | no reader; ROM values 0, 3, 4, 15, meaning not shown |
| AttackData | `unk_10` | no reader; always equal to unk_12 (10, 15, 20, 30), meaning not shown |
| AttackData | `unk_12` | no reader; always equal to unk_10, meaning not shown |
| AttackData | `unk_14` | no reader; 5 in player tables, 0 for enemies, meaning not shown |
| AttackData | `unk_16` | no reader; 3 in player tables, 0 for enemies, meaning not shown |
| AttackData | `unk_18` | no reader; 0, 1 or 2, meaning not shown |
| CutsceneContext | `unk_C8` | only cleared by CutsceneContext_Init, never read |
| Entity1CData | `unk_0A` | Entity1C_State1 only clears it next to blockedDirs/checkDir; no reader and no other value |
| Entity6EData | `unk_00` | Entity6E_Spawn sets 1; no reader |
| GameState | `unk_02` | only cleared by Game_InitMode, never read |
| GameState | `unk_110` | only cleared by AgbMain, never read |
| GameState | `unk_124` | only cleared by Entity_UpdateAll, never read |
| GameState | `unk_DA` | only cleared by Game_InitNewGame, never read |
| GameState | `unk_E8` | only cleared by Camera_InitView, never read |
| GameState | `unk_EA` | only cleared by Camera_InitView, never read |
| GameState | `unk_EE` | only cleared by Game_InitNewGame, never read |
| GameState | `unk_F8` | only cleared by AgbMain, never read |
| Input | `unk_58` | only cleared in System_Init, never read |
| KlonoaAttack5Data | `unk_08` | only cleared in KlonoaAttack5_Init, never read |
| KlonoaAttack7Data | `unk_04` | only cleared in KlonoaAttack7_Init, never read |
| KlonoaAttack7Data | `unk_08` | only cleared in KlonoaAttack7_Init, never read |
| Menu | `unk_432` | Inventory_InitNewGame sets 20 after the weapon and armor limits; never read, and no real limit (accessories 30, key items 32) is 20 |
| Menu | `unk_434` | Inventory_InitNewGame sets 20 after the weapon and armor limits; never read, and no real limit (accessories 30, key items 32) is 20 |
| SoundTestData | `unk_00` | only cleared (SoundTest_Create, SoundTest_StateProgramInit), never read |
| SoundTestData | `unk_04` | only cleared (SoundTest_Create, SoundTest_StateProgramInit), never read |
| WorldMapWork | `unk_1504` | only cleared by WorldMap_Init, never read |

## AccessoryBonusRecord

accessory record in Menu_DrawAccessoryBonuses, offsets as in docs/formats.md Items A

| Offset | Field | Evidence |
|---|---|---|
| 1C | `bonusAT` | Menu_DrawAccessoryBonuses, docs/formats.md Items A |
| 1E | `bonusSP` | Menu_DrawAccessoryBonuses, docs/formats.md Items A |
| 20 | `bonusDF` | Menu_DrawAccessoryBonuses, docs/formats.md Items A |
| 22 | `bonusAG` | Menu_DrawAccessoryBonuses, docs/formats.md Items A |
| 24 | `bonusHP` | Menu_DrawAccessoryBonuses, docs/formats.md Items A |

## AccessoryEffect

accessory slot record in Accessory_ApplyEffect

| Offset | Field | Evidence |
|---|---|---|
| 00 | `effectSubtype` | Accessory_ApplyEffect compares with subtype argument |
| 02 | `amount` | Accessory_ApplyEffect percent or tenths factor |
| 0A | `effectType` | Accessory_ApplyEffect compares with 1-10, -1 empty |

## AccessoryMenuCharacter

character block in AccessoryMenu_Update

| Offset | Field | Evidence |
|---|---|---|
| 00 | `stats` | same layout as CustomMenuInfo |
| A0 | `wornAccessories` | AccessoryMenu_Update stores the chosen accessory |

## AccessoryParams

same slot as array, Accessory_LoadEffects

| Offset | Field | Evidence |
|---|---|---|
| 00 | `params` | Accessory_LoadEffects fills from Item_GetParam |

## AccessoryPlayerStats

player stats view in Accessory_* functions

| Offset | Field | Evidence |
|---|---|---|
| 20 | `characterRecord` | Accessory_LoadEffects writes slots of the record |
| 27 | `characterIndex` | Accessory_LoadEffects passes it to Inventory_GetEquippedAccessoryCode |
| 2C | `statusFlags` | Accessory_LoadEffects sets 0xC00 |

## AccessoryRecordData

tail (0x44..) of a character record in Accessory_ShareExp

| Offset | Field | Evidence |
|---|---|---|
| 06 | `accessory0EffectType` | record 0x4A = first accessory slot (0x40) + 0A, AccessoryEffect.effectType; Accessory_ShareExp skips the member when both are negative (empty) |
| 08 | `accessory1Params` | record 0x4C = second accessory slot, six halfwords as AccessoryParams.params; Accessory_ShareExp tests [5], the effect type |
| 26 | `stageExp` | Accessory_ShareExp adds shared exp; output of Character_GetStageResults |

## AccessoryRecordId

id of accessory record in Inventory_GetEquippedAccessoryCode

| Offset | Field | Evidence |
|---|---|---|
| 00 | `character` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 01 | `category` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 02 | `digit1` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 03 | `digit2` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 04 | `digit3` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |

## AffineMatrix

Affine_SetRotation output, pa..pd for Oam_AllocAffine

| Offset | Field | Evidence |
|---|---|---|
| 00 | `pa` | Affine_SetRotation cos; Oam_AllocAffine 1st argument |
| 02 | `pb` | Affine_SetRotation sin; 2nd argument |
| 04 | `pc` | Affine_SetRotation -sin; 3rd argument |
| 06 | `pd` | Affine_SetRotation cos; 4th argument |

## ArmorCode

code string written by Inventory_GetEquippedArmorCode

| Offset | Field | Evidence |
|---|---|---|
| 00 | `character` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 01 | `category` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 02 | `digit1` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 03 | `digit2` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 04 | `digit3` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |

## ArmorRecordId

id of armor record in Inventory_GetEquippedArmorCode

| Offset | Field | Evidence |
|---|---|---|
| 00 | `character` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 01 | `category` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 02 | `digit1` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 03 | `digit2` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 04 | `digit3` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |

## AttackData

| Offset | Field | Evidence |
|---|---|---|
| 03 | `linkedAttack` | not read; in gKlonoaAttacks it holds the record number of the next attack in a cycle (5-6, 7-8, 9-10-11), 0 elsewhere (also for 12-15, although 12 combos into 13); Klonoa_Attack5Update combos 5 into 6, Klonoa_Attack7Swing 7 into 8 (uncertain) |

## AttackRecord

0x24-byte attack table record, same layout as AttackData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `type` | Klonoa_StartAttack, Guntz_BeginAttack, PangoBomb_Spawn dispatch index |
| 0C | `radius` | PangoBomb_ChainExplode collision box, same as AttackData.radius |
| 0E | `height` | PangoBomb_ChainExplode collision box, same as AttackData.height |

## BattleStats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | damage subtracted in Battle_CalcPlayerHitEnemy |
| 02 | `maxHp` | tenth is low HP limit |
| 04 | `attackData` | Battle_GetAttackOrigin reads reach, +1A targetMode |
| 14 | `attack` | base of damage |
| 16 | `special` | SP stat used for hit kinds 2 and 3 |
| 18 | `defense` | subtracted from damage |
| 1A | `agility` | hit and critical chance |
| 27 | `characterIndex` | SpeechText_Show(x*16+17) |
| 2C | `statusFlags` | 0x40000000 is the 75% ailment |
| 30 | `vulnerableKind` | Battle_CalcPlayerHitEnemy on the target: other attack kinds do a quarter, 0 any, 3 none except kind 3 |

## BestiaryDmaRegs

DMA3 registers, three volatile words

| Offset | Field | Evidence |
|---|---|---|
| 00 | `source` | DMA3 register order SAD, DAD, CNT |
| 04 | `dest` | DMA3 register order SAD, DAD, CNT |
| 08 | `control` | DMA3 register order SAD, DAD, CNT |

## BestiaryPreviewWork

argument of all Entity*_BestiaryInit/Draw and preview functions

| Offset | Field | Evidence |
|---|---|---|
| 00 | `sprite0` | preview Init/Draw first sprite |
| 04 | `sprite1` | preview Init/Draw second sprite |
| 08 | `sprite2` | preview Init/Draw third sprite |
| 0C | `sprite3` | preview Init/Draw fourth sprite |
| 10 | `sprite4` | preview Init/Draw fifth sprite |
| 20 | `offset0X` | Draw adds to X of sprite0 |
| 24 | `offset0Y` | Draw adds to Y of sprite0 |
| 28 | `offset0Z` | Draw adds to Z of sprite0 |
| 2C | `offset1X` | Draw adds to X of sprite1 |
| 30 | `offset1Y` | Draw adds to Y of sprite1 |
| 34 | `offset1Z` | Entity3E_BestiaryDraw adds to Z of sprite1 |
| 38 | `offset2X` | Draw adds to X of sprite2 |
| 3C | `offset2Y` | Draw adds to Y of sprite2 |
| 40 | `offset2ZOrPartHeight` | Entity3E/9A_BestiaryDraw add it to Z of sprite2; Entity7C_InitPreview stores the height of the part above the one below, Entity7C_PreviewPartFall adds it to the lower part Y |
| 44 | `offset3X` | Entity7C_DrawPreview adds to X of sprite3 |
| 48 | `offset3Y` | Entity7C_DrawPreview adds to Y of sprite3 |
| 4C | `offset3ZOrPartHeight` | third word of the sprite3 offset, Entity9A_BestiaryInit; Entity7C_InitPreview stores the height of the part above the one below, Entity7C_PreviewPartFall adds it to the lower part Y |
| 50 | `offset4X` | Entity7C_DrawPreview adds to X of sprite4 |
| 54 | `offset4Y` | Entity7C_DrawPreview adds to Y of sprite4 |
| 58 | `offset4ZOrPartHeight` | third word of the sprite4 offset, Entity9A_BestiaryInit; Entity7C_InitPreview stores the height of the part above the one below, Entity7C_PreviewPartFall adds it to the lower part Y |
| 80 | `stepOrTimer` | step number in Entity3F_BestiaryDraw and Entity80 previews; frame counter in Entity7C_DrawPreview and Entity33_BestiaryDraw |
| 84 | `timerOrAngle` | countdown in Entity3F_BestiaryDraw and Entity80_PreviewState0; rotation angle in Entity3E/9A_BestiaryDraw |
| 88 | `motionParam` | circle tilt angle (Entity3E/9A draw), height (Entity80 previews), fall speed of part 2 (Entity7C_DrawPreview), draw direction (Entity3F_BestiaryDraw) (uncertain) |
| 8C | `velocityY` | Entity80_PreviewState1/2/5 add it to the height and reduce it; Entity7C_DrawPreview fall speed of part 3 |
| 90 | `waitTimerOrFallSpeed` | Entity80_PreviewState2 sets 120, State3 counts down; Entity7C_DrawPreview fall speed of part 4 |

## BestiaryWork

| Offset | Field | Evidence |
|---|---|---|
| 00 | `savedScreenWidth` | GameState 0xE4 (then set to 240) saved in Bestiary_Init |
| 02 | `savedScreenHeight` | GameState 0xE6 (then set to 160) saved in Bestiary_Init |
| 04 | `state` | index into gBestiaryStates |
| 06 | `pictureIndex` | picture of the page being loaded, 0-5 (Bestiary_StateLoadPictures) |
| 07 | `fadeLevel` | Bestiary_SetFadeLevel argument |
| 08 | `entryIndex` | selected entry, page * 6 + cursor (Bestiary_StateGrid) |
| 0A | `page` | Bestiary_SetCursorPos, changed by L/R |
| 0C | `pageCursor` | entry within the page, 0-5 |
| 0E | `entryCount` | Archive_GetFileCount in Bestiary_StateInit |
| 10 | `pageCount` | entryCount / 6 |
| 12 | `prevPage` | compared with page in Bestiary_StateGrid |
| 14 | `prevEntryIndex` | compared with entryIndex in Bestiary_StateGrid |
| 16 | `paletteTimer` | 0-63 counter in Bestiary_AnimatePalette |
| 18 | `textScroll` | first description line (Bestiary_StateDetail) |
| 1A | `textLineCount` | limits textScroll to count - 7 |
| 1C | `prevTextScroll` | compared with textScroll in Bestiary_StateDetail |
| 1E | `fadeMode` | 1 fade in, 2 fade out, 0 done (Bestiary_UpdateFade) |
| 20 | `enemyDirection` | third (direction) argument of Sprite_Draw for enemySprite in Bestiary_DrawGridSprites and Bestiary_DrawDetailSprites, parallel to cursorDirection; stays 0 after the clear in Bestiary_Init |
| 21 | `cursorDirection` | Sprite_DrawBlend argument, advances when the animation ends |
| 22 | `textMapPage` | double buffer flag (Bestiary_FlipTextMap) |
| 23 | `pictureMapPage` | double buffer flag (Bestiary_FlipPictureMap) |
| 24 | `enemyX` | sprite position in Bestiary_DrawGridSprites |
| 28 | `enemyY` | sprite position in Bestiary_DrawGridSprites |
| 2C | `enemyZ` | sprite position in Bestiary_DrawGridSprites |
| 30 | `gridOffsetX` | added to enemyX in Bestiary_DrawGridSprites |
| 38 | `gridOffsetZ` | added to enemyZ in Bestiary_DrawGridSprites |
| 3C | `detailOffsetX` | added to enemyX in Bestiary_DrawDetailSprites |
| 44 | `detailOffsetZ` | added to enemyZ in Bestiary_DrawDetailSprites |
| 48 | `cursorX` | Bestiary_SetCursorPos, position of cursorSprite |
| 4C | `cursorY` | Bestiary_SetCursorPos |
| 50 | `cursorZ` | Bestiary_SetCursorPos |
| 54 | `enemySprite` | drawn at the enemy position in Bestiary_DrawGridSprites |
| 58 | `cursorSprite` | drawn at the cursor position in Bestiary_DrawGridSprites |
| 5C | `arrowTimer` | ScrollArrow_Draw animation counter, 0-24 |
| 5D | `clearedWithArrowTimer` | cleared together with arrowTimer after ScrollArrow_LoadGraphics in Bestiary_StateInit, never read; same byte after arrowTimer in the other three scroll arrow menus (uncertain) |
| 60 | `uiArchive` | gMenuPack file 3 with backgrounds and messages |
| 64 | `entryArchive` | decompressed gMenuPack file 4, one file per entry |
| 68 | `questionMarksAndPlaceholder` | Bestiary_StateInit: [0..2] glyph 12 of menu pack file 5 (full-width question mark), [3] text end, drawn as the name of a not yet defeated enemy in Bestiary_LoadEntry; [4] placeholder glyph (uiArchive file 11, heart) that Bestiary_DrawDescription replaces by the kill count |
| 72 | `enemyId` | entity type id set in Bestiary_LoadEntry, 0 when drawFunc draws the enemy |
| B4 | `textTile` | next free tile for Text_DrawToBg |
| B8 | `bgTile` | next free tile for Bg_LoadGraphic in Bestiary_StateInit |
| BC | `pictureTile` | next free tile for Bg_LoadGraphicQueued in Bestiary_LoadPagePicture |
| 180 | `textMap` | tilemap buffer queued by Bestiary_QueueTextMap |
| 1200 | `drawFunc` | called to draw enemies without own sprite (Bestiary_DrawGridSprites) |
| 1204 | `drawData` | first argument of drawFunc |

## BgScrollInfo2

| Offset | Field | Evidence |
|---|---|---|
| 00 | `affinePaPb` | element of gUnk_02033EC0, written by WorldMap_UpdateArea through Aff_02C16C.a and copied per line to 0x4000020 (BG2PA, BG2PB) |
| 08 | `affineRefX` | Aff_02C16C.x in WorldMap_UpdateArea, HBlank DMA to BG2X |
| 0C | `affineRefY` | Aff_02C16C.y in WorldMap_UpdateArea, HBlank DMA to BG2Y |

## BgScrollLayer

BgScroll_* layer argument

| Offset | Field | Evidence |
|---|---|---|
| 17 | `parallaxModeOrAutoSpeed` | BgScroll_Parallax/ParallaxInverted switch on it for the scroll ratio; BgScroll_Wave passes it to BgScroll_GetAutoOffset as speed |
| 18 | `autoScrollDirection` | BgScroll_GetAutoOffset first argument |
| 1A | `autoSpeedOrWaveMode` | BgScroll_Parallax passes it to BgScroll_GetAutoOffset as speed; BgScroll_Wave switches on it for the wave type |
| 20 | `scrollX` | BgScroll_Parallax |
| 22 | `scrollY` | BgScroll_Parallax |

## BomberEntity

bombing player entity in PangoBomb*_Spawn

| Offset | Field | Evidence |
|---|---|---|
| 04 | `posX` | PangoBomb13_Spawn bomb position |
| 08 | `posY` | PangoBomb13_Spawn bomb position |
| 0C | `posZ` | PangoBomb13_Spawn bomb position |
| 38 | `stats` | PangoBomb_Create |

## BomberStats

bombing player's stats in PangoBomb_Create

| Offset | Field | Evidence |
|---|---|---|
| 04 | `attack` | PangoBomb_Create copies attack record pointer |
| 08 | `attackArg` | PangoBomb_Create copies it to the bomb's stats 0x08; player word set from the 3rd argument of Player_SelectAttackTable, always 0 (uncertain) |
| 14 | `attackPower` | copied to bomb stats 0x14, attack in Battle_CalcPlayerHitEnemy |
| 16 | `specialPower` | copied to bomb stats 0x16 |
| 18 | `defense` | copied to bomb stats 0x18 |
| 1A | `agility` | copied to bomb stats 0x1A |
| 20 | `characterRecord` | PangoBomb_Create copies the record pointer |
| 26 | `bombCount` | PangoBomb2_Spawn increments, negative blocks PangoBomb_Create |
| 27 | `characterIndex` | PangoBomb_Create passes it to Inventory_GetEquippedWeaponCode |

## BossState

| Offset | Field | Evidence |
|---|---|---|
| 00 | `playerMask` | PlayerMask_Set/Test |
| 01 | `activeSoundCount` | Entity35_StartSound ++ |
| 02 | `pendingKillType` | BossKill_CommitPending |
| 04 | `menuState` | saved by TimeAttack and EventReplay |
| 08 | `timerStart` | BossTimer_Stop subtracts |
| 0C | `timerFrames` | BossTimer_Save |

## ChainLink

one 0x54-byte link, argument of ChainLink_Draw/Update

| Offset | Field | Evidence |
|---|---|---|
| 02 | `active` | Draw/Update skip when 0 |
| 04 | `posX` | Draw position; Update keeps it near the next link |
| 08 | `posY` | Update keeps it within 0x100 of the next link |
| 0C | `posZ` | Draw/Update Z |
| 44 | `armSideLink` | Entity86_State3 passes the arm, then the previous link; Update walks to the arm with it |
| 48 | `bodySideLink` | Entity86_State3 stores link i + 1; 0 on the last link, which hangs on the body |
| 4C | `attachState` | ChainLink_Init sets 1, ChainLink_Update sets -1 when chainReleased; a link with no bodySideLink and a negative value is deactivated |
| 50 | `angle` | Draw rotation, -1 = compute with ArcTan2 |

## ChainLinkInfo

| Offset | Field | Evidence |
|---|---|---|
| 02 | `active` | ChainLink_Init sets 1; Draw/Update skip when 0 |
| 04 | `linkData` | ChainLink_Init fills it through casts: position at 0x04, direction 0x2F, armSideLink 0x44, bodySideLink 0x48, attachState 0x4C, angle 0x50; same bytes as ChainLink posX..angle |

## ChainLinkInfo2

| Offset | Field | Evidence |
|---|---|---|
| 04 | `posX` | Update link X |
| 08 | `posY` | Update link Y |
| 0C | `posZ` | Update link Z |
| 44 | `armSideLink` | Update loop walks toward the arm entity |
| 48 | `bodySideLink` | Update neighbour toward the body, cleared on release |

## ChainLinkInfo3

| Offset | Field | Evidence |
|---|---|---|
| 04 | `posX` | Update link X |
| 08 | `posY` | Update link Y |
| 0C | `posZ` | Update link Z |

## ChainLinkInfo4

| Offset | Field | Evidence |
|---|---|---|
| 04 | `posX` | Draw link X |
| 08 | `posY` | Draw link Y |
| 0C | `posZ` | Draw link Z |

## ChainLinkWork

| Offset | Field | Evidence |
|---|---|---|
| 07 | `partCommands` | Entity7C part command bits; Update picks the arm side with bit 4 |
| 20 | `bodyPart` | ChainLink_Update hangs the free chain end on its x/y/z; same slot as Entity7CWork parts[0], the 7C body |
| 40 | `leftArm` | Update loop end entity; Entity86_Spawn slot |
| 44 | `rightArm` | Update loop end entity; Entity87_Spawn slot |
| 48 | `chainReleased` | Entity86_State5 sets; Update detaches the link |

## CharSwitchData

| Offset | Field | Evidence |
|---|---|---|
| 08 | `previousCharacter` | entity 0x4C (Ent_038D44.f4C): CharSwitch_Start stores its argument, the character being left; the animation is chosen by it and characterIndex |
| 0C | `characterIndex` | Party_SetActiveMember argument |

## CharacterData

| Offset | Field | Evidence |
|---|---|---|
| 14 | `attackType` | record 0x58 (B6C_03ED80.f58) set by Character_SetAttackType; same slot as PlayerData.attackType |
| 20 | `stats` | Character_CheckLevelUp writes hp and max hp through it |
| 26 | `stageExp` | Character_GetStageResults exp output |

## CharacterGraphicsArchive

offset archive of character pictures in Menu_LoadCharacterGraphics

| Offset | Field | Evidence |
|---|---|---|
| 04 | `topLeftPieceOffset` | Menu_LoadCharacterGraphics loads four pictures (96x96 body, 48x24 name panel, 96x48 weapon and 96x48 armor picture) that are cut into OBJ pieces; first piece is top left in all, by the Oam_AddPriority positions in CustomMenu_Update, Shop_DrawCharacterPanel, Shop_DrawWeaponInfo |
| 08 | `topSecondPieceOffset` | second piece of the top row in all four pictures (right in body and equipment picture, middle in the name panel) |
| 0C | `bottomLeftOrTopRightPieceOffset` | bottom left piece of the body and equipment pictures, top right piece of the name panel (Menu_LoadCharacterGraphics) |
| 10 | `bottomRowPieceOffset` | piece of the bottom row in all four: body right, name panel left, equipment picture middle (Menu_LoadCharacterGraphics) |
| 14 | `bottomMiddleOrRightPieceOffset` | name panel bottom middle, equipment picture bottom right (Menu_LoadCharacterGraphics) |
| 18 | `bottomRightPieceOffset` | name panel only, bottom right 16x8 piece (Menu_LoadCharacterGraphics) |

## CharacterGrowthTable

| Offset | Field | Evidence |
|---|---|---|
| 08 | `characterStride` | Character_GetGrowthStat multiplies by character index |
| 0C | `expEntryCount` | ROM 0x259E0C = 64; Character_GetGrowthStat skips expEntryCount * expEntrySize bytes, the experience table before the stats |
| 0E | `expEntrySize` | ROM 0x259E0E = 2, bytes per experience entry, see expEntryCount |
| 18 | `statCount` | Character_GetGrowthStat columns per row |
| 1A | `rowsPerLevel` | Character_GetGrowthStat rows per level |
| 1C | `dataOffset` | Character_GetExpForLevel offset of the values |

## CharacterInventory

Menu blocks at 0x14 stride 0xA4: one character's points, weapons, armor, worn accessories (Save_WriteInventory)

| Offset | Field | Evidence |
|---|---|---|
| 00 | `stats` | [0] level, [2]-[5] AT SP DF AG points, [6] free points (Save_WriteInventory, Inventory_InitNewGame) |
| 0E | `equippedWeapon` | position in weapons, saved at 0x0A |
| 10 | `weaponCount` | saved at 0x0C |
| 12 | `weapons` | weapon item indices, saved at 0x10 |
| 54 | `newWeaponBits` | bit per newly gained weapon (Inventory_DiscardNewItems) |
| 58 | `equippedArmor` | position in armor list, saved at 0x24 |
| 5A | `armorCount` | saved at 0x26 |
| 5C | `armors` | armor item indices, saved at 0x28 |
| 9C | `newArmorBits` | bit per newly gained armor (Inventory_DiscardNewItems) |
| A0 | `wornAccessories` | positions in accessory list, 0 none, saved at 0x3C |

## CharacterInventorySetup

same 0xA4 block, used in Inventory_SetupEquipment only

| Offset | Field | Evidence |
|---|---|---|
| 00 | `stats` | same layout as CustomMenuInfo |
| 0E | `equippedWeapon` | same layout as CustomMenuInfo |
| 10 | `weaponCount` | same layout as CustomMenuInfo |
| 54 | `newWeaponBits` | same layout as CustomMenuInfo |
| 58 | `equippedArmor` | same layout as CustomMenuInfo |
| 5A | `armorCount` | same layout as CustomMenuInfo |
| 9C | `newArmorBits` | same layout as CustomMenuInfo |
| A0 | `wornAccessories` | same layout as CustomMenuInfo |

## ChargeEffectData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | ChargeEffect_WaitSound |
| 0C | `player` | ChargeEffect_Draw reads its stats |

## ChargeEffectInfo

| Offset | Field | Evidence |
|---|---|---|
| 02 | `state` | ++ in ChargeEffect_Start |
| 2F | `direction` | Sprite_SetAnim argument |
| 34 | `sprite` | ChargeEffect_Start Sprite_SetAnim argument, same as Entity.sprite |
| 3C | `callback` | ChargeEffect_Start stores ChargeEffect_Draw, same as Entity.callback |

## ChargeEffectStats

| Offset | Field | Evidence |
|---|---|---|
| 28 | `chargeTimer` | player's Stats.chargeTimer; ChargeEffect_Start waits for 90, ChargeEffect_WaitFull for 2 |
| 2C | `statusFlags` | bit 0x02000000 set in ChargeEffect_Spawn |

## CoinData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `bouncesLeft` | Coin_StateBounce counts down from 3 |
| 04 | `lifetime` | Coin_Update counts down, destroys at 0 |
| 08 | `visible` | Coin_Update blinks it in the last 90 frames |
| 0C | `tile` | Coin_Spawn sets 0x3F6-0x3FC by value; Pickup_Draw passes +0C to Sprite_DrawPartWithTile, which ORs it into OAM attribute 2 |

## CtHeader

Ct graphic header

| Offset | Field | Evidence |
|---|---|---|
| 02 | `width` | Ct_DrawMapToBuffer |
| 04 | `height` | Ct_DrawMapToBuffer |
| 18 | `tilemapSize` | Ct_CopyMap copy size and result; same header as WorldMapFile.tilemapSize |
| 1C | `tilemapOffset` | Ct_CopyMap copy source is header + this; same as WorldMapFile.tilemapOffset |

## CursorFrameDmaRegs

DMA3 registers in TopicMenu_BuildCursorFrame

| Offset | Field | Evidence |
|---|---|---|
| 00 | `source` | DMA3 register order SAD, DAD, CNT |
| 04 | `dest` | DMA3 register order SAD, DAD, CNT |
| 08 | `control` | DMA3 register order SAD, DAD, CNT |

## CursorFrameGraphic

CT graphic header built in TopicMenu_BuildCursorFrame

| Offset | Field | Evidence |
|---|---|---|
| 00 | `magic` | CT header (docs/formats.md Graphics), TopicMenu_BuildCursorFrame |
| 02 | `width` | CT header (docs/formats.md Graphics), TopicMenu_BuildCursorFrame |
| 04 | `height` | CT header (docs/formats.md Graphics), TopicMenu_BuildCursorFrame |
| 08 | `paletteOffset` | CT header (docs/formats.md Graphics), TopicMenu_BuildCursorFrame |
| 14 | `tilesOffset` | CT header (docs/formats.md Graphics), TopicMenu_BuildCursorFrame |
| 18 | `mapLength` | CT header (docs/formats.md Graphics), TopicMenu_BuildCursorFrame |
| 1C | `mapOffset` | CT header (docs/formats.md Graphics), TopicMenu_BuildCursorFrame |

## CustomMenuArmorRecord

armor record in CustomMenu_Update

| Offset | Field | Evidence |
|---|---|---|
| 08 | `nameAndStats` | name and stats of the armor record in CustomMenu_Update |

## CustomMenuWeaponRecord

weapon record in CustomMenu_Update

| Offset | Field | Evidence |
|---|---|---|
| 08 | `nameAndStats` | name, [9] and [10] stat limits in CustomMenu_Update |

## CutsceneCommand

script command read by CutsceneContext_ExecCommand and all command handlers

| Offset | Field | Evidence |
|---|---|---|
| 00 | `opcode` | CutsceneContext_ExecCommand: table in high byte, command in low byte |
| 02 | `param1` | first argument halfword of all commands |
| 04 | `param2` | second argument halfword (StoryCmd_JumpIfVarB value) |
| 06 | `param3` | third argument halfword (jump offset, ease vector) |
| 08 | `param4` | word argument, flag mask in Cutscene_ApplyDeferredFlags |

## CutsceneContext

| Offset | Field | Evidence |
|---|---|---|
| 00 | `posXOrStoryText` | Motion2D_Update position x (CutsceneSprite.posX); as gStoryWork the StoryText pointer in Story_Start; always accessed as a word |
| 02 | `posXHigh` | upper halfword of the word at 00, which all users read as s32 |
| 04 | `posYOrGlyphBuffer` | Motion2D_Update position y; as gStoryWork passed to StoryText_Init, which stores it in glyphBuffer |
| 08 | `velXOrCutscene` | Motion2D_Update adds it to x; as gStoryWork the cutscene given to Cutscene_Update in Story_UpdateScene |
| 0C | `velYOrContexts` | Motion2D_Update adds it to y; as gStoryWork passed to Cutscene_Init, which stores it in contexts |
| 10 | `accelXOrBgTileBuffer` | Motion2D_Update adds it to velocity x, StoryCmd_SetAcceleration target; as gStoryWork copied to bgTileBuffer |
| 14 | `accelYOrBgMapBuffer` | Motion2D_Update adds it to velocity y; as gStoryWork copied to bgMapBuffer in Story_Start |
| 18 | `targetXOrVignetteMapBuffer` | Motion2D_StartMoveTo target x; as gStoryWork copied to vignetteMapBuffer in Story_Start |
| 1C | `targetYOrDecompressBuffer` | Motion2D_StartMoveTo target y; as gStoryWork copied to decompressBuffer in Story_Start |
| 20 | `motionFlags` | Motion2D_Start and StoryCmd_SetAcceleration set bit 0, Motion2D_SetTarget bits 1 and 2 per axis, Motion2D_Stop clears bit 0 |
| 24 | `motionTimerOrObjBuffer` | Motion2D_SetTarget stores the duration, Motion2D_Update passes motionEaseDuration - this as elapsed time; as gStoryWork copied to objBuffer |
| 28 | `easeOrPaletteBuffer` | start of the EaseParams used by Motion2D_Update and Ease_Init; as gStoryWork copied to paletteBuffer |
| 32 | `motionEaseAxes` | EaseInfo at 0x28 + 0x0A; Motion2D_Update tests axis bits 1/2, Motion2D_SetLinearAxis stores the axis |
| 38 | `motionEaseDuration` | EaseInfo at 0x28 + 0x10; Motion2D_Update passes 38 - timer as elapsed time |
| 3C | `motionEaseSpeedSquareDelta` | EaseParams at 28, offset 14 = speedSquareDelta, written by Ease_Init and read by Ease_Evaluate |
| 40 | `scaleX` | StoryCmd_SetScale; CutsceneContext_Init 0x100; clamped by Cutscene_ClampScale |
| 44 | `scaleY` | CutsceneContext_Init 0x100, second scale component |
| 4C | `scaleVelY` | the scale motion starts at 40 (Motion2D_Clear(&p->scaleX)); offset 0C is velocity y |
| 58 | `scaleTargetX` | scale motion at 40, offset 18 = target x in Motion2D_StartMoveTo, clamped by Vec2_ClampScale |
| 5C | `scaleTargetY` | scale motion at 40, offset 1C = target y in Motion2D_StartMoveTo, clamped by Vec2_ClampScale |
| 60 | `scaleMotionFlags` | motion flags of the scale motion (0x40 + 0x20); StoryCmd_SetScaleAcceleration sets active bit |
| B0 | `actorFlags` | StoryCmd_StartActor sets 1 (in use), 2 hidden, 4 load portrait, 8 load text |
| B4 | `script` | command pointer read by CutsceneContext_ExecCommand and advanced by every command |
| B8 | `returnScript` | StoryCmd_Call saves return address, StoryCmd_Return restores it |
| BC | `actorId` | StoryCmd_SetActorObj stores it; Cutscene_FindContextById compares it |
| BE | `graphicId` | StoryCmd_SetGraphic; passed to StorySprite_GetPalette/StorySprite_Load |
| C0 | `contentIndex` | sub-graphic, text or picture number set by CutsceneCmd_ShowPortrait/ShowText/ShowPicture |
| C2 | `waitTimer` | StoryCmd_Wait sets, CutsceneContext_RunScript counts down before running commands |
| C4 | `moveDuration` | StoryCmd_SetDuration; duration in Motion2D_StartMoveBy/MoveTo and Motion1D_InitEase |
| CC | `loopCounters` | StoryCmd_Loop, two counters |
| D0 | `actorType` | StoryActor_IsObjType tests 5-8; Cutscene_Draw switches on it |
| D2 | `drawPriority` | Cutscene_Draw sort key and priority argument of Oam_AddPriority |
| D3 | `paletteSlot` | CutsceneCmd_SetSlotPalette; palette argument of Oam_AddPriority and StorySprite_Load |
| D4 | `tileNumber` | result of StorySprite_Load, tile argument of Oam_AddPriority |
| D6 | `flip` | CutsceneCmd_SetSpriteFlip 0-3, shifted into the OAM flip bits |
| D8 | `palette` | StorySprite_GetPalette result, source of PaletteFade_StartFromColor |
| DC | `pivotFlags` | StoryCmd_SetDebugC; CutsceneSprite_GetAffineScreenPos passes it to Cutscene_RotateOffset as edge bits |
| DD | `pictureSlot` | CutsceneCmd_ShowPicture result of Cutscene_FindPictureSlot |
| DE | `pictureFrame` | CutsceneCmd_SetPictureFrame |
| E0 | `text` | string pointer set by CutsceneCmd_ShowText, drawn by CutsceneSprite_DrawText |
| E4 | `sceneFlags` | StoryCmd_ChangeFlags/JumpIfFlags mask word; 0x80 scene end, 2/0x10/0x100 background loads |
| E8 | `deferredFlagCount` | StoryCmd_ChangeFlags increments, Cutscene_Update drains |
| EC | `deferredFlagCmds` | StoryCmd_ChangeFlags queues commands, Cutscene_Update applies them |
| FC | `contextCount` | Cutscene_AllocContext increments, loop limit in Cutscene_Update |
| 100 | `contexts` | array of 16 actor contexts, Cutscene_Init/Cutscene_AllocContext |
| 104 | `currentContextIndex` | Cutscene_Update stores loop index before running a context |
| 108 | `backgroundId` | CutsceneCmd_LoadBackground; picture number of StoryBg_Load |
| 10C | `drawListCount` | Cutscene_Draw counts sprites to sort with qsort |
| 190 | `portraitLoadCount` | CutsceneSprite_DrawPortrait increments after each load |
| 194 | `textRenderer` | StoryTextInfo pointer stored by Cutscene_Init, given to StoryText_* |
| 198 | `screenFlags` | Cutscene_UpdateLcdRegs effect bits: letterbox, window, faders, banner |
| 19C | `letterboxTimer` | Cutscene_Update counts up to 19E, Cutscene_UpdateLcdRegs computes window bars |
| 19E | `letterboxDuration` | CutsceneCmd_LetterboxIn/Out argument |
| 1A0 | `textWindowTimer` | reset by StoryCmd_FadeInWindow, counted by Cutscene_Update |
| 1A2 | `textWindowDuration` | StoryCmd_FadeInWindow/FadeOutWindow argument |
| 1A4 | `bannerTimer` | CutsceneCmd_BannerSlideIn/Out reset, Cutscene_Update counts, Cutscene_DrawBanner position |
| 1A6 | `bannerDuration` | CutsceneCmd_BannerSlideIn/Out argument |
| 1A8 | `objGraphicId` | CutsceneCmd_SetField1A8; picture number of StoryObj_Load |
| 1AC | `windowPalette` | Story_ReloadWindowGraphic 6 or 15, palette argument of Story_LoadWindowGraphic |
| 1AD | `windowReloadPending` | set by Cutscene_Draw after map load, cleared by Story_ReloadWindowGraphic |
| 1AF | `bg0Is4bpp` | Cutscene_UpdateBg0ColorMode tracks Story_SetBg0Cnt4bpp/8bpp |
| 1B8 | `faders` | four fader records given to Fader_Tick in Cutscene_Update |
| 1D8 | `windowMotions` | start/end corner motions of windows 0 and 1, Cutscene_UpdateLcdRegs |
| 2D8 | `windowFlags` | Cutscene_UpdateWindowRegs enable bits 1/2, dirty bits 0x100/0x200 |
| 2DA | `loadStep` | Cutscene_Draw switch over staged background loading, 0-4 |
| 2DC | `blendTargets` | CutsceneCmd_SetBlendInTargets; ORed into BLDCNT by Cutscene_UpdateLcdRegs |
| 2E0 | `blendAlpha` | CutsceneCmd_SetBlendAlpha, max 16, written to BLDALPHA |
| 2E2 | `brightnessTargets` | CutsceneCmd_SetBrightnessTargets, Cutscene_GetBrightnessTargets |
| 2E4 | `bgTileBuffer` | tile buffer argument of StoryBg_UploadPart0 |
| 2E8 | `bgMapBuffer` | map buffer argument of StoryBg_BuildMap |
| 2EC | `vignetteMapBuffer` | buffer given to LcdShadow_LoadBgMap in CutsceneCmd_DrawVignetteMap |
| 2F0 | `decompressBuffer` | destination of StoryBg_DecompressPart0 and StoryPicture_Decompress |
| 2F4 | `bgPart0Size` | StoryBg_DecompressPart0 result; offset of part 1 in Cutscene_Draw |
| 300 | `bgPart1TileSize` | StoryBg_DecompressParts12 stores Ct_GetTileSize of part 1 |
| 304 | `bgPart2TileSize` | StoryBg_DecompressParts12 stores Ct_GetTileSize of part 2 |
| 308 | `objBuffer` | destination given to StoryObj_Load |
| 30C | `paletteBuffer` | StoryBg_LoadPalette copies colours there; source of CutsceneCmd_StartPaletteEffect |
| 310 | `menuState` | SceneSelect_Update switch, TextMenu_Update, StoryCmd_SetVarA |
| 312 | `scriptVarB` | StoryCmd_SetVarB sets, StoryCmd_JumpIfVarB compares |
| 318 | `world` | Story_SetWorld |
| 31A | `cursor` | SceneSelect_HandleInput up/down, SceneSelect_DrawCursor row |
| 31C | `sceneCount` | StoryScript_GetSceneCount result, cursor limit |
| 31E | `stage` | SceneSelect_Init/HandleInput stage number, SceneViewed_GetStageMask argument |
| 320 | `stageTextFile` | StorySelect_GetStageFile result, texts taken by CutsceneSprite_DrawText |
| 324 | `hiddenText0` | StorySelect_ClearText glyph; shown for unseen scenes in CutsceneSprite_DrawText |
| 326 | `hiddenText1` | StorySelect_ClearText glyph |
| 328 | `hiddenText2` | StorySelect_ClearText glyph |
| 32A | `hiddenTextEnd` | StorySelect_ClearText terminator 0xFFFF |
| 32C | `confirmTimer` | SceneSelect_HandleInput 0x3F on confirm, SceneSelect_Update counts down |
| 330 | `pictureIds` | two picture slots set to 0xFFFF by Cutscene_Init, searched by Cutscene_FindPictureSlot |
| 334 | `lcdShadow` | shadow registers given to LcdShadow_* in Cutscene_UpdateLcdRegs |
| 39C | `paletteFades` | 32 palette fade records given to PaletteFade_Update/Load |

## CutsceneModeWork

| Offset | Field | Evidence |
|---|---|---|
| 00 | `textRenderer` | CutsceneMode_RunText passes it to StoryText_Update |
| 08 | `scene` | CutsceneMode_RunSceneSelect reads menu fields 0x310-0x31A of the scene context |

## CutsceneScene

second argument of scene commands (backgrounds, banner, portraits)

| Offset | Field | Evidence |
|---|---|---|
| E4 | `sceneFlags` | CutsceneCmd_LoadBackground sets load bits |
| 104 | `currentContextIndex` | CutsceneCmd_SetSlotPosition, BranchIfSelected |
| 108 | `backgroundId` | CutsceneCmd_LoadBackground |
| 194 | `textRenderer` | CutsceneContext_InitTextSprite reads palettes and sets text flag |
| 198 | `screenFlags` | CutsceneCmd_LetterboxIn/BannerSlideIn |
| 19C | `letterboxTimer` | CutsceneCmd_LetterboxIn reset |
| 19E | `letterboxDuration` | CutsceneCmd_LetterboxIn argument |
| 1A4 | `bannerTimer` | CutsceneCmd_BannerSlideIn reset |
| 1A6 | `bannerDuration` | CutsceneCmd_BannerSlideIn argument |
| 1A8 | `objGraphicId` | CutsceneCmd_SetField1A8, used by StoryObj_Load |
| 1AE | `bg2Is4bpp` | CutsceneCmd_DrawVignetteMap tracks Story_SetBg2Cnt4bpp/8bpp |
| 2EC | `vignetteMapBuffer` | CutsceneCmd_DrawVignetteMap map buffer |
| 2F0 | `decompressBuffer` | CutsceneCmd_LoadVignette StoryPicture_Decompress destination |
| 310 | `menuState` | CutsceneCmd_BranchIfSelected compares with 2 |
| 312 | `scriptVarB` | CutsceneCmd_JumpIfNotSelected compares with context index |
| 318 | `world` | CutsceneCmd_ShowPortrait world argument |
| 330 | `pictureIds` | Cutscene_FindPictureSlot, CutsceneCmd_ShowPicture |
| 37C | `bg2ShadowEntry` | CutsceneCmd_DrawVignetteMap takes its address: BG2 entry (lcdShadow 0x334 + 0x28 + 2 * 0x10) and reads the graphic in the next word |

## CutsceneScreen

second argument of screen effect commands (faders, windows); also used as palette fade record

| Offset | Field | Evidence |
|---|---|---|
| 00 | `colors` | PaletteFade_StartScale copies 16 colours |
| 20 | `sourceColors` | PaletteFade_StartScale palette pointer |
| 24 | `duration` | PaletteFade_StartScale |
| 26 | `timer` | PaletteFade_StartScale; cleared by CutsceneCmd_StartPaletteEffect for instant effect |
| 28 | `color` | target colour, PaletteFade_StartScale sets 0 |
| 2A | `mode` | PaletteFade_GetMode value |
| 2C | `slot` | palette number & 0x1F, PaletteFade_Load |
| 30 | `redParam` | PaletteFade_StartScale/SetChannelMix red factor or selector |
| 31 | `greenParam` | PaletteFade_StartScale/SetChannelMix green factor or selector |
| 32 | `blueParam` | PaletteFade_StartScale/SetChannelMix blue factor or selector |
| 198 | `screenFlags` | CutsceneCmd_BrightnessFadeIn etc. set effect bits |
| 1F8 | `win0StartMotionFlags` | CutsceneCmd_SetWin0StartAccel sets active bit |
| 238 | `win0EndMotionFlags` | CutsceneCmd_SetWin0EndAccel sets active bit |
| 278 | `win1StartMotionFlags` | CutsceneCmd_SetWin1StartAccel sets active bit |
| 2B8 | `win1EndMotionFlags` | CutsceneCmd_SetWin1EndAccel sets active bit |
| 2D8 | `windowFlags` | CutsceneCmd_EnableWindow |
| 2DC | `blendTargets` | CutsceneCmd_SetBlendInTargets |
| 2DE | `fader2Targets` | CutsceneCmd_SetFader2Targets |
| 2E0 | `blendAlpha` | CutsceneCmd_SetBlendAlpha |
| 2E2 | `brightnessTargets` | CutsceneCmd_SetBrightnessTargets |
| 30C | `paletteBuffer` | CutsceneCmd_StartPaletteEffect takes BG palette row n |

## CutsceneSprite

actor context as seen by CutsceneSprite_* drawing functions

| Offset | Field | Evidence |
|---|---|---|
| 00 | `posX` | CutsceneSprite_GetScreenPos, 8-bit fraction |
| 04 | `posY` | CutsceneSprite_GetScreenPos |
| 40 | `scaleX` | CutsceneSprite_DrawPortrait to Oam_AllocAffineScaleRotate |
| 44 | `scaleY` | CutsceneSprite_DrawPortrait to Oam_AllocAffineScaleRotate |
| 80 | `rotation` | CutsceneSprite_NeedsAffine, CutsceneSprite_GetAffineScreenPos angle |
| B0 | `actorFlags` | CutsceneSprite_DrawPortrait load bit 4, DrawText load bit 8 |
| BC | `actorId` | CutsceneSprite_DrawText compares with 5; Cutscene_FindContextById key |
| BE | `graphicId` | CutsceneSprite_DrawPortrait StorySprite_Load argument |
| C0 | `contentIndex` | StorySprite_Load sub-entry, text number, picture number |
| D0 | `actorType` | Cutscene_Draw dispatch |
| D2 | `drawPriority` | Oam_AddPriority priority argument |
| D3 | `paletteSlot` | Oam_AddPriority palette argument |
| D4 | `tileNumber` | StorySprite_Load result |
| D6 | `flip` | CutsceneSprite_DrawPortrait OAM flip bits |
| D7 | `blend` | CutsceneCmd_SetSpriteBlend; adds OAM semi-transparent bit 0x400 |
| D8 | `palette` | StoryText_BufferString palette argument |
| DC | `pivotFlags` | Cutscene_RotateOffset edge bits |
| DD | `pictureSlot` | CutsceneSprite_DrawPicture selects tile and palette |
| DE | `pictureFrame` | CutsceneSprite_DrawPicture tile offset |
| E0 | `text` | CutsceneSprite_DrawText string |

## CutsceneSpriteTransform

CutsceneSprite_GetAffineScreenPos view of position/scale/rotation

| Offset | Field | Evidence |
|---|---|---|
| 00 | `posX` | CutsceneSprite_GetAffineScreenPos: >> 8 gives screen x; same as CutsceneSprite.posX |
| 04 | `posYOrScaleY` | CutsceneSprite_GetAffineScreenPos: y when the view starts at the sprite, scaleY when it starts at CutsceneSprite.scaleX |
| 80 | `rotation` | CutsceneSprite_GetAffineScreenPos angle |

## CycledPaletteColors

CycleSpritePalette holds the three rotated colours

| Offset | Field | Evidence |
|---|---|---|
| 00 | `color11` | CycleSpritePalette saves palette index 11 |
| 02 | `color12` | CycleSpritePalette saves palette index 12 |
| 04 | `color13` | CycleSpritePalette saves palette index 13 |

## DebugAttackParams

| Offset | Field | Evidence |
|---|---|---|
| 00 | `playerHitDexScale` | Battle_CalcPlayerHitEnemy hit chance |
| 04 | `playerHitRateScale` | hit chance |
| 08 | `playerCritDexScale` | critical chance |
| 0C | `playerCritRateScale` | critical chance |
| 10 | `playerCritMultiplier` | damage multiplier |
| 14 | `damageFormula` | selects one of two formulas |
| 18 | `enemyMissDexScale` | Battle_CalcEnemyHitPlayer miss chance |
| 1C | `enemyMissRateScale` | miss chance |
| 20 | `enemyCritDexScale` | critical chance |
| 24 | `enemyCritRateScale` | critical chance |
| 28 | `enemyCritMultiplier` | damage multiplier |
| 2C | `playerDefenseScale` | defense factor |

## DebugCharacterEntry

one gDebugCharacterStats entry

| Offset | Field | Evidence |
|---|---|---|
| 00 | `attack` | label gDebugTextAtk |
| 01 | `deadly` | label gDebugTextDeadly |
| 02 | `defense` | label gDebugTextDef |
| 03 | `dexterity` | label gDebugTextDex |
| 04 | `attackMax` | DebugMenu_EditCharacter labels |
| 05 | `deadlyMax` | DebugMenu_EditCharacter labels |
| 06 | `defenseMax` | DebugMenu_EditCharacter labels |
| 07 | `dexterityMax` | DebugMenu_EditCharacter labels |
| 08 | `level` | label gDebugTextLvl |
| 09 | `skillPoints` | label gDebugTextSkl |
| 0A | `weapon` | label gDebugTextWeaponNum |

## DebugCharacterStats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `attack` | label gDebugTextAtk |
| 01 | `deadly` | label gDebugTextDeadly |
| 02 | `defense` | label gDebugTextDef |
| 03 | `dexterity` | label gDebugTextDex |
| 04 | `attackMax` | DebugMenu_EditCharacter labels |
| 05 | `deadlyMax` | DebugMenu_EditCharacter labels |
| 06 | `defenseMax` | DebugMenu_EditCharacter labels |
| 07 | `dexterityMax` | DebugMenu_EditCharacter labels |
| 08 | `level` | label gDebugTextLvl |
| 09 | `skillPoints` | label gDebugTextSkl |
| 0A | `klonoaWeapon` | gDebugCharacterStats, 12 bytes per character |
| 16 | `guntzWeapon` | gDebugCharacterStats, 12 bytes per character |
| 22 | `pangoWeapon` | gDebugCharacterStats, 12 bytes per character |

## DebugMenuEntity

DebugMenu_Update argument

| Offset | Field | Evidence |
|---|---|---|
| 02 | `state` | ++ in DebugMenu_Init |
| 44 | `page` | DebugMenu_Update |
| 48 | `characterIndex` | DebugMenu_Update |
| 4C | `cursor` | DebugMenu_Update |

## DetailTextDmaRegs

DMA3 registers in TopicMenu_DrawDetailText

| Offset | Field | Evidence |
|---|---|---|
| 00 | `source` | DMA3 register order SAD, DAD, CNT |
| 04 | `dest` | DMA3 register order SAD, DAD, CNT |
| 08 | `control` | DMA3 register order SAD, DAD, CNT |

## DollExchangeMenu

whole state of the doll exchange (DollExchange_State*)

| Offset | Field | Evidence |
|---|---|---|
| 00 | `graphicsArchive` | gDecompressionBuffer archive in DollExchange_StateInit |
| 04 | `textArchive` | file 4, messages for DollExchange_ShowMessage |
| 08 | `state` | index into the state table in DollExchange_Update |
| 09 | `fadeLevel` | DollExchange_SetFadeLevel argument |
| 0A | `timer` | counts down between dolls in DollExchange_StateTransferDolls |
| 0B | `prizeIndex` | index into gDollPrizeTable |
| 18 | `normalPortraitMap` | tile map (32 entries per row, 8x8 used) of StorySprite 39 file 0 built in DollExchange_LoadPortraits; shown in StateInit and StateFarewell |
| 218 | `surprisedPortraitMap` | tile map of StorySprite 39 file 1 (same mole, open eyes, cigarette drops) built in DollExchange_LoadPortraits; shown when no dolls are held (StateAskDolls) and when the prize does not fit (StateGivePrize) |
| 458 | `transferCount` | dolls handed over, shown in DollExchange_StateReceivedMessage |
| 459 | `heldCount` | DollExchange_GetHeldCount |
| 45A | `givenCount` | DollExchange_GetGivenCount |
| 45B | `settledCount` | given count already checked against the prize table |
| 45C | `nextState` | state after the message (DollExchange_ShowMessage) |
| 45D | `choiceCursor` | DollExchange_DrawCursor argument |
| 45E | `choiceTextId` | text file of the choice (DollExchange_OpenChoice) |
| 460 | `placeholderChar1` | character replaced by Text_ReplaceChar |
| 462 | `placeholderChar2` | second character replaced by Text_ReplaceChar |
| 464 | `choiceStates` | next state per choice (DollExchange_StateChoice) |

## DollExchangeWork

| Offset | Field | Evidence |
|---|---|---|
| 08 | `state` | DollExchange_Update |
| 0C | `savedScreenWidth` | GameState 0xE4 saved in DollExchange_Open |
| 10 | `savedScreenHeight` | GameState 0xE6 saved in DollExchange_Open |
| 14 | `bgScrollX` | Bg_SetPosition in DollExchange_Update |
| 16 | `bgScrollY` | Bg_SetPosition in DollExchange_Update |
| 459 | `heldCount` | DollExchange_SetHeldCount argument |
| 45A | `givenCount` | DollExchange_SetGivenCount argument |

## DoubleScaleMatrix

Entity96_DrawDoubleScale matrix, pa..pd for Oam_AllocAffine

| Offset | Field | Evidence |
|---|---|---|
| 00 | `pa` | Oam_AllocAffine 1st argument (0x80 = double size) |
| 02 | `pb` | Oam_AllocAffine 2nd argument |
| 04 | `pc` | Oam_AllocAffine 3rd argument |
| 06 | `pd` | Oam_AllocAffine 4th argument |

## EaseParams

Ease_Init/Ease_Evaluate parameter block

| Offset | Field | Evidence |
|---|---|---|
| 00 | `startX` | Ease_Evaluate base value |
| 04 | `startY` | Ease_Evaluate base value |
| 0A | `axes` | Ease_Init bits 1/2 for x/y, Ease_Evaluate writes only these |
| 0C | `speedDelta` | Ease_Init end speed minus start speed |
| 0E | `startSpeed` | Ease_Init start speed |
| 10 | `duration` | Ease_Init duration, divisor in Ease_Evaluate |
| 14 | `speedSquareDelta` | Ease_Init end squared minus start squared, divisor in Ease_Evaluate |

## EepromConfig

gEEPROMConfig

| Offset | Field | Evidence |
|---|---|---|
| 00 | `size` | Save_ClearBuffer |
| 04 | `blockCount` | Save_EraseAll |

## EffectSpreadData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | EffectSpread_Update |
| 04 | `spreadSpeed` | EffectSpread_Update |
| 08 | `spread` | EffectSpread_Update |
| 0C | `hasCorners` | draws four more parts |

## EmptyAccessoryId

| Offset | Field | Evidence |
|---|---|---|
| 00 | `character` | ItemId_Equals compares it with InventoryInfo.character; gEmptyAccessoryId is AA000 |
| 01 | `category` | ItemId_Equals compares it with InventoryInfo.category |
| 02 | `digit1` | ItemId_Equals compares it with InventoryInfo.digit1 |
| 03 | `digit2` | ItemId_Equals compares it with InventoryInfo.digit2 |
| 04 | `digit3` | ItemId_Equals compares it with InventoryInfo.digit3 |

## EnemyDropDigits

EnemyStats_GetNibbles for Pickup_SpawnEnemyDrop

| Offset | Field | Evidence |
|---|---|---|
| 00 | `itemCharacter` | index into gItemCharacterLetters |
| 01 | `itemCategory` | index into gItemCategoryLetters |
| 02 | `itemHundreds` | item id digits, Pickup_Collect and EnemyStats_GetNibbles |
| 03 | `itemTens` | item id digits, Pickup_Collect and EnemyStats_GetNibbles |
| 04 | `itemOnes` | item id digits, Pickup_Collect and EnemyStats_GetNibbles |

## EnemyGaugeData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `shownHp` | moves towards the enemy HP in EnemyGauge_Update |
| 04 | `position` | y << 16 or x in tiles (EnemyGauge_Create) |
| 08 | `gaugeFlags` | 0x01000000 mirrored, 0x02000000 other palette (EnemyGauge_Init) |
| 0C | `width` | width in tiles, gauge length in EnemyGauge_Draw |

## EnemyListHeader

enemy placement list header

| Offset | Field | Evidence |
|---|---|---|
| 02 | `recordCount` | EnemyList_SpawnSection loop limit |
| 0C | `recordsOffset` | EnemyList_SpawnSection record array |

## EnemyPlacement

32-byte records, Placement_SpawnEffect8B argument

| Offset | Field | Evidence |
|---|---|---|
| 02 | `section` | compared with current section |
| 18 | `keyDrop` | Enemy_DropRewards passes byte 0x18 (1 or 2) to Pickup_SpawnKeyDrop as key kind; EnemyList_GetSpecialIndex counts such records; ROM 0/1/2 |
| 1E | `spawnState` | 0 pending, -1 defeated |

## EnemyPlacementRecord

enemy placement record in EnemyList_SpawnInitial

| Offset | Field | Evidence |
|---|---|---|
| 02 | `section` | EnemyList_SpawnInitial compares with current section |
| 1E | `savedHp` | Entity_StoreHpToPlacement stores hp, EnemyList_SpawnInitial skips negative |

## EnemyStatsEntry

EnemyStats_GetEntry returns it, one 0x30-byte row of gEnemyStats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | EnemyStats_CopyToEntity to stats HP and max HP; EnemyStats_GetHp |
| 02 | `attack` | CopyToEntity to stats 0x14/0x16, used as attack |
| 04 | `defense` | CopyToEntity to stats 0x18, subtracted from damage in Battle_CalcPlayerHitEnemy |
| 06 | `agility` | CopyToEntity to stats 0x1A, hit/critical chance in Battle_Calc* |
| 08 | `vulnerableKind` | CopyToEntity to stats 0x30; Battle_CalcPlayerHitEnemy compares it with the attack kind (0 any); category text in the bestiary |
| 09 | `dropCharacter` | EnemyStats_GetNibbles low nibble to EnemyDropDigits itemCharacter; high nibble is 0 in all ROM rows |
| 0A | `dropCategoryHundreds` | EnemyStats_GetNibbles high nibble to itemCategory, low nibble to itemHundreds |
| 0B | `dropTensOnes` | EnemyStats_GetNibbles high nibble to itemTens, low nibble to itemOnes |
| 15 | `actionSeconds` | Entity0B_SpawnType value * 60 is actionInterval; Entity57/58_SpawnForParent copy it to moveSeconds |
| 16 | `typeParam1` | per type value: boss HP (Entity39, 3A, 3C, 3F, 7C), attack value of shots (Entity14/2D_State8, Entity33 child), durations (Entity1C jumpDuration, Entity1F fuse, Entity65, Entity3B) |
| 1D | `restSeconds` | Entity57/58_SpawnForParent copy it to Entity57Data restSeconds |
| 1E | `typeParam2` | second per type value: shot argument (Entity14/2D_State8), waitDuration (Entity1C), pullPercent (Entity3C), amount (Entity65), spawn chance percent (Entity3B_SpawnByChance) |
| 20 | `defaultHomeRange` | Entity_ApplyPlacement fills placement 0x08 when 0x64; read by Entity_GetHomeRange |
| 22 | `defaultRange1` | Entity_ApplyPlacement fills placement 0x0C when 0x64; read by Entity_GetRange1 |
| 24 | `defaultRange2` | Entity_ApplyPlacement fills placement 0x10 when 0x64 |

## EnemyStatsStats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | damage subtracted in Battle_CalcPlayerHitEnemy |
| 02 | `maxHp` | tenth is low HP limit |
| 14 | `attack` | base of damage |
| 16 | `special` | SP stat used for hit kinds 2 and 3 |
| 18 | `defense` | subtracted from damage |
| 1A | `agility` | hit and critical chance |
| 30 | `vulnerableKind` | Battle_CalcPlayerHitEnemy on the target: other attack kinds do a quarter, 0 any, 3 none except kind 3 |

## EnlargedMatrix

Entity96_DrawEnlarged matrix, pa..pd for Oam_AllocAffine

| Offset | Field | Evidence |
|---|---|---|
| 00 | `pa` | Oam_AllocAffine 1st argument (0xC0) |
| 02 | `pb` | Oam_AllocAffine 2nd argument |
| 04 | `pc` | Oam_AllocAffine 3rd argument |
| 06 | `pd` | Oam_AllocAffine 4th argument |

## Entity

| Offset | Field | Evidence |
|---|---|---|
| 28 | `hitRadius` | with unk_2A passed as struct HitCylinder {radius, height} to Collision_CylinderDistSq in Collision_NextByCategory; Entity_SetHitboxSize 1st size; probe distance to walls in MapCollision_TestMove |
| 2A | `hitHeight` | Entity_SetHitboxSize 2nd size, HitCylinder.height; Entity_CheckPlayerContact vertical overlap test |
| 2C | `playerIndexOrRewardSlot` | players: index into GameState key slots (PlayerSlotView), same as playerIndex in GuntzEntity/PangoEntity, loaded from byte 0x25 of the character record; pickups: Pickup_SpawnSectionReward stores the reward slot (-1 none), Pickup_Collect gives it to MapFlags_Access(6) |
| 2D | `attackKindOrParam` | attack kind 1 A, 2 B, 3 special: argument of Battle_AttackNearest/AttackNext for players, shots and enemies, handed on when shots are spawned; other types keep one parameter here: BG palette (EnemyGauge_Init), OAM priority (PressStartLetter, TitleSpark), bounce counter (Pickup_UpdateBounce), yes/no choice (Inn_StateChooseStay), transition kind (ScreenTransition_Spawn), door variant (LockedDoor_Spawn), warning flag (TimeLimit_Countdown) |
| 2E | `tileKindOrInnDigit` | MapCollision_TestMove/TestMoveGetTile store the collision grid byte of the tested tile, Player_GetSlideDirAlongWall switches on it; Inn_Create stores the inn digit of the id string (gInnPrices column) |

## Entity01Data

| Offset | Field | Evidence |
|---|---|---|
| 02 | `flags` | Entity01_Update only bit tests and sets (0x8000 dead, 1 blocked, 2 outside home range); same slot as Entity01Info flags |
| 06 | `enemyType` | Entity01_SpawnType stores the placement type; same slot as Entity01Info enemyType read by State16 |
| 08 | `animIds` | set to gEntity01AnimIds in Entity01_SpawnType |

## Entity01Info

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 06 | `enemyType` | State16 passes to Enemy_DropRewards and KillCount_AddEnemy |
| 08 | `animSet` | Spawn stores the g...AnimSet/Animations pointer; read for Sprite_SetAnim ids |

## Entity01Info2

| Offset | Field | Evidence |
|---|---|---|
| 00 | `idleAnim` | Sprite_SetAnim id when standing, velocity 0 (Entity01_State1/2/4/8/10, UpdateDash) |
| 01 | `walkAnim` | Entity01_State6 Sprite_SetAnim id when it starts to walk |
| 02 | `attackAnim` | Entity01_State9 Sprite_SetAnim id before the attack states 0xA/0xB |

## Entity03Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 06 | `hitResultCode` | Entity03_OnHit stores 8 on a blocked hit, 16 on another hit, 0 when stationary; no reader (uncertain) |
| 08 | `lastHp` | Update stores stats HP; OnHit restores HP from it on a blocked hit |

## Entity03Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity06Data

| Offset | Field | Evidence |
|---|---|---|
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 06 | `hitResultCode` | Entity06_OnHit stores 8 on a blocked hit, 16 on another hit, 0 when stationary; no reader (uncertain) |
| 08 | `lastHp` | Update stores stats HP; OnHit restores HP from it on a blocked hit |

## Entity06Info

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |

## Entity06Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity09Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | Entity09_State16 sets 8; same slot as Entity09Info timer |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | Entity09_State16 clears it; same slot as Entity09Info2 direction |
| 06 | `enemyType` | Entity09_Spawn stores the placement type; same slot as Entity01Info enemyType (shared handlers) |
| 08 | `animSet` | Spawn stores the g...AnimSet/Animations pointer; read for Sprite_SetAnim ids |

## Entity09Info

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 08 | `animSet` | Spawn stores the g...AnimSet/Animations pointer; read for Sprite_SetAnim ids |

## Entity09Info2

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |

## Entity0AData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timerAndFlags` | not used through this struct, but the data shares the Entity09 layout: s16 timer at 0 and u16 flags at 2 (Entity09Info) (uncertain) |
| 06 | `enemyType` | Entity0A_Spawn stores the placement type 10; same slot as Entity09Data |
| 08 | `animSet` | Spawn stores the g...AnimSet/Animations pointer; read for Sprite_SetAnim ids |

## Entity0BData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 08 | `actionTimer` | UpdateCommon counts down; State5 reloads from actionInterval |
| 0A | `actionInterval` | SpawnType stores; State5 reload value |
| 0C | `variant` | row index of the gEntity0BAnimIds tables |

## Entity0BStats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Entity0B_HealTwoMostDamaged |
| 02 | `maxHp` | maxHp - hp is the damage in Entity0B_HealTwoMostDamaged |
| 20 | `placement` | Entity0B_HasEffectTarget/CastEffect read the range at 0x10 of the placement; same slot as Entity19Stats placement |
| 2C | `gaugeTimer` | Entity0B_UpdateCommon counts it down to 0, clears at death; same slot as Entity19Stats gaugeTimer |

## Entity11Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 20 | `placement` | Entity_GetHomeRange/GetRange1 read 0x08/0x0C ranges of the placement here |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity14Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 0A | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 0C | `animSet` | Spawn stores the g...AnimSet/Animations pointer; read for Sprite_SetAnim ids |

## Entity14Info

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `targetX` | State8 lob target X << 8 and ArcTan2 |
| 06 | `targetY` | State8 lob target Y << 8 |
| 08 | `targetZ` | State8 lob target Z << 8 and ArcTan2 |
| 0C | `animSet` | Spawn stores the g...AnimSet/Animations pointer; read for Sprite_SetAnim ids |

## Entity18Data

| Offset | Field | Evidence |
|---|---|---|
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 0C | `animSet` | Spawn stores the g...AnimSet/Animations pointer; read for Sprite_SetAnim ids |

## Entity19Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 08 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 0C | `knockbackCode` | Entity19_OnHit and the contact branch of Entity19_Update set 0x10 with each knockback; no reader (uncertain) |

## Entity19Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 20 | `placement` | Entity_GetHomeRange/GetRange1 read 0x08/0x0C ranges of the placement here |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity1CData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 08 | `blockedDirs` | State3 sets bit (1 << checkDir) when a wall tile is found |
| 09 | `checkDir` | State3 switch 0..3, advanced each call |
| 0C | `jumpDuration` | Entity1C_SetJumpVelocity time argument |
| 0E | `waitDuration` | State1 copies to timer; from stat table 0x1E |

## Entity1CStats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 20 | `placement` | Entity_GetHomeRange/GetRange1 read 0x08/0x0C ranges of the placement here |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity1FData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 08 | `fuseTimer` | SpawnType sets typeParam1 or 300; Update counts it down after the player is noticed (flag 0x10), at 0 state 5 explodes (8 lobbed shots, Entity8A) |

## Entity21Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 08 | `spawnTimer` | Update counts to 180, then Entity51_Spawn ring |
| 0A | `statusFlags` | bit 1 set at spawn, bit 2 when Update fires the shot ring, bit 4 during the attack of State7, all cleared at death; never tested (uncertain) |

## Entity21Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 14 | `attack` | Update Entity51_Spawn attack argument |
| 1A | `agility` | Update Entity51_Spawn argument, stats 0x1A |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity23Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 06 | `savedHp` | State3 saves stats HP, State4 restores it |
| 08 | `overlaySprite` | SpawnVariant stores Pickup_CreateOverlaySprite; Draw draws it |

## Entity23Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity26Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 08 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 0C | `slideTimer` | State15 sets 180 scaled; State16 scales velocity by it while counting down |

## Entity27Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 06 | `hitResultCode` | Entity27_OnHit stores 8 on a blocked hit, 16 on another knockback hit; no reader (uncertain) |
| 08 | `lastHp` | Update stores stats HP; OnHit restores HP from it on a blocked hit |
| 0A | `slideTimer` | State15 sets 180 scaled; State16 scales velocity by it while counting down |

## Entity27Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity2AData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | frame countdown in Entity2A_State3..13; same slot as Entity2AInfo timer |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | OnHit direction; WallSlide_GetDirection result |
| 06 | `hitResultCode` | Entity2A_OnHit stores 8 on a blocked hit, 16 on another knockback hit; no reader (uncertain) |
| 08 | `lastHp` | Update stores stats HP; OnHit restores HP from it on a blocked hit |
| 0A | `slideTimer` | State15 sets 180 scaled; State16 scales velocity by it while counting down |

## Entity2AInfo

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |

## Entity2AInfo2

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 0A | `slideTimer` | State15 sets 180 scaled; State16 scales velocity by it while counting down |

## Entity2AInfo3

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |

## Entity2AInfo4

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |

## Entity2AInfo5

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |

## Entity2AInfo6

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |

## Entity2AStats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity2DAnimSet

| Offset | Field | Evidence |
|---|---|---|
| 00 | `idleAnim` | Sprite_SetAnim id with velocity 0 (Entity14_State2/6) and after the attack (Entity2D_State8) |
| 01 | `walkAnim` | Entity14_State4 Sprite_SetAnim id when it sets the walking velocity |
| 02 | `attackAnim` | Entity14_State7 Sprite_SetAnim id before State8 shoots; also the first animation in Entity2D_SpawnVariant |

## Entity2DData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `targetX` | Entity14_State1 stores player posX >> 8; State8 aims at it |
| 06 | `targetY` | Entity14_State1 stores player posY >> 8 |
| 08 | `targetZ` | Entity14_State1 stores player posZ >> 8 |
| 0A | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 0C | `animSet` | Spawn stores the g...AnimSet/Animations pointer; read for Sprite_SetAnim ids |

## Entity30Data

| Offset | Field | Evidence |
|---|---|---|
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 0C | `animSet` | Spawn stores the g...AnimSet/Animations pointer; read for Sprite_SetAnim ids |

## Entity31Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 08 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 0C | `timer2` | State5 sets 10, State6 counts down |

## Entity31Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 20 | `placement` | Entity_GetHomeRange/GetRange1 read 0x08/0x0C ranges of the placement here |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity33Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 08 | `child` | SpawnVariant stores Entity6C_SpawnForParent result |
| 0C | `hitPlayer` | State2 stores Battle_AttackNearest result, then knocks it back |

## Entity35Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `directionOrPlayer` | direction while walking; captured player entity from State7 on, released with PlayerMask_Set in Update |
| 08 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |

## Entity35Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity36Data

| Offset | Field | Evidence |
|---|---|---|
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 05 | `fixedDirection` | SpawnType stores Entity_GetHomeRange, 9 = none |
| 08 | `projectile` | same slot as State7 Entity52_Spawn result; Update clears |

## Entity36Info

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 05 | `fixedDirection` | State1 uses it as direction when <= 8 (home range slot) |
| 08 | `projectile` | State7 stores Entity52_Spawn result |

## Entity36Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 14 | `attack` | State7 Entity52_Spawn attack argument |
| 1A | `agility` | State7 Entity52_Spawn argument, stats 0x1A of the projectile |
| 20 | `placement` | Entity_GetHomeRange/GetRange1 read 0x08/0x0C ranges of the placement here |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity37Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 08 | `target` | Update stores Entity37_FindTargetInTerritory |

## Entity39Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `heading` | direction to turn to (State2_Sub21, State3_Sub28, State3), and the 0-255 movement angle in State3_Sub8/9 |
| 05 | `nextSubstate` | State1_Sub2, State2_Sub21 copy it to self->substate |
| 06 | `spawnCountdown` | children still to spawn (State2_Sub4 8 of Entity70, State3_Sub12 4 of EntityA3); after the last Entity70, State2 counts 180 frames down to childSignal 2 |
| 07 | `childSignal` | Entity70_State1 (==2), Entity6E_Update (==3), EntityA3_State1 (==4) read it from the parent |
| 08 | `childCount` | State2_Sub4/Sub9 count spawned Entity70/Entity74, children decrement it (Entity74_State6), Sub6/Sub10 wait for 0 |
| 09 | `stepCountdown` | attack steps left in State2_Sub5 and State3_Sub13, frames until the next turn step in State3; always counted down |
| 0A | `returnSubstateOrShotCount` | State2_Sub1/Sub5 store the substate that Sub18 copies to nextSubstate; State3_Sub12 counts EntityA3 shots, EntityA3_State3 decrements, Sub14 waits for 0 |
| 0B | `wallType` | State3 stores CollisionMap_GetWallTypeAt |
| 0C | `linkedEntity` | EntityA2 child in State3_Sub5/Sub6; owner entity in the timer that runs Entity39_PlayDelayedSound |

## Entity3AData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `stretchTimerOrOrbitAngle` | sine phase of Entity3A_DrawStretched counted down in State1_Sub18; orbit angle in State2_Sub9..13 read by Entity7A_State2; State3_Sub17 writes removeRequested of the Entity8C effect through it |
| 04 | `orbitRadiusOrPartFlags` | State2_Sub6/Sub9 orbit radius read by Entity7A_State2; on parts 77/78 the flags with 0x8000 broken (SetPartAnimations, State2) |
| 08 | `recoverTimer` | Entity3A_State2 sets 0x7FFF on both parts; same slot as Entity77Data/Entity78Data recoverTimer |
| 0C | `command` | value written into another entity: shot launch (State2_Sub13, Entity7A), camera mode 1/3 (Sub34/35, Entity84), arrow removal (Sub45, Entity6F) |

## Entity3AInfo2

| Offset | Field | Evidence |
|---|---|---|
| 00 | `active` | CountMinions tests == 3, entity 0x00 |
| 01 | `type` | CountMinions compares with minionType, entity 0x01 |
| 30 | `flags` | KillMinions sets 0x80000, entity 0x30 |

## Entity3AWork

| Offset | Field | Evidence |
|---|---|---|
| 00 | `counter` | frame countdown in most substates, spawn index in State1_Sub11 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 05 | `waveIndex` | State1_Sub9 indexes gEntity3AMinionWaves and advances |
| 06 | `counter2` | second counter: frames until minions may spawn again (State1), shot index 0-7 (State2_Sub7/13), hold frames of State3 animations |
| 08 | `partAnim` | SetPartAnimations stores its animation argument |
| 09 | `nextSubstate` | State1_Sub4 and State3_Sub40 copy it to self->substate |
| 0A | `minionCount` | State1_Sub9 second byte of wave entry; Sub11 spawns until counter reaches it |
| 0B | `effectTick` | State1_Sub26/27 and State2_Sub16/17 count modulo 8 and spawn an explosion at 0 |
| 0C | `shotsLeft` | State1_Sub13 sets 3; Sub15 decrements per Entity6D_Spawn |
| 0D | `hpRefillsLeft` | State3_Sub1 sets 4; Sub38 heals maxHp*n/4; Sub43 decrements, dies at 0 |
| 10 | `heldPlayer` | State3 passes to Player_RequestHold, Sub36 releases through PlayerMask_Set |
| 14 | `cameraFollower` | State3_Sub30 Entity84_SpawnCameraFollower result |
| 18 | `attackEffect` | State3_Sub16 Entity98_SpawnFromEntity3A result |
| 1C | `part0` | Entity77_Spawn / Entity89_Spawn(self, 0) result |
| 20 | `part1` | Entity78_Spawn / Entity89_Spawn(self, 1) result |
| 2C | `offscreenArrow` | Entity6F_SpawnOffscreenArrow result |
| 30 | `minionType` | State1_Sub9 from wave table; CountMinions compares with entity type |
| 234 | `spawnedEntities` | State1_Sub11 and State2_Sub7 store spawned minions / Entity7A parts |

## Entity3BData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 06 | `returnHomeTimer` | SpawnByChance sets it from typeParam1; Update counts down, at 0 sets flag 8 which makes it go home |
| 08 | `effect` | State5 stores Entity8E_Spawn result |

## Entity3BPlacement

stats 0x20 placement with home coordinates

| Offset | Field | Evidence |
|---|---|---|
| 03 | `homeY` | State5 effect position Y << 8 |
| 04 | `homeX` | IsAtHome compares posX >> 8; State5 moves there |
| 06 | `homeZ` | IsAtHome compares posZ >> 8; State5 moves there |

## Entity3BStats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 20 | `placement` | Entity_GetHomeRange/GetRange1 read 0x08/0x0C ranges of the placement here |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity3CData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 05 | `attackPhase` | UpdateRecoilVelocity argument; Entity55_Update switches on it |
| 06 | `chargesLeft` | State13 sets 16; State17 decrements after each move and starts the next one (state 0xF) until 0 |
| 07 | `actionStep` | State3 row of gEntity3CActionTable, incremented per action, max 5 |
| 08 | `hpThreshold` | State11/17 set HP - 200; Update sets flag when HP <= value |
| 0A | `rotation` | Entity3C_Draw passes to Affine_SetRotation |
| 0C | `pullPercent` | PullPlayer scales the pull vector by n / 100 |
| 0E | `pullCooldown` | Update sets 30 at contact; PullPlayer counts down instead of pulling |

## Entity3DData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timerOrSpeed` | countdown in all states; in State21 the speed percent (0-100) that scales the circle velocity |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `targetDirection` | State3/State9 turn to it with Direction_StepToward; 2 or 6 also selects the side of the State21 sweep |
| 05 | `effectPower` | Entity3D_RaiseEffectPower adds 8, caps at 100 |
| 06 | `coastTimeOrSweepAngle` | SetAccelToward computes the frames at full speed used by State7/State16 as timer; State21 uses it as the sweep angle |
| 08 | `restOrShotDelay` | State4 sets the rest time State9 copies to the timer; State11/State21 count down frames to the next shot |
| 0A | `dashesLeft` | State2 sets 3 for the repeated dash and decrements before each state 12; State7/8/9 aim at the player while > 0 |
| 0C | `groundSprite` | Entity3D_Draw draws it at height 0 below the body |

## Entity3EData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `angle` | SetVelocityFromAngle sine index; Wander uses Entity_GetAngleToHome |
| 05 | `angleToPlayer` | FacePlayer stores ArcTan2 of the player offset |
| 06 | `partCommands` | two nibbles, low for part 58/9C and high for part 57/9B; Entity57_State1/State2 and Entity58_State2 switch on them |
| 07 | `chainActive` | State17 sets 2 after Entity59_SpawnChain, State4 clears it; the Entity59 update removes the segments when it is 0 |
| 08 | `hpThreshold` | Update compares stats HP < value; State4 lowers by maxHp/8 |
| 0A | `timer2` | State18/20 set, State19/21 count down |
| 0C | `scaleX` | DrawScaledX passes to Affine_SetScale |
| 0E | `knockbackTimer` | Update sets 8 at contact, decays accel while > 0 |

## Entity3FAngles

| Offset | Field | Evidence |
|---|---|---|
| 00 | `angle0` | element 0 of gEntity3FAngles {0,42,85,128,170,213}; State4_Sub5 compares the orbit angle with it |
| 02 | `angle1` | element 1 of gEntity3FAngles (42); State4_Sub5 |
| 04 | `angle2` | element 2 of gEntity3FAngles (85); State4_Sub5 |
| 06 | `angle3` | element 3 of gEntity3FAngles (128); State4_Sub5 |
| 08 | `angle4` | element 4 of gEntity3FAngles (170); State4_Sub5 |
| 0A | `angle5` | element 5 of gEntity3FAngles (213); State4_Sub5 |

## Entity3FData

| Offset | Field | Evidence |
|---|---|---|
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `angle` | MoveOnCircle adds the parent's value to the child's angle |
| 05 | `formationPhase` | State3_Sub5, State4_Sub4..6 compare the parent's value |
| 06 | `childNumberOrAngle` | same slot as Entity3FInfo: live child count (State2_Sub26/29), angle to player (State3_Sub7), orbit angle offset (SpawnChildState4) |
| 08 | `linkedEntity` | SpawnChildState3 stores the parent |
| 0C | `squashPhase` | DrawScaledX sine index for the scale |
| 0E | `orbitRadiusOrTimer` | parent orbit phase that sets the radius in MoveOnCircle/State4_Sub7, radius itself in State4_Sub6; same slot as Entity3FInfo |

## Entity3FInfo

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `angle` | movement angle (State2_Sub7, State3_Sub7), orbit angle (State4_Sub5..7), target direction (State2_Sub27); same slot as Entity3FData angle |
| 05 | `formationPhase` | children poll the parent's value (==3, 4, 5, 6) to change substate |
| 06 | `childNumberOrAngle` | State2: child count/index (Sub3 spawns with it, Sub18 delay = n * 20); State3: angle to player; State4: orbit angle offset |
| 07 | `nextSubstate` | State1_Sub2, State2_Sub27 copy it to self->substate |
| 08 | `linkedEntity` | entity whose position/stats centre are followed (State3_Sub10, State4_Sub8) |
| 0C | `squashPhaseOrShotCounter` | State2_Sub24/25 phase of Entity3F_DrawScaledX; State4_Sub5 sets 20 and Sub7 counts one down per shot |
| 0E | `orbitRadiusOrTimer` | State2: frame/repeat countdown (Sub6..8, Sub12/13); State4: orbit phase that sets the radius (Sub4, 5, 7) or the radius (Sub6) |

## Entity46Data

| Offset | Field | Evidence |
|---|---|---|
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `sightLength` | MeasureSightLength stores the distance; FindPlayerInSight argument |
| 08 | `sightBlocker` | Entity46_FindOtherInSight result; limits the sight distance |
| 0C | `heldPlayer` | State3 passes to Player_RequestHold |

## Entity50Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `lifeTimer` | Update decrements, destroys at 0 |

## Entity51Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `orbitAngle` | Entity51_SetOrbitPosition angle argument |
| 08 | `orbitRadius` | Entity51_SetOrbitPosition radius argument |
| 0C | `owner` | Spawn stores the spawner; Update orbits it |

## Entity52Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `returnTime` | Spawn sets timer / 2; Update flies back when timer <= value |
| 04 | `hitCooldown` | Update sets 20 after contact, checks contact only at 0 |
| 06 | `returnAngle` | Update ArcTan2 to the owner; return velocity |
| 08 | `owner` | Spawn stores arg0; cleared when it is gone |
| 0C | `launchAngle` | Spawn Direction_ToAngle; outward velocity |

## Entity52Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 14 | `attack` | spawn sets current/base attack; Battle_CalcEnemyHitPlayer damage = 0x14 - defense |
| 16 | `special` | SP slot of the stats (Battle_CalcPlayerHitEnemy kinds 2, 3); spawn sets it equal to attack |
| 1A | `agility` | Battle_CalcEnemyHitPlayer/PlayerHitEnemy: attacker vs target hit and critical chance |

## Entity53Data

| Offset | Field | Evidence |
|---|---|---|
| 04 | `explosionSize` | Update passes to Entity8A_Spawn, hitbox = n >> 4 |

## Entity53Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 14 | `attack` | spawn sets current/base attack; Battle_CalcEnemyHitPlayer damage = 0x14 - defense |
| 16 | `special` | SP slot of the stats (Battle_CalcPlayerHitEnemy kinds 2, 3); spawn sets it equal to attack |
| 1A | `agility` | Battle_CalcEnemyHitPlayer/PlayerHitEnemy: attacker vs target hit and critical chance |

## Entity55Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `lifeTimer` | Spawn sets 0x708; Update kills at 0 |
| 04 | `pushRatio` | Spawn stores 160-238 in the low half and 0x7D0 in the high half; Update passes both as multiplier and divisor to Vec3_FromDirection |
| 08 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 0C | `owner` | Spawn stores self; Update dies with it |

## Entity57Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | frame countdown in all substates of Entity57/Entity58 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `parent` | SpawnForParent stores arg0; State2 follows its position |
| 08 | `moveTimer` | State2_Sub1 sets seconds*60, Sub2 counts down |
| 0A | `knockbackTimer` | set 8/16 at contact/hit; State2 decays accel while > 0 |
| 0C | `lastPartCommand` | State1/State2 compare it with the parent partCommands nibble and store it on change |
| 0D | `angle` | Position_GetAngle / random; indexes gSineTable for velocity |
| 0E | `moveSeconds` | State2_Sub1 moveTimer = n * 60 |
| 0F | `restSeconds` | State2_Sub7 timer = n * 60 |

## Entity59Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `owner` | SpawnChain stores self |
| 04 | `otherEnd` | SpawnChain stores arg1, second chain entity |
| 08 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |

## Entity62Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timerOrSpeed` | countdown in State1/5/6/13/14; rising speed limit in State10/State12; FindMarkerById compares the word of an Entity5B marker with an id |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 08 | `heldPlayer` | Update passes to Player_RequestHoldAttached and releases with PlayerMask_Set |
| 0C | `extraSprite` | SpawnType second sprite, drawn at the same position by Draw |

## Entity62Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Draw gauge current value; Update death test |
| 02 | `maxHp` | Draw gauge maximum |
| 20 | `placement` | Entity_GetHomeRange/GetRange1 read 0x08/0x0C ranges of the placement here |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |
| 30 | `vulnerableKind` | stats 0x30, compared with the attack kind in Battle_CalcPlayerHitEnemy; selects the gauge style in Draw |

## Entity64Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `phase` | 2 = flying, 1 = ending animation, 0 = removed (Update) |
| 04 | `lifeTimer` | SpawnProjectile sets 300; Update ends the projectile at 0 |
| 08 | `pulseAngle` | Update adds 6, sine index for scale |
| 0C | `scale` | DrawScaled passes to Affine_SetScale for both axes |

## Entity65Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `target` | SpawnOnTarget stores arg0; Update heals it |
| 08 | `duration` | start value of the timer, divides the amount |
| 0C | `amount` | SpawnWithAmount argument; total HP healed |

## Entity65Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update adds the healing |
| 02 | `maxHp` | Update limit of the healing |
| 2C | `gaugeTimer` | Update counts it down to 0; Entity7D_DrawWithGauge shows the HP gauge while nonzero |

## Entity66Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `target` | SpawnOnTarget stores arg0 |
| 08 | `duration` | start value of the timer; bonus applied when equal |
| 0C | `attackBonus` | Update passes to Entity_AddAttack |

## Entity67Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `target` | SpawnOnTarget stores arg0; Update drains it |
| 08 | `duration` | start value of the timer, divides the amount |
| 0C | `amount` | total passed in steps to Player_LoseSpecialGauge |

## Entity68Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `speed` | Spawn spd argument, multiplies sine velocity |
| 04 | `speedDivisor` | Spawn div argument, divides velocity |
| 0C | `target` | Spawn stores o; Update flies toward it and disappears within 8 pixels |

## Entity6AData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `parent` | Spawn stores self |
| 04 | `archive` | Archive_GetFile(gMenuPack, 2); source of all files |
| 08 | `uploadOffset` | Graphics_Queue*Chunk progress argument and result |
| 0C | `paletteCounter` | AnimateBg counts to 32, Graphics_LoadPaletteCycled step = n / 4 |
| 0D | `fileIndex` | Archive_GetFile index |
| 0E | `blendToggle` | State1 passes the high nibble to Entity6A_SetupBlend and toggles it 0/1 |
| 0F | `blendCounter` | State2 counts to 0x40; BLDALPHA weight = n / 8 |

## Entity6BData

| Offset | Field | Evidence |
|---|---|---|
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 06 | `childIndex` | SpawnFromParent stores arg3, the child number from Entity3F_State2_Sub3; same slot as Entity3FInfo childNumberOrAngle (shared handlers) |
| 08 | `parent` | SpawnFromParent stores arg1 |

## Entity6CData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `parent` | SpawnForParent stores arg0; removed when it is gone |
| 04 | `pushPercent` | Update scales the Player_RequestCarry vector by n / 100 |
| 08 | `paletteTimer` | set 8, Update cycles the palette at 0 |
| 0C | `pushCooldown` | Entity33_State2 sets 30; Update pushes only at 0 |

## Entity6CPartOffsets

| Offset | Field | Evidence |
|---|---|---|
| 00 | `part0X` | Entity6C_Draw adds << 8 to X |
| 01 | `part0Z` | Entity6C_Draw adds << 8 to Z |
| 02 | `part1X` | Entity6C_Draw adds << 8 to X |
| 03 | `part1Z` | Entity6C_Draw adds << 8 to Z |
| 04 | `part2X` | Entity6C_Draw adds << 8 to X |
| 05 | `part2Z` | Entity6C_Draw adds << 8 to Z |
| 06 | `part3X` | Entity6C_Draw adds << 8 to X |
| 07 | `part3Z` | Entity6C_Draw adds << 8 to Z |

## Entity6EData

| Offset | Field | Evidence |
|---|---|---|
| 04 | `parent` | Spawn stores self; Update reads its signal |
| 08 | `closing` | Update sets 1, next frame FloorGrid_Close and clear |
| 0C | `uploadOffset` | Graphics_QueueTilesChunk progress, -1 = done |

## Entity6FData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `targetEntity` | entity the arrow points to (Entity6F_SpawnOffscreenArrow) |
| 04 | `offscreenCheck` | [0] bottom, [1] top, [2] right, [3] left margin around the view, [4] result: target is outside, draw the arrow, [5] type the target must keep (Entity6F_SpawnOffscreenArrow, Entity6F_UpdatePosition, Entity6F_Draw) |
| 0C | `removeRequested` | nonzero makes Entity6F_UpdatePosition free the arrow; set to 1 on data->offscreenArrow in entity_3a_2.c (line 1954, there through Entity3AData unk_0C) |

## Entity70Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `orbitRadius` | State1 multiplies sine around the player by it |
| 08 | `angle` | State1 decrements, sine index; State2 Entity_GetAngleToPlayer |
| 0A | `spawnAngle` | Spawn stores c << 8, the child number * 40 from Entity39_State2_Sub4, same 8.8 format as angle; no reader (uncertain) |
| 0C | `owner` | Spawn stores b; State1 reads its signal |

## Entity72Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `cellX` | FloorGrid_BlockCell first argument, index = y * 16 + x |
| 04 | `cellY` | FloorGrid_BlockCell second argument, index = y * 16 + x |
| 08 | `cellFlags` | Update passes to FloorGrid_AddCellFlags |
| 0C | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |

## Entity73Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `parent` | SpawnFromParent; UpdateScrollFromParent reads it |
| 04 | `uploadOffset` | Graphics_Queue*Chunk progress argument and result |
| 08 | `archive` | Archive_GetFile(gMenuPack, 1); source of all frames |
| 0C | `frame` | Archive_GetFile index of the frame being loaded |
| 0D | `shownFrame` | State4/8/9 copy of frame used for palette and blend window |
| 0E | `frameTimer` | set 4, counted down between frames |
| 0F | `timer2` | State4 counts 32 down for the palette cycle, State9 counts 20 |

## Entity74Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `angle` | Update Entity_GetAngleToPlayer + 0x40; State4 circles the player with it |
| 07 | `childSignal` | State4..6 and Update read and write it in the parent data; same slot as Entity39Data childSignal |
| 08 | `parent` | Spawn stores b; State4..6 read its data |
| 0C | `heldPlayer` | Update passes to Player_RequestHold; State4 releases with PlayerMask_Set |

## Entity77Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `parent` | Spawn stores self |
| 04 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 08 | `recoverTimer` | set 600 when HP is 0; HP restored at 0 |
| 0C | `paletteTimer` | Update counts 60 down, Entity77_CyclePalette step |

## Entity77Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 02 | `maxHp` | Update restores hp from it |

## Entity78Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `parent` | Spawn stores self |
| 04 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 08 | `recoverTimer` | set 600 when HP is 0; HP restored at 0 |
| 0C | `paletteTimer` | Update counts 60 down for the palette cycle |

## Entity78Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Update tests <= 0 as death; same slot as EnemyStats HP |
| 02 | `maxHp` | Update restores hp from it |

## Entity7AData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `parent` | Spawn stores self; State2 circles it |
| 04 | `orbitAngleOffset` | Spawn stores shot number * 32, State2 adds it to the parent orbit angle; Update also reads the same word of the parent, its orbit radius |
| 08 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 0C | `launchRequest` | Entity3A_State2_Sub13 sets 1; Update clears it and starts state 3 (fly at the player) |

## Entity7BData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `frameCount` | Update increments up to 0x20 |
| 04 | `startSpeed` | Spawn argument; radiusSpeed starts at 1/16 and decays by 1/512 of it |
| 08 | `radius` | DrawRing multiplies sine by it; Update hit distance |
| 0C | `radiusSpeed` | Update adds to radius |

## Entity7CData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `partBelow` | Spawn clears it for the bottom part; State10 clears it on the type 127 part; same slot as Entity7FData partBelow |
| 0C | `partHeight` | Spawn sets 0xC00; FollowPart target height = posY + value |

## Entity7CWork

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 05 | `animRestartRequest` | Entity86_State9/State10 set 1 when an arm is destroyed; Entity7C_Update (Gp_0023A0 f5) then sets the current animation again and clears it |
| 06 | `animAction` | Entity7C_SetAnimation stores its action argument |
| 07 | `partCommands` | State2 sets bits; parts 7D (1, 2) and 86/87 (4, 8) react and clear them |
| 08 | `spawnX` | Spawn stores posX |
| 0C | `spawnY` | Spawn stores posY |
| 10 | `spawnZ` | Spawn stores posZ |
| 14 | `sideToggle` | Entity7C_State2 increments it and uses bit 0 to choose the left or right direction |
| 16 | `trailSpawnCount` | Entity7C_Update (Gp_0023A0 f16) increments per Entity80 trail spawn; bit 0 alternates the side |
| 18 | `entity80Count` | Entity7C_Spawn clears it; same slot as SharedWork entity80Count (Entity80 counts live copies, at most 6) |
| 1C | `partCount` | Spawn sets 5; Entity7D_State7 loop limit over parts |
| 20 | `parts` | Spawn stores the five stacked entities |
| 40 | `arms` | Spawn stores Entity86_Spawn / Entity87_Spawn results |

## Entity7DData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `partBelow` | LinkBelowTopPart/Spawn; FollowPart follows it |
| 04 | `partAbove` | doubly linked with partBelow in LinkBelowTopPart and State2 |
| 08 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 0A | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 0C | `partHeight` | Spawn puts the next part at posY + value |
| 0E | `tiltAngle` | State1 ArcTan2 of the offset to the part below |
| 0F | `angle` | State3 Entity_GetAngleToPlayer, sine index for velocity |

## Entity7DWork

| Offset | Field | Evidence |
|---|---|---|
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 07 | `partCommands` | State1 tests bits 1 and 2, State7 clears |
| 1C | `partCount` | State7 loop limit over parts |
| 20 | `parts` | State7 finds and removes itself; [1] is the top part |

## Entity7FData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `partBelow` | Spawn stores parent; FollowPart follows it |
| 04 | `partAbove` | Spawn sets the parent's link to itself |
| 08 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 0C | `partHeight` | Spawn puts the part at posY + value |
| 0E | `tiltAngle` | Update ArcTan2 of the offset to the part below |

## Entity80Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `direction` | set from Entity_GetDirection*/PickOpenDirection, passed to Direction_StepToward or Vec3_FromDirection |
| 08 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 0C | `lifeTimer` | Spawn sets 600; Update decrements, sets HP to 0 when it runs out |

## Entity83Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `owner` | Spawn stores arg1; Update calls Entity83_TryHitOwner on it |
| 08 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 0C | `knockbackTimer` | Update sets 16 at player contact, decays accel while counting down |

## Entity84Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `owner` | SpawnCameraFollower arg0; Update moves toward it |
| 04 | `cameraTarget` | saved gGameState 0x198, restored at the end |
| 08 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 0C | `mode` | Update switch value 0..4, -1 ends |

## Entity85Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `partBelow` | Spawn stores parent; FollowPart follows it |
| 04 | `partAbove` | Spawn sets the parent's link to itself |
| 0C | `partHeight` | Spawn puts the part at posY + value |
| 0E | `tiltAngle` | Update ArcTan2 of the offset to the part below |

## Entity86Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `parent` | Spawn stores arg0; AttachToBody follows it |
| 04 | `chainLinks` | Entity86_State3 stores the address of the chain link array; State6 tests it |
| 08 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 0C | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |

## Entity86Info

| Offset | Field | Evidence |
|---|---|---|
| 04 | `posX` | State3 arm position from it; entity 0x04 |
| 08 | `posY` | State3 posY + 0x1200; entity 0x08 |
| 0C | `posZ` | ChainLink_Init start Z; entity 0x0C |

## Entity86Work

| Offset | Field | Evidence |
|---|---|---|
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 05 | `animRestartRequest` | State9/State10 set 1 when the arm is destroyed; same slot as Entity7CWork, read by Entity7C_Update |
| 07 | `partCommands` | State1 tests bits 4 and 8, State6 clears |
| 40 | `leftArm` | State10 clears it for type 0x86 |
| 44 | `rightArm` | State10 clears it for type 0x87 |
| 48 | `chainReleased` | State3 clears, State5 sets; ChainLink_Update then detaches links |

## Entity87Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `parent` | Spawn stores arg0 |
| 08 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 0C | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |

## Entity89Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `parent` | Spawn stores self; Update follows it |
| 04 | `mirrored` | Update uses direction 8 - d when set |
| 08 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |

## Entity8BData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `spawnedEntity` | State2 stores the created entity; State3 moves it |
| 04 | `resultPtr` | SpawnWithResult arg1; State2 writes the spawned entity through it |
| 08 | `spawnedY` | State3 adds velY and writes to spawnedEntity posY |
| 0C | `scaleX` | Entity8B_DrawScaled scale, State1 grows it to 0x100 |

## Entity8CData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `removeRequested` | Update removes when nonzero; Entity3A_State3_Sub17 sets 1 |
| 04 | `loopCount` | Update decrements per finished animation, removes after 0 |
| 08 | `followTarget` | Update copies its position plus vel |
| 0C | `lifeTimer` | Update removes when it reaches 0, -1 = unlimited |

## Entity8EData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `removeRequested` | Entity3B sets it to 1 through its effect pointer; State2 then goes on to the shrinking state |
| 0C | `scale` | State1 grows by 0x10 to 0x100, State3 shrinks |

## Entity96Data

| Offset | Field | Evidence |
|---|---|---|
| 08 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |

## Entity97Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `liftedEntity` | SpawnOrRemove stores self; State1 writes its posY |
| 08 | `height` | starts at posY, State1 adds velY |
| 0C | `scale` | State1 grows to 0x100, State2 shrinks |

## EntityA1Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `cameraTarget` | saved gGameState 0x198, restored at the end |
| 04 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 08 | `direction` | SpawnTargetShake third argument, Entity39_State2_Sub16 passes its direction; no reader (uncertain) |

## EntityA2Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 08 | `owner` | SpawnInFront stores self; Update checks it is alive |

## EntityA2Info2

| Offset | Field | Evidence |
|---|---|---|
| 2F | `direction` | Sprite_Draw direction argument; entity 0x2F |
| 34 | `sprite` | Sprite_Draw sprite argument; entity 0x34 |
| 48 | `scale` | DrawScaled passes it to Affine_SetScale, 0x100 draws unscaled |

## EntityA3Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `lifeTimer` | SpawnInFront sets 0x168 |
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `angle` | Direction_ToAngle, CollisionMap_ReflectAngle; sine index |
| 05 | `turnSpeed` | State1 adds to angle |
| 07 | `childSignal` | State1 reads it in the owner data (== 4); same slot as Entity39Data childSignal |
| 08 | `owner` | SpawnInFront stores self; Update checks it is alive |

## EntityA9Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `phase` | Update: 2 = active, 0 = remove |

## EntityAAData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `parent` | SpawnAttached stores self; Update copies position |
| 04 | `persistent` | Update removes at animation end only when 0 |

## EntityB5Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | countdown: set to a constant, decremented each frame, state changes at <= 0 |
| 04 | `interval` | Update reloads timer from it |
| 08 | `callback` | Update calls it, SpawnTimer arg0 |

## EntityInfo2

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Entity_SetStats sets hp and maxHp to the same value |
| 02 | `maxHp` | Entity_SetStats |
| 14 | `attack` | Entity_SetStats writes argument 2 to 0x14 and 0x16; same object (entity 0x38) as BattleStats attack |
| 16 | `special` | Entity_SetStats writes argument 2 to 0x14 and 0x16; same offset as BattleStats special |
| 18 | `defense` | Entity_SetStats argument 3; same offset as BattleStats defense |
| 1A | `agility` | Entity_SetStats argument 4; same offset as BattleStats agility |
| 30 | `vulnerableKind` | Entity_SetStats argument 5; same offset as BattleStats vulnerableKind |

## EntityInfo3

| Offset | Field | Evidence |
|---|---|---|
| 04 | `posX` | Entity_IsInFront X compare; entity 0x04 |
| 0C | `posZ` | Entity_IsInFront Z compare; entity 0x0C |
| 2F | `direction` | Entity_IsInFront switch; entity 0x2F |

## EntityMotion

entity view in Entity_SetPositionAndStop

| Offset | Field | Evidence |
|---|---|---|
| 04 | `posX` | Entity_SetPositionAndStop |
| 08 | `posY` | Entity_SetPositionAndStop |
| 0C | `posZ` | Entity_SetPositionAndStop |
| 10 | `velX` | Entity_SetPositionAndStop clears |
| 14 | `velY` | Entity_SetPositionAndStop clears |
| 18 | `velZ` | Entity_SetPositionAndStop clears |
| 1C | `accelX` | Entity_SetPositionAndStop clears |
| 20 | `accelY` | Entity_SetPositionAndStop clears |
| 24 | `accelZ` | Entity_SetPositionAndStop clears |

## EntityTypeInfo

| Offset | Field | Evidence |
|---|---|---|
| 04 | `spawnFunc` | called by Entity_SpawnFromPlacement and Entity_SpawnType |
| 09 | `directionAndAnimGroup` | 3 and 5 bits (EntityType_GetDirection, EntityType_GetAnimGroup) |
| 0A | `attackIndex` | EntityType_GetAttackIndex |
| 0B | `typeFlags` | EntityType_GetFlags |

## EquipmentRecord

weapon or armor record of the items pack (Shop_AddWeapon, Shop_AddArmor, Shop_DrawWeaponInfo)

| Offset | Field | Evidence |
|---|---|---|
| 00 | `itemId` | type letters and digits of the record (docs/formats.md Items) |
| 08 | `nameAndStats` | name for Menu_DrawText, [9] and [10] AT/SP or DF/AG, then description |
| 40 | `price` | docs/formats.md Items W and D, offset 0x40 |
| 44 | `shopText` | docs/formats.md Items W and D, offset 0x44 |

## EventReplayMenu

whole state of the event replay menu (EventReplay_State*)

| Offset | Field | Evidence |
|---|---|---|
| 00 | `graphicsArchive` | decompressed gMenuPack file 11 |
| 04 | `eventCodes` | file 3, map code per event (EventReplay_BuildLists) |
| 08 | `eventNames` | file 4, texts in EventReplay_DrawEventNames |
| 14 | `state` | index into the state table in EventReplay_Update |
| 15 | `fadeLevel` | EventReplay_SetFadeLevel argument |
| 16 | `returnToEvents` | set when an event starts, restores the event list in EventReplay_StateInit |
| 17 | `mainCursor` | EventReplay_StateMainMenu |
| 18 | `arrowTimer` | ScrollArrow_Draw animation counter, 0-24 |
| 19 | `clearedWithArrowTimer` | cleared together with arrowTimer after ScrollArrow_LoadGraphics in EventReplay_StateInit, never read (uncertain) |
| 1A | `prevEventCursor` | compared with eventCursor in EventReplay_DrawEventSelect |
| 1B | `startEvent` | 1 runs the event at the end, 0 leaves (EventReplay_Update) |
| 1C | `chapterCursor` | EventReplay_StateSelectChapter |
| 1D | `chapterScroll` | first shown chapter |
| 1E | `eventCursor` | EventReplay_StateSelectEvent |
| 1F | `eventScroll` | first shown event |
| 20 | `chapterWindowWidth` | DrawWindowFrame width in EventReplay_LoadChapterWindow |
| 22 | `eventNameWidth` | longest event name, event window width - 5 |
| 24 | `chapterCount` | number of chapters with events |
| 26 | `eventCount` | events in the selected chapter |
| 28 | `chapterIds` | chapters with events (EventReplay_BuildLists) |
| 40 | `chapterEvents` | event ids per chapter (EventReplay_DrawEventNames) |
| 440 | `extraEvents` | event indices of codes above chapter 8, counted in chapterEventCounts[8] (EventReplay_BuildLists); it is row 8 of chapterEvents (0x40 + 8 * 0x80), whose chapter name in menu pack file 11/5 is EXTRA |
| 640 | `chapterEventCounts` | counted in EventReplay_BuildLists |
| 658 | `textTile` | next free tile for Text_DrawSprites |
| 65C | `windowX` | event list window position (EventReplay_SetListWindowPosition) |
| E60 | `graphicBuffer` | decompression buffer passed to TopicMenu_LoadBackground and Bg_LoadGraphic in EventReplay_StateInit, same use as TopicMenuWork graphicBuffer |

## EventReplayWork

| Offset | Field | Evidence |
|---|---|---|
| 04 | `eventCodes` | EventReplay_Update builds the map command from it |
| 0C | `savedScreenWidth` | GameState 0xE4 saved in EventReplay_Init |
| 0E | `savedScreenHeight` | GameState 0xE6 saved in EventReplay_Init |
| 10 | `bgScrollX` | Bg_SetPosition in EventReplay_Update |
| 12 | `bgScrollY` | Bg_SetPosition in EventReplay_Update |
| 14 | `state` | EventReplay_Update |
| 16 | `returnToEvents` | EventReplay_Init stores arg0 != 0; same memory as EventReplayMenu returnToEvents, read in EventReplay_StateInit |
| 1B | `startEvent` | EventReplay_Update |
| 1C | `chapterCursor` | EventReplay_Update |
| 1E | `eventCursor` | EventReplay_Update |
| 28 | `chapterIds` | EventReplay_Update |
| 40 | `chapterEvents` | EventReplay_Update |
| 658 | `textTile` | reset to 0x100 each frame in EventReplay_Update |

## ExitDoorData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | ExitDoor_OpenWait |
| 08 | `openOffsetZ` | ExitDoor_Open subtracts from posZ |
| 0C | `record` | spawn record |

## ExpOrbData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `bouncesLeft` | ExpOrb_StateBounce counts down from 3 |
| 04 | `lifetime` | ExpOrb_Update counts down, destroys at 0 |
| 08 | `visible` | ExpOrb_Update blinks it in the last 90 frames |
| 0C | `tile` | ExpOrb_Spawn sets 0x3EC-0x3F2 by value; Pickup_Draw passes +0C to Sprite_DrawPartWithTile |

## Fader

state of Fader_* functions

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | Fader_Tick counts up to duration |
| 02 | `duration` | Fader_IsDone compares |
| 04 | `flags` | Fader_IsIn 2, Fader_IsOut 1, Fader_JustStarted 4, pause 8 |

## FaderControl

fader record in Fader_StartIn/StartOut/Pause/Resume

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | Fader_StartIn 0, Fader_StartInPausedAt start value |
| 02 | `duration` | Fader_StartIn argument |
| 04 | `flags` | Fader_Pause sets 8 |

## FlameData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | Flame_Fly counts up, ends after 19 |
| 04 | `wavePhase` | Flame_Fly sine table index, Flame_Spawn from frame counter |
| 08 | `canHit` | Flame_Fly attacks only when nonzero, every third flame |
| 0C | `owner` | Flame_Destroy reads the player's shot count |

## FlameStats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Flame_Fly sets 0 on hit and ends the flame |
| 20 | `originX` | Flame_Spawn start position, Flame_Fly adds offset |
| 24 | `originZ` | Flame_Spawn start position, Flame_Fly adds offset |
| 2C | `attackPhase` | Flame_Fly attacks when it equals the frame counter & 7 |

## FloorGridInitDmaRegs

FloorGrid_Init casts the DMA3 registers at 0x040000D4 to it

| Offset | Field | Evidence |
|---|---|---|
| 00 | `src` | DMA3 source register |
| 04 | `dst` | DMA3 destination register |
| 08 | `cnt` | DMA3 control 0x84000040 / 0x85000040 |

## FloorGridResetDmaRegs

FloorGrid_Reset casts the DMA3 registers to it

| Offset | Field | Evidence |
|---|---|---|
| 00 | `src` | DMA3 source register |
| 04 | `dst` | DMA3 destination register |
| 08 | `cnt` | DMA3 control 0x84000040 / 0x85000040 |

## GameState

| Offset | Field | Evidence |
|---|---|---|
| 00 | `mode` | Game_RunMode state, set by Game_StartMode18/Game_GotoMode11 |
| 01 | `modeStep` | reset to 0 with every mode change, ++ after Init |
| 03 | `menuMode` | GameModeMenu_Init switch (result/equip/shop/save) |
| 08 | `mapWidth` | Map_LoadLayers copies layer width; Camera_CenterOnTarget clamps x |
| 0A | `mapHeight` | Map_LoadLayers copies layer height; camera clamp y |
| C0 | `objectList` | same address as gMapLayers.unk_B4 (GameState + 0xC), set by Map_Load; Map_RunTriggerAt uses its trigger grid |
| C8 | `enemyList` | EnemyList_SpawnSection argument |
| CC | `world` | Map_Load copies from next world; Game_GetCurrentStage |
| CD | `stage` | Map_Load, Game_GetCurrentStage |
| CE | `area` | Map_Load third MapPack_FindMap key |
| CF | `entrance` | Map_SpawnPlayers indexes the spawn record |
| D0 | `nextWorld` | Map_Load MapPack_FindMap argument; save header 0x14 world |
| D1 | `nextStage` | MapPack_FindMap argument; save 0x15 |
| D2 | `nextArea` | MapPack_FindMap argument; save 0x16 |
| D3 | `nextEntrance` | copied to CF in Map_Load; save 0x17 entrance |
| D4 | `mapChangeRequested` | set 1 by MapTrigger_Exit, tested by Stage_CheckMapChangeRequest |
| D5 | `mapExitId` | set from trigger in MapTrigger_Exit, selects cutscene in GameModeStageOutro_Main |
| D6 | `returnMode` | Game_EndCutscene copies it to mode |
| D7 | `cutscenePart` | Game_StartCutscene arg, part argument of Story_Init |
| D8 | `timer3Fired` | set 1 in Intr_Timer3 |
| DC | `cameraOffsetX` | Camera_CenterOnTarget subtracts from target x |
| DE | `cameraOffsetY` | Camera_CenterOnTarget subtracts from target y |
| E4 | `viewWidth` | Camera_InitView 176, on-screen tests |
| E6 | `viewHeight` | Camera_InitView 160, on-screen tests |
| ED | `hudPlayerIndex` | Hud_UpdateStatus only runs for the entity with this index |
| EF | `hudUpdateDisabled` | Hud_UpdateStatus returns when nonzero |
| F0 | `updatedEntityCount` | GameModeStage_Main clears it before the updates; Entity_CallUpdate increments it per entity (gGameState_027C28[0xF0]++) |
| F1 | `lastUpdatedEntityCount` | GameModeStage_Main copies updatedEntityCount here after the frame |
| F2 | `charSwitchDisabled` | Klonoa_IdleUpdate, Klonoa_WalkUpdate and the Guntz and Pango versions call CharSwitch_Start only when it is 0 |
| F4 | `currentPortrait` | Portrait_Load/Portrait_ShowTimed shown portrait index |
| F5 | `defaultPortrait` | PortraitChange_End restores it, Portrait_SetDefault |
| F6 | `displayControl` | GameModeStage_Init writes it to DISPCNT |
| F9 | `buttonSetting` | save 0x11 low nibble |
| FA | `messagesEnabled` | save 0x11 high nibble; SpeechText_Show test |
| FB | `transitionActive` | ScreenTransition_Start sets 1 and refuses a second one |
| FC | `shoulderKey1` | key mask 0x200/0x100 by button setting, tested with keys |
| FE | `shoulderKey2` | other shoulder key mask 0x100/0x200 |
| 101 | `disguisesRevealed` | Player_RefreshAccessoryState sets 1 for accessory effect 1/1; Accessory_CheckFlag101 result sets flag 0x100 of entity 23, which then no longer draws its pickup disguise sprite |
| 102 | `transitionNextMode` | ScreenTransition_StateChangeMode copies it to mode |
| 103 | `exitDoorState` | ExitDoor_* 1 closed, 2 open requested, 3 opened |
| 104 | `hitParticleBursts` | HitParticle_Spawn ++ / Destroy --, limit 2 |
| 105 | `windowFrame` | save 0x10; Hud_LoadFrame argument |
| 106 | `enemiesStopped` | EnemyStopTimer_Start 1, _End 0 |
| 107 | `eventContext` | 0 none, 1 stage intro/outro cutscene or home rest event started, 2 event replay (map command R); selects stage music, home rest in InnScreen_Init and the EventReplay_Init argument (uncertain) |
| 108 | `fadedPlayersMask` | Sound_FadeOutPlayers stores mask, FadeInPlayers clears |
| 10C | `speechTextEntity` | SpeechText_Show stores the entity, _Close compares |
| 11C | `scrollDirty` | Map_UpdateScroll sets, Map_FlushScroll clears |
| 11D | `scrollEnabled` | Map_UpdateScroll returns early when 0 |
| 11E | `shadowBlendEnabled` | Shadow_EnableBlend/DisableBlend |
| 11F | `stageTitleId` | Stage_SelectTitleForMap sets, value - 1 passed to StageTitle_Init |
| 120 | `stageResult` | returned by Game_GetStageResult |
| 121 | `soundModeRequest` | Sound_RequestMode1/2, handled in Intr_VBlank |
| 122 | `timedPortraitActive` | Portrait_ShowTimed 1, PortraitChange_End 0 |
| 123 | `doorTransitionActive` | ScreenTransition_Spawn 1, ScreenTransition_End 0 |
| 12C | `shakeX` | ScreenShake_Oscillate, added to scroll x |
| 12E | `shakeY` | ScreenShake, added to scroll y |
| 130 | `entities` | EntityPool_Reset = gEntities |
| 134 | `playerEntity` | active player used by all systems |
| 158 | `activeCharacter` | Party_SetActiveMember argument, save 0x13 |
| 160 | `money` | Money_Add, save 0x0C |
| 164 | `stageMoney` | Player_CollectPickup += v; Character_GetStageResults |
| 168 | `keyCountA` | Pickup_Collect kind 2 ++, LockedDoor_CheckUnlock type 0 -- |
| 169 | `keyCountB` | Pickup_Collect kind 3 ++, LockedDoor_CheckUnlock type 1 -- |
| 16A | `quickItem` | QuickItem_SelectNext, Inventory_GetItemCount argument |
| 16B | `timeFreezeFlags` | TimeFreeze_Begin/End bits |
| 16C | `frameCounter` | stage frame counter used by BossTimer and animations |
| 170 | `hblankDmaSrc` | HBlankDma_SetBuffer, DMA0 source in Intr_VBlank |
| 178 | `hblankDmaDest` | DMA0 destination in Intr_VBlank |
| 180 | `hblankDmaControl` | DMA0 control in Intr_VBlank |
| 188 | `hblankDmaEnabled` | HBlankDma_SetBuffer 1, _Disable 0 |
| 189 | `hblankDmaBuffer` | selects one of two buffers in Intr_VBlank |
| 18A | `waveLayer` | BgScroll_Wave stores its layer argument |
| 18B | `hitVoiceCounter` | Battle_ResolveHit plays a voice each 8th hit |
| 18C | `scrollUpdateCount` | Map_UpdateScroll ++ |
| 194 | `blendEva` | BgScroll_FixedBlend low byte of BLDALPHA |
| 195 | `blendEvb` | BgScroll_FixedBlend high byte of BLDALPHA |
| 196 | `currentSection` | compared with record section in EnemyList_SpawnSection |
| 198 | `cameraTarget` | Camera_CenterOnTarget reads its position |
| 19C | `attachedEntity` | Player_SetAttachedEntity |
| 1A0 | `innCommand` | Game_StartMode18 copies the map command H here; GameMode18_Init passes its address to InnScreen_Init as InnInfo |
| 1A1 | `innTownDigit` | same memory as InnInfo.townDigit; copy of the command character 1; InnInfo offset 1, Inn_Create - 0x30 is the town |
| 1A2 | `innDigit` | same memory as InnInfo.innDigit; copy of the command character 2; InnInfo offset 2, Inn_Create - 0x30 selects the price, character 0 is the free home rest |
| 1A3 | `innPartDigit` | copy of MapCommand.partDigit by Game_StartMode18; 0 from WorldMap_Exit, no inn code reads it (uncertain) |

## GaugeFlashData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `graphic` | Ct_GetPaletteColor argument |
| 04 | `paletteSlot` | GaugeFlash_Spawn sets 13; GaugeFlash_Cycle/End work on palette 13 with the constant, the field is not read (uncertain) |
| 08 | `paletteCount` | Ct_GetPaletteCount |

## GlobalVars

| Offset | Field | Evidence |
|---|---|---|
| 174 | `timeAttackStateLow` | same offsets as gGlobalVars in save.md |
| 176 | `timeAttackStateHigh` | same offsets as gGlobalVars in save.md |
| 178 | `bossTimerLow` | same offsets as gGlobalVars in save.md |
| 17A | `bossTimerHigh` | same offsets as gGlobalVars in save.md |

## GraphicDmaRegs

pointer to the DMA3 registers in bestiary_text.c

| Offset | Field | Evidence |
|---|---|---|
| 00 | `source` | DMA3 register order SAD, DAD, CNT |
| 04 | `dest` | DMA3 register order SAD, DAD, CNT |
| 08 | `control` | DMA3 register order SAD, DAD, CNT |

## GuntzEntity

entity view in Guntz_BeginAttackType1-6

| Offset | Field | Evidence |
|---|---|---|
| 02 | `state` | Guntz_CancelAttack 2 |
| 03 | `substate` | Guntz_BeginAttackType1-6 |
| 2C | `playerIndex` | Guntz_BeginAttackType1 index of key state |
| 2F | `direction` | Sprite_SetAnim direction argument |
| 34 | `sprite` | Sprite_SetAnim argument |
| 38 | `stats` | Guntz_BeginAttackType2 tests its flags |

## HitCylinder

Collision_CylinderDistSq

| Offset | Field | Evidence |
|---|---|---|
| 00 | `radius` | Collision_CylinderDistSq |
| 02 | `height` | Collision_CylinderDistSq |

## HitParticleData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `lifetime` | HitParticle_Life |
| 04 | `delay` | HitParticle_Delay |
| 08 | `burstIndex` | 0 counts the burst |
| 0C | `anim` | Sprite_SetAnim argument |

## HitParticlesInfo

| Offset | Field | Evidence |
|---|---|---|
| 00 | `anim0` | HitParticles_SpawnBurst: anim argument of HitParticle_Spawn |
| 04 | `anim1` | HitParticles_SpawnBurst: anim argument of HitParticle_Spawn |
| 08 | `anim2` | HitParticles_SpawnBurst: anim argument of HitParticle_Spawn |
| 0C | `anim3` | HitParticles_SpawnBurst: anim argument of HitParticle_Spawn |

## HudCharacterRecord

character record with HUD cache in Hud_UpdateStatus

| Offset | Field | Evidence |
|---|---|---|
| 04 | `specialGauge` | Hud_DrawGauge(1) value |
| 06 | `maxSpecialGauge` | Hud_DrawGauge(1) maximum |
| 14 | `level` | Hud_DrawStatus number; Character_CheckLevelUp increments |
| 16 | `exp` | Hud_UpdateStatus target of the exp bar |
| 18 | `expToNextLevel` | Hud_DrawGauge(2) maximum; Character_GetExpForLevel result, negative at level cap |
| 2A | `shownHp` | Hud_UpdateStatus animated towards hp |
| 2C | `shownMaxHp` | Hud_UpdateStatus |
| 2E | `shownSpecialGauge` | Hud_UpdateStatus animated towards gauge |
| 30 | `shownMaxSpecialGauge` | Hud_UpdateStatus |
| 32 | `shownExp` | Hud_UpdateStatus animated towards exp |
| 34 | `shownMoney` | Hud_UpdateStatus animated towards money |

## HudPlayerStats

player stats view in Hud_UpdateStatus

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Hud_UpdateStatus |
| 02 | `maxHp` | Hud_UpdateStatus |
| 20 | `characterRecord` | Hud_UpdateStatus |

## InnData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timerOrChoice` | countdown in Inn_StateRest/HomeRest/FadeOut/FadeIn; 0 stay, 1 leave in Inn_StateChooseStay, where Inn_Draw takes the cursor x from it |
| 04 | `cursorTimerOrItemName` | cursor animation argument in Inn_Draw; Item_GetName result in Inn_StateRollGift, printed by the gift state |
| 08 | `stateAfterFadeIn` | Inn_Create writes 7 (Inn_StateRollGift) for a paid inn and 20 (Inn_StateWaitHomeRest) at home, also Inn_CreateHomeRest: the gInnStates entries that follow Inn_StateFadeIn in each chain; never read (uncertain) |
| 0C | `price` | from gInnPrices, subtracted with Money_Add in Inn_StateChooseStay |

## InnInfo

| Offset | Field | Evidence |
|---|---|---|
| 01 | `townDigit` | character '1'.. of the id string; Inn_Create gInnPrices row, InnScreen_Init Shop_LoadBackground/LoadPortrait number, TownBg_Load picture number |
| 02 | `innDigit` | character of the id string; '0' is the home (Inn_Create state 12, no price), else gInnPrices column + 1 |

## Input

| Offset | Field | Evidence |
|---|---|---|
| 00 | `pauseFlags` | [0] paused, toggled by START in GameModeStage_Main, stops Sprite_Animate and entity updates; [1] pause not allowed (ScreenTransition_Spawn, pause menu); [2] advance one frame (PauseMenu_FrameStepRun); [3] and [5] only written |
| 08 | `heldKeys` | current key state (Keys_Update) |
| 0A | `pressedKeys` | k & ~old (Keys_Update) |
| 0C | `repeatKeys` | pressed keys plus auto repeat (Keys_Update) |
| 0E | `releasedKeys` | old & ~k (Keys_Update) |
| 10 | `repeatConfig` | delay, counter, rate of the auto repeat (Keys_Init, Keys_Update) |
| 18 | `keyHoldFrames` | frames each key is held (Keys_Update) |
| 38 | `vblankCallback` | Intr_SetVBlankCallback, Intr_RunVBlankCallback |
| 3C | `hblankCallback` | Intr_SetHBlankCallback, Intr_RunHBlankCallback |
| 40 | `unusedCallback` | Intr_Init clears it with vblankCallback and hblankCallback, it lies between hblankCallback and timer3Callback; nothing sets or calls it (uncertain) |
| 44 | `timer3Callback` | Intr_SetTimer3Callback, Intr_Timer3 |
| 48 | `frameEndVCount` | AgbMain loop stores REG_VCOUNT here after each frame (gUnk_03005FA8 = gInput + 0x48); SoundTest_Draw scales the speakers with it |
| 50 | `vblankCount` | Intr_VBlank increments, Intr_WaitVBlank clears before VBlankIntrWait |
| 56 | `randomSeed` | passed to Random_SeedFromTimer in Game_ResetGraphics |
| 62 | `scrollX` | subtracted from world x for the screen position; set by Camera_CenterOnTarget |
| 64 | `scrollY` | subtracted from world z - y for the screen position; set by Camera_CenterOnTarget |

## InventoryInfo

| Offset | Field | Evidence |
|---|---|---|
| 00 | `character` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 01 | `category` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 02 | `digit1` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 03 | `digit2` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 04 | `digit3` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 05 | `terminator` | Pickup_Collect writes 0 after the five id characters |
| 08 | `fillValue` | KlonoaShot_Alloc and PangoBomb_Create store 0 and use it as DMA3 fill source to clear the stats (stack word after the code string) |

## ItemIdDigits

Pickup_Collect builds an item id string

| Offset | Field | Evidence |
|---|---|---|
| 00 | `itemCharacter` | index into gItemCharacterLetters |
| 01 | `itemCategory` | index into gItemCategoryLetters |
| 02 | `itemHundreds` | item id digits, Pickup_Collect and EnemyStats_GetNibbles |
| 03 | `itemTens` | item id digits, Pickup_Collect and EnemyStats_GetNibbles |
| 04 | `itemOnes` | item id digits, Pickup_Collect and EnemyStats_GetNibbles |

## ItemIdKey

decoded item id built in Item_FindIndexByCode for comparison

| Offset | Field | Evidence |
|---|---|---|
| 00 | `character` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 01 | `category` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 02 | `digit1` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 03 | `digit2` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 04 | `digit3` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |

## ItemRecordId

id at the start of every items pack record (Item_FindIndexByCode)

| Offset | Field | Evidence |
|---|---|---|
| 00 | `character` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 02 | `digit1` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 03 | `digit2` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 04 | `digit3` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |

## KeyState

gUnk_03005F68 = gInput + 8, key words used by SceneSelect_HandleInput

| Offset | Field | Evidence |
|---|---|---|
| 00 | `held` | gInput 0x08 held keys; StoryText_ReadInput fast text while A/B held |
| 02 | `pressed` | gInput 0x0A new keys; SceneSelect_HandleInput confirm/cancel |
| 04 | `repeat` | gInput 0x0C repeated keys; SceneSelect_HandleInput cursor movement |

## KlonoaAttack5Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | KlonoaAttack5_SpiralOut increments, ends at lifetime; also spiral radius |
| 04 | `angle` | KlonoaAttack5_SpiralOut sine table index |
| 0C | `lifetime` | KlonoaAttack5_Init random, compared in KlonoaAttack5_SpiralOut |

## KlonoaAttack7Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `scale` | KlonoaAttack7_Spawn/Init set 0x140, the same value KlonoaAttack7_Draw passes as constant to Oam_AllocAffineScaleRotate; not read (uncertain) |
| 0C | `lifetime` | KlonoaAttack7_Init sets random 100-227 exactly as KlonoaAttack5Data.lifetime (random + 120); not read, the attack ends with its animation (uncertain) |

## KlonoaShot1Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | KlonoaShot1_Hold counts down, KlonoaShot1_FlyOut counts up; return duration |
| 04 | `alongXOrReturnStep` | KlonoaShot1_Launch/FlyOut: 1 when launchVelocity is the X speed, 0 for Z; KlonoaShot1_Return: interpolation step up to timer |
| 08 | `launchVelocityOrHitTimer` | KlonoaShot1_Launch stores velX or velZ, KlonoaShot1_FlyOut tests reversal; KlonoaShot1_Return counts frames, a hit every 8 |
| 0C | `owner` | KlonoaShot1_ReturnInit hold position owner |

## KlonoaShot2Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | KlonoaShot2_Hold counts down, KlonoaShot2_Curve counts up |
| 04 | `angle` | KlonoaShot2_Curve sine table index |
| 0C | `owner` | KlonoaShot_GetHoldPosition owner argument |

## KlonoaShot2Stats

| Offset | Field | Evidence |
|---|---|---|
| 20 | `returnDuration` | same return pattern as KlonoaShot3_ReturnInit, divisor of the interpolation |
| 24 | `returnStep` | same return pattern, interpolation numerator |
| 28 | `returnFrames` | same return pattern, frame counter for hits |

## KlonoaShot3Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | KlonoaShot3_Orbit counts down |
| 04 | `angle` | KlonoaShot3_Orbit sine table index |
| 08 | `speedStep` | KlonoaShot3_Orbit index of the speed divisor, advanced every 32 frames |
| 0C | `owner` | KlonoaShot_GetHoldPosition owner argument |

## KlonoaShot3Stats

| Offset | Field | Evidence |
|---|---|---|
| 20 | `returnDuration` | KlonoaShot3_ReturnInit 0x40, divisor in KlonoaShot3_Return |
| 24 | `returnStep` | KlonoaShot3_Return increments, interpolation numerator |
| 28 | `returnFrames` | KlonoaShot3_Return frame counter for hits |

## KlonoaShot4Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | KlonoaShot4_Hold counts down; return duration |
| 04 | `alongXOrReturnStep` | KlonoaShot4_Launch/FlyOut: 1 when launchVelocity is the X speed, 0 for Z; KlonoaShot4_Return: interpolation step up to timer |
| 08 | `launchVelocity` | KlonoaShot4_Launch stores velX or velZ, KlonoaShot4_FlyOut tests reversal |
| 0C | `owner` | KlonoaShot_GetHoldPosition owner argument |

## KlonoaShot4Stats

| Offset | Field | Evidence |
|---|---|---|
| 20 | `hasHit` | set after Battle_AttackNearest succeeds in KlonoaShot4_Hold/FlyOut/Return |
| 26 | `shotCount` | KlonoaShot4_End clears it in the player's stats; ShooterStats.shotCount, incremented by KlonoaShot1_Spawn |
| 27 | `characterIndex` | KlonoaShot4_End tests for Klonoa (0) in the player's stats; BattleStats.characterIndex |

## KlonoaShot6Data

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | KlonoaShot6_Hold counts down, KlonoaShot6_Homing counts up; duration in WallReturn |
| 04 | `angleOrReturnStep` | KlonoaShot6_Homing and _Return sine table index; KlonoaShot6_WallReturn interpolation step up to timer |
| 08 | `target` | KlonoaShot6_HomingInit Entity_FindNearestByCategory result |
| 0C | `owner` | KlonoaShot_GetHoldPosition owner argument |

## KlonoaShot6Stats

| Offset | Field | Evidence |
|---|---|---|
| 20 | `returnDuration` | KlonoaShot6_ReturnInit 0x80, divisor in KlonoaShot6_Return |
| 24 | `returnStep` | KlonoaShot6_Return increments, interpolation numerator |
| 28 | `returnFrames` | KlonoaShot6_Return frame counter for hits |

## LcdShadowBgEntry

LcdShadow_LoadBgMap 16-byte entry

| Offset | Field | Evidence |
|---|---|---|
| 04 | `graphic` | Graphic_CopyMap argument |
| 0C | `tilemap` | LcdShadow_SetBgGraphic stores Ct_GetMap here; LcdShadow_LoadBgMap tests it before copying the map |

## LockedDoorData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `unlockDistance` | LockedDoor_CheckUnlock |
| 04 | `keyType` | selects key counter |
| 08 | `isWide` | LockedDoor_SetCollision fills 2 tiles across instead of 1 |
| 0C | `kind` | LockedDoor_Spawn copies MapObjectRecord.kind; not read |

## LoopSoundSlot

element of the two loop sound slots

| Offset | Field | Evidence |
|---|---|---|
| 00 | `soundId` | LoopSoundSlots_Find compares |
| 02 | `active` | LoopSoundSlots_FindFree, set by CutsceneCmd_PlayLoopSound |

## MapCommand

Game_RunMapCommand passes the command string

| Offset | Field | Evidence |
|---|---|---|
| 00 | `command` | first character of map command in Game_RunMapCommand |
| 01 | `worldDigit` | command string: WorldMap_Exit writes world + 0x30 here; Game_StartMode18 copies it, Inn_Create subtracts 0x30 and uses it as town |
| 02 | `indexDigit` | command string: WorldMap_Exit writes the node argument + 0x30 (stage, shop, inn, event number); Inn_Create picks the price with it |
| 03 | `partDigit` | command string: Game_RunMapCommand R uses b[3] - 0x30 as cutscene part; Game_StartMode18 only copies it |
| 04 | `terminator` | Game_RunMapCommand sets b[4] = 0 behind the four copied characters |

## MapFlagRecord

MapFlags_Sync walks 8-byte map records

| Offset | Field | Evidence |
|---|---|---|
| 00 | `world` | MapFlags_Sync compares |
| 01 | `stageArea` | MapFlags_Sync compares |

## MapFlags

| Offset | Field | Evidence |
|---|---|---|
| 00 | `world` | Progress_AdvanceStage record byte 0 |
| 01 | `stageArea` | Progress_AdvanceStage stage << 4 \| area |
| 02 | `headerSize` | save 0x02 |
| 04 | `sectionsSize` | save 0x04 |
| 06 | `storyWorld` | gProgressWorld |
| 07 | `storyStage` | gProgressStage |
| 08 | `storyStep` | gProgressStep |
| 0A | `partySkills` | gPartySkills |
| 0B | `partyMembers` | gPartyMembers |
| 0C | `money` | save 0x0C |
| 10 | `windowFrame` | save 0x10 |
| 11 | `options` | save 0x11 |
| 13 | `activeCharacter` | save 0x13 |
| 14 | `nextWorld` | save 0x14 |
| 15 | `nextStage` | save 0x15 |
| 16 | `nextArea` | save 0x16 |
| 17 | `nextEntrance` | save 0x17 |
| 20 | `klonoaLevel` | save character record +0 |
| 22 | `klonoaExp` | save character record +2 |
| 24 | `klonoaHp` | save character record +4 |
| 26 | `klonoaGauge` | save character record +6 |
| 28 | `klonoaAilments` | save character record +8 |
| 2C | `klonoaMedal` | save character record +C |
| 30 | `guntzLevel` | save character record +0 |
| 32 | `guntzExp` | save character record +2 |
| 34 | `guntzHp` | save character record +4 |
| 36 | `guntzGauge` | save character record +6 |
| 38 | `guntzAilments` | save character record +8 |
| 3C | `guntzMedal` | save character record +C |
| 40 | `pangoLevel` | save character record +0 |
| 42 | `pangoExp` | save character record +2 |
| 44 | `pangoHp` | save character record +4 |
| 46 | `pangoGauge` | save character record +6 |
| 48 | `pangoAilments` | save character record +8 |
| 4C | `pangoMedal` | save character record +C |
| 50 | `sectionPositions` | Save_ReadProgress section word positions |
| 174 | `timeAttackStateLow` | TimeAttack_SaveMenuState on gGlobalVars |
| 176 | `timeAttackStateHigh` | TimeAttack_SaveMenuState |
| 178 | `bossTimerLow` | BossTimer_Save |
| 17A | `bossTimerHigh` | BossTimer_Save |
| 7E8 | `workRecord` | MapFlags_Access working copy, record 253 |
| 7F0 | `currentRecord` | MapFlags_Access current map copy, record 254 |

## MapFlagsInfo

| Offset | Field | Evidence |
|---|---|---|
| 02 | `sectionKeys` | MapFlags_Access case and save.md map record |
| 05 | `usedKeys` | MapFlags_Access case and save.md map record |
| 06 | `sectionRewards` | MapFlags_Access case and save.md map record |

## MapFlagsInfo2

| Offset | Field | Evidence |
|---|---|---|
| 02 | `sectionKeys` | MapFlags_Access case and save.md map record |
| 05 | `usedKeys` | MapFlags_Access case and save.md map record |
| 06 | `sectionRewards` | MapFlags_Access case and save.md map record |

## MapLayerDma

Map_LoadLayer uses it as DMA register block

| Offset | Field | Evidence |
|---|---|---|
| 00 | `src` | Map_LoadLayer: DMA registers |
| 04 | `dest` | Map_LoadLayer: DMA registers |
| 08 | `control` | Map_LoadLayer: DMA registers |

## MapLayerHeader

Map_LoadLayer header

| Offset | Field | Evidence |
|---|---|---|
| 04 | `tilemapOffset` | Map_LoadLayer |
| 08 | `paletteOffset` | Map_LoadLayer |
| 0C | `tilesOffset` | Map_LoadLayer |
| 10 | `collisionOffset` | Map_LoadLayer |
| 14 | `width` | Map_LoadLayer |
| 16 | `height` | Map_LoadLayer |
| 1C | `tilesSize` | Map_LoadLayer |
| 20 | `hasCollision` | only tested for nonzero |
| 24 | `sharedTilesOffset` | added to MapPack_GetSharedData |
| 28 | `sharedTilesSize` | DMA size |
| 2E | `bgControl` | Map_LoadLayers writes BGxCNT |
| 38 | `scrollMode` | Map_LoadLayer |
| 3A | `parallaxModeOrAutoSpeed` | Map_LoadLayer copies it to MapLayers 17, see BgScroll_Parallax and BgScroll_Wave |
| 3C | `autoScrollDirection` | Map_LoadLayer |
| 3E | `autoSpeedOrWaveMode` | Map_LoadLayer copies it to MapLayers 1A, see BgScroll_Parallax and BgScroll_Wave |

## MapLayers

| Offset | Field | Evidence |
|---|---|---|
| 00 | `header` | Map_LoadLayer source header |
| 04 | `tilemap` | Map_UpdateScroll DMA source |
| 08 | `collision` | CollisionMap_* data |
| 0C | `widthTiles` | width / 8, tilemap row length |
| 10 | `width` | pixels |
| 12 | `height` | pixels |
| 14 | `screenBlock` | << 11 into VRAM |
| 15 | `isStreamed` | larger than 256 pixels, rows copied by DMA |
| 16 | `scrollMode` | index into gBgScrollFuncs |
| 17 | `parallaxModeOrAutoSpeed` | same memory as BgScrollLayer 17: scroll ratio in BgScroll_Parallax, auto scroll speed in BgScroll_Wave |
| 18 | `autoScrollDirection` | BgScroll_GetAutoOffset direction |
| 1A | `autoSpeedOrWaveMode` | same memory as BgScrollLayer 1A: auto scroll speed in BgScroll_Parallax, wave type in BgScroll_Wave |
| 20 | `scrollX` | Map_FlushScroll writes BGxHOFS |
| 22 | `scrollY` | Map_FlushScroll writes BGxVOFS |
| B4 | `objectList` | Map_Load, Map_GetObjects |
| BC | `enemyList` | Map_Load, EnemyList_SpawnInitial |

## MapObjectList

Map_GetObjects result

| Offset | Field | Evidence |
|---|---|---|
| 16 | `objectCount` | Map_SpawnObjects |
| 1C | `objectsOffset` | Map_SpawnObjects |

## MapObjectRecord

Map_SpawnObjects record

| Offset | Field | Evidence |
|---|---|---|
| 00 | `type` | Map_SpawnObjects switch |
| 02 | `x` | *_Spawn functions: << 8 into pos |
| 04 | `y` | *_Spawn functions: << 8 into pos |
| 06 | `z` | *_Spawn functions: << 8 into pos |
| 08 | `kind` | pickup / item box / prop kind |
| 09 | `typeParam1` | parameter byte after kind, by object type: key type (LockedDoor_Spawn), item character digit (Pickup_SpawnPlaced), area (ExitDoor_Spawn), minutes tens (TimeLimit_Spawn), prop sub-kind (MapProp_Spawn) (uncertain) |
| 0A | `typeParam2` | item category digit (Pickup_SpawnPlaced), minutes ones (TimeLimit_Spawn), door variant (LockedDoor_Spawn) (uncertain) |
| 0B | `typeParam3` | item hundreds or money ten-thousands (Pickup_SpawnPlaced), exit direction (ExitDoor_Spawn, PlayerSpawnPoint.exitDirection), X offset (MapProp_Spawn) (uncertain) |
| 0C | `typeParams4To7` | bytes 4-7 of the parameters: item or money digits (Pickup_SpawnPlaced), Z offset (MapProp_Spawn), direction mode [1] and door side [3] (ExitDoor_Spawn), entrance kind [1] (Map_SpawnPlayers); [0] is the section of a spawn point (PlayerSpawnPoint.section) (uncertain) |

## MapPackEntry

MapPack_FindMap record

| Offset | Field | Evidence |
|---|---|---|
| 00 | `world` | MapPack_FindMap |
| 01 | `stage` | MapPack_FindMap |
| 02 | `area` | MapPack_FindMap |
| 03 | `isCompressed` | Map_Load decompresses when nonzero |
| 04 | `offset` | MapPack_FindMap |

## MapPackHeader

gMapPack

| Offset | Field | Evidence |
|---|---|---|
| 04 | `mapCount` | MapPack_FindMap |
| 08 | `mapsOffset` | MapPack_FindMap |
| 10 | `sharedDataOffset` | MapPack_GetSharedData |

## MapPropData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `kind` | record kind |
| 04 | `subKind` | MapProp_Spawn copies record byte 9, which with kind selects state and animation (kind << 8 or subKind) |
| 0C | `record` | spawn record |

## MapTriggerLayout

map header part used by Map_RunTriggerAt

| Offset | Field | Evidence |
|---|---|---|
| 10 | `width` | Map_RunTriggerAt divides by 32 for grid width |
| 12 | `height` | Map_RunTriggerAt divides by 32 |
| 16 | `triggerCount` | Map_SpawnSectionRewards, MapTrigger_Warp loop limit |
| 18 | `triggerGridOffset` | Map_RunTriggerAt byte grid of trigger numbers |
| 1C | `triggersOffset` | Map_RunTriggerAt record array |

## MapTriggerParams

map object record as argument of MapTrigger_* handlers

| Offset | Field | Evidence |
|---|---|---|
| 08 | `typeParam0` | same bytes as MapTriggerRecord: section (MapTrigger_SetSection), direction 0-3 (MapTrigger_Push, MapTrigger_HalfCell), character + 1 (MapTrigger_CharacterWarp) (uncertain) |
| 09 | `typeParam1` | next area (MapTrigger_Exit), section to clear (MapTrigger_SetSection), warp pair number (MapTrigger_CharacterWarp) (uncertain) |
| 0A | `typeParam2` | next entrance (MapTrigger_Exit), warp pair number (MapTrigger_Warp), section (MapTrigger_CharacterWarp) (uncertain) |
| 0B | `typeParam3` | section (MapTrigger_Warp, compared and given to SectionClear_Spawn) (uncertain) |
| 0D | `exitId` | MapTrigger_Exit stores it in GameState.mapExitId |

## MapTriggerPlayerStats

player stats view in MapTrigger_* handlers

| Offset | Field | Evidence |
|---|---|---|
| 27 | `characterIndex` | MapTrigger_CharacterWarp matches record by index + 1 |
| 2C | `statusFlags` | MapTrigger_Warp 0x40, MapTrigger_Push 0x80, MapTrigger_HalfCell 4 |

## MapTriggerRecord

map object record, MapTrigger_Warp and Map_SpawnSectionRewards

| Offset | Field | Evidence |
|---|---|---|
| 00 | `type` | Map_SpawnSectionRewards 11, MapTrigger_Warp 4, MapTrigger_CharacterWarp 14 |
| 02 | `posX` | MapTrigger_Warp PlayerWarp_Spawn target |
| 04 | `posY` | MapTrigger_Warp PlayerWarp_Spawn target |
| 06 | `posZ` | MapTrigger_Warp PlayerWarp_Spawn target |
| 08 | `typeParam0` | first parameter byte, meaning by trigger type: section (type 11, Map_SpawnSectionRewards); type 14: 0 for the common warp, character + 1 for the per-character end (MapTrigger_CharacterWarp) (uncertain) |
| 09 | `typeParam1` | reward kind (Pickup_SpawnSectionReward), warp pair number (MapTrigger_CharacterWarp) (uncertain) |
| 0A | `typeParam2` | item character digit (Pickup_SpawnSectionReward), warp pair number (MapTrigger_Warp), section (MapTrigger_CharacterWarp) (uncertain) |
| 0B | `typeParam3` | item category digit (Pickup_SpawnSectionReward), section (MapTrigger_Warp) (uncertain) |
| 0C | `rewardDigits` | Pickup_SpawnSectionReward item code or money digits |

## MemoryClearDma

System_ClearMemory uses it as DMA register block

| Offset | Field | Evidence |
|---|---|---|
| 00 | `src` | System_ClearMemory: DMA registers |
| 04 | `dest` | System_ClearMemory: DMA registers |
| 08 | `control` | System_ClearMemory: DMA registers |

## Menu

| Offset | Field | Evidence |
|---|---|---|
| 00 | `menuState` | index into gMenuStateFuncs in Menu_Main |
| 04 | `characterIndex` | save field "character shown in the menu"; Character_GetStageResults argument |
| 08 | `cursor` | cursor row moved by up/down in CustomMenu_Update, OrganizeMenu_CategoryUpdate, Shop_BuyListUpdate |
| 0A | `listCursor` | visible row of the organize lists (OrganizeMenu_HandleListInput, OrganizeMenu_DrawListCursor) |
| 0C | `weaponPositionOrShopCategory` | position of the weapon in sortedList (CustomMenu_Update, CustomMenu_FindEquippedPositions, CustomMenu_FindEquippedWeaponPosition); in the shop 0 weapon, 1 armor, 2 accessory, 3 consumable (Shop_Update, Shop_SellCategorySelect, Shop_SellCharacterSelect, Menu_DrawRowHighlight) |
| 0E | `armorPosition` | position of the equipped armor in sortedList (CustomMenu_FindEquippedArmorPosition) |
| 10 | `subState` | switch value in OrganizeMenu_Update and Shop_Update |
| 12 | `confirmYes` | yes/no selection, 1 performs the action (OrganizeMenu_WeaponDiscardConfirm, SaveMenu_*Confirm) |
| 200 | `accessoryCount` | number of accessories + 1, saved at 0x02 (Save_WriteInventory) |
| 202 | `accessories` | accessory item indices, slot 0 empty (Save_WriteInventory, Inventory_RemoveAccessory) |
| 282 | `accessorySlot` | selected worn slot 0/1, indexes unk_A0 in AccessoryMenu_Update |
| 284 | `listScroll` | first shown list entry, added to the cursor everywhere; drives Shop_DrawScrollArrows |
| 288 | `newAccessoryBits` | bit per accessory gained but not kept yet (Inventory_DiscardNewItems) |
| 290 | `keyItemCount` | number of key item kinds, saved at 0x40 |
| 292 | `keyItems` | key item indices, saved at 0x44 |
| 312 | `keyItemQuantities` | kept quantity per key item, saved at 0x84 |
| 352 | `newKeyItemQuantities` | newly gained quantity, cleared by Inventory_DiscardNewItems |
| 392 | `consumableQuantities` | kept count per consumable, saved at 0xA4 |
| 39A | `newConsumableQuantities` | newly gained count, cleared by Inventory_DiscardNewItems |
| 3A2 | `consumableTotal` | total number of consumables, saved at 0x42 |
| 3A4 | `sortedList` | item positions sorted by Inventory_SortWeaponsDescending and shown as list |
| 424 | `listCount` | number of entries in sortedList (sort and OrganizeMenu_DrawListCursor argument) |
| 426 | `frameCounter` | incremented each Menu_Main; drives cursor palette cycle |
| 428 | `menuFlags` | bits 0-2 available characters, 0x40/0x100 save variants, 0x80 opened from shop (Menu_EnableCharacter) |
| 42A | `levelUpFlags` | bit per character, set by Party_SetMemberLevel (as gMenuCharacters + 0x416), draws a blinking mark per character in ResultMenu_Main, then cleared; also cleared by Menu_InitNewGame and Save_ReadInventory |
| 42C | `saveStatus` | Save_CheckExists stores exists + 1, Save_Write stores 2 |
| 42E | `maxWeapons` | Inventory_InitNewGame sets 10, before maxArmor (10, which ResultMenu_DrawNewItems reads); the weapon list holds 10 (Shop and Inventory limit 9 + 1); never read (uncertain) |
| 430 | `maxArmor` | ResultMenu_DrawNewItems compares armor count with it; initialised to 10 |
| 438 | `shownMoney` | money gained in the stage as counted up on the result screen (ResultMenu_Main) |
| 43C | `shownExp` | experience gained in the stage as counted up on the result screen (ResultMenu_Main; source field also grows in Accessory_ShareExp) |
| 43E | `shownRowCount` | result rows revealed so far (ResultMenu_DrawNewItems, ResultMenu_DrawWeaponRow) |

## MenuCharacter

type of gMenuCharacters, per character block in gMenu (Character_SetATPoints)

| Offset | Field | Evidence |
|---|---|---|
| 00 | `level` | returned by Party_GetMemberLevel |
| 04 | `pointsAT` | Character_SetATPoints |
| 06 | `pointsSP` | Character_SetSPPoints |
| 08 | `pointsDF` | Character_SetDFPoints |
| 0A | `pointsAG` | Character_SetAGPoints |
| 10 | `weaponCount` | Inventory_GainWeapon, same offset as in CustomMenuInfo |
| 12 | `weapons` | Inventory_GainWeapon, Menu_LoadWeaponIcon |
| 54 | `newWeaponBits` | Inventory_GainWeapon, same offset as in CustomMenuInfo |
| A0 | `wornAccessories` | Inventory_ConsumeEquippedAccessory |

## MenuWork

| Offset | Field | Evidence |
|---|---|---|
| 44A | `ownedCountTens` | tile map cell row 17 column 5: tens digit of the number of owned consumables, only written above 9 (Shop_BuyListUpdate, Shop_BuyConfirmUpdate, Shop_SellListUpdate, Shop_SellConfirmUpdate) |
| 44C | `ownedCountOnes` | tile map cell row 17 column 6: ones digit of the number of owned consumables (same functions) |
| 44E | `ownedCountSuffix` | tile map cell row 17 column 7: glyph 89 of the small font, katakana KO, the counter word after the number (same functions) |

## Motion1D

state of Motion1D_* functions

| Offset | Field | Evidence |
|---|---|---|
| 00 | `value` | Motion1D_Integrate adds velocity |
| 04 | `velocity` | Motion1D_Integrate |
| 08 | `acceleration` | Motion1D_Integrate adds it to velocity |
| 0C | `target` | CutsceneRotation_TickTimer copies it at the end |
| 10 | `flags` | Motion1D_Stop clears active bit |
| 14 | `timer` | CutsceneRotation_TickTimer counts down |
| 22 | `easeAxes` | EaseInfo at 0x18 + 0x0A; Motion1D_Update selects easing when nonzero |
| 28 | `easeDuration` | EaseInfo at 0x18 + 0x10; Motion1D_Update elapsed = 28 - timer |

## MpodStats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Mpod_Fly sets 0 on hit and ends |
| 2C | `attackPhase` | Mpod_Launch attacks when it equals the frame counter & 7 |

## OamBufferEntry

gOamBuffer element

| Offset | Field | Evidence |
|---|---|---|
| 00 | `attr01` | Oam_Add |
| 04 | `attr2` | Oam_Add |
| 06 | `affineParam` | hardware OAM layout: the affine writers in map_oam_entity.c (T_052C70.v, T_052CCC.v) store pa, pb, pc, pd in this halfword of four entries |

## OamListNode

node of gOamDepthLists

| Offset | Field | Evidence |
|---|---|---|
| 00 | `next` | Oam_AddSorted |
| 04 | `attr01` | Oam_AddSorted |
| 08 | `attr2` | Oam_AddSorted |

## OamPosition

OAM coordinate pair in Sprite_DrawPartWithTile

| Offset | Field | Evidence |
|---|---|---|
| 00 | `yBits` | Sprite_DrawPartWithTile ORed into OAM attribute 0 |
| 02 | `xBits` | Sprite_DrawPartWithTile ORed into OAM attribute 1 |

## OrganizeDiscardCharacter

same block in OrganizeMenu_AccessoryDiscardConfirm

| Offset | Field | Evidence |
|---|---|---|
| A0 | `wornAccessories` | OrganizeMenu_AccessoryDiscardConfirm |

## OrganizeListCharacter

character block with worn accessories in OrganizeMenu_AccessoryListUpdate

| Offset | Field | Evidence |
|---|---|---|
| A0 | `wornAccessories` | OrganizeMenu_AccessoryListUpdate |

## PaletteAnimData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `graphic` | PaletteAnim_Spawn |
| 04 | `paletteSlot` | Palette_FindSlot result |
| 08 | `paletteCount` | Ct_GetPaletteCount result |

## PaletteCycleDma

Graphics_LoadPaletteCycled uses it as DMA register block

| Offset | Field | Evidence |
|---|---|---|
| 00 | `src` | Graphics_LoadPaletteCycled: DMA registers |
| 04 | `dest` | Graphics_LoadPaletteCycled: DMA registers |
| 08 | `control` | Graphics_LoadPaletteCycled: DMA registers |

## PaletteFade

0x34-byte record of PaletteFade_* functions

| Offset | Field | Evidence |
|---|---|---|
| 00 | `colors` | PaletteFade_Update output, loaded by PaletteFade_Load |
| 20 | `sourceColors` | PaletteFade_Update input palette |
| 24 | `duration` | PaletteFade_Update lerp divisor |
| 26 | `timer` | PaletteFade_Update counts down |
| 28 | `color` | PaletteFade_Update blend colour |
| 2A | `mode` | PaletteFade_GetMode |
| 2C | `slot` | PaletteFade_Load palette number, bit 0x10 OBJ |
| 30 | `redParam` | PaletteFade_ApplyChannelMix red selector, ApplyScale red factor |
| 31 | `greenParam` | PaletteFade_ApplyChannelMix green selector |
| 32 | `blueParam` | PaletteFade_ApplyChannelMix blue selector |

## PaletteFadeFromColor

record in PaletteFade_StartFromColor

| Offset | Field | Evidence |
|---|---|---|
| 00 | `colors` | PaletteFade_StartFromColor fills with colour |
| 20 | `sourceColors` | PaletteFade_StartFromColor palette pointer |
| 24 | `duration` | PaletteFade_StartFromColor |
| 26 | `timer` | PaletteFade_StartFromColor |
| 28 | `color` | PaletteFade_StartFromColor start colour |
| 2A | `mode` | PaletteFade_StartFromColor 1 |
| 2C | `slot` | PaletteFade_StartFromColor |

## PaletteFadeToColor

record in PaletteFade_StartToColor

| Offset | Field | Evidence |
|---|---|---|
| 20 | `sourceColors` | PaletteFade_StartToColor palette pointer |
| 24 | `duration` | PaletteFade_StartToColor |
| 26 | `timer` | PaletteFade_StartToColor |
| 28 | `color` | PaletteFade_StartToColor end colour |
| 2A | `mode` | PaletteFade_StartToColor 2 |
| 2C | `slot` | PaletteFade_StartToColor |

## PaletteRotateDma

Graphics_LoadPaletteRotated uses it as DMA register block

| Offset | Field | Evidence |
|---|---|---|
| 00 | `src` | Graphics_LoadPaletteRotated: DMA registers |
| 04 | `dest` | Graphics_LoadPaletteRotated: DMA registers |
| 08 | `control` | Graphics_LoadPaletteRotated: DMA registers |

## PangoBombData

| Offset | Field | Evidence |
|---|---|---|
| 04 | `kickable` | PangoBomb_KickTouched kicks only when 1; PangoBomb2_Fall sets 1 on landing, PangoBomb2_Explode clears |
| 08 | `kickTimer` | PangoBomb_Kick sets 50 through raw offset 0x4C, PangoBomb2_WaitFuse (Vec3 view z) counts down and stops the bomb at 0 |
| 0C | `owner` | PangoBomb_Create stores the player entity |

## PangoEntity

entity view in Pango_AttackStart*

| Offset | Field | Evidence |
|---|---|---|
| 02 | `state` | Pango_AttackStartNone 2 |
| 03 | `substate` | Pango_AttackStartNone 0 |
| 2C | `playerIndex` | Pango_AttackStart* same layout as Guntz_BeginAttackType1 |
| 2F | `direction` | Sprite_SetAnim direction argument |
| 34 | `sprite` | Sprite_SetAnim argument |
| 38 | `stats` | Pango_AttackStart* flags test |

## PartyMemberRanks

| Offset | Field | Evidence |
|---|---|---|
| 00 | `klonoaRank` | saved as hero medal (save.md 0xC) |
| 01 | `guntzRank` | saved as hero medal (save.md 0xC) |
| 02 | `pangoRank` | saved as hero medal (save.md 0xC) |

## PauseMenuEntity

entity view of the pause menu object

| Offset | Field | Evidence |
|---|---|---|
| 02 | `state` | PauseMenu_MainConfirm 3 |
| 03 | `substate` | PauseMenu_MainConfirm selects submenu state |
| 44 | `cursor` | PauseMenu_MainInput up/down, 0-3 |
| 48 | `selection` | chosen value of the button, message and window frame pages (PauseMenu_MessageConfigRun, PauseMenu_FrameConfigRun) |
| 4C | `frameChangeStep` | PauseMenu_FrameConfigRun (view x4C) steps 1-3 of reloading the window frame, 0 accepts input |
| 50 | `frameGraphic` | PauseMenu_FrameConfigRun (view x50) keeps the Hud_LoadFrame result for Ct_LoadPalettes in the next step |

## PickupData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `itemTypeOrAmount` | Pickup_Collect: character digit << 4 and category digit for items, amount of money for kind 1 |
| 04 | `itemNumber` | three digits of the item id |
| 08 | `visibleOrShowTimer` | Pickup_Draw draws coins and orbs only when not 0 (CoinData.visible); Pickup_Collect sets 120, Pickup_ShowCollected counts down; Pickup_SpawnKeyDrop stores the start height, not read (uncertain) |
| 0C | `kind` | 0 item, 1 money, 2/3 keys in Pickup_Collect |

## PlayerAddHpStats

stats view in Player_AddHp

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Player_AddHp |
| 02 | `maxHp` | Player_AddHp limit |

## PlayerData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timerShotOrDirection` | frame counter of attacks, specials, knockback and death (Guntz_Special2Fire, Klonoa_KnockbackMove); entity of the thrown shot (Klonoa_Attack4Combo to KlonoaShot4_Release, Klonoa_Attack14Combo); saved direction in Klonoa_Attack6Init/Attack8Spin; 0/1 done flag in Guntz_AttackType1Strike (uncertain) |
| 04 | `targetIndexOrCounter` | entity index cursor of Battle_AttackNext (Guntz_Special2Fire); spin count (Klonoa_Attack8Spin), alternating side (Klonoa_TornadoAttackLaunch), X axis flag (Klonoa_Attack6Init); lifetime of a coin or orb in Player_CollectPickup (uncertain) |
| 08 | `counterOrHitFlag` | recover countdown (Guntz_AttackType3Recover, Klonoa_Attack4Recover), frame counter (Klonoa_TornadoAttackHit); 1 after a hit so the spin hits once per frame (Klonoa_Attack8Spin) (uncertain) |
| 0C | `savedAttackQueuedOrVelocity` | Stats attack pointer saved while another record is used (Klonoa_Attack9Combo); 1 = next attack queued (Klonoa_Attack4Recover, Guntz_AttackType3Recover); start velocity whose sign Klonoa_Attack6Spin/Slide compare to find the stop |
| 14 | `attackType` | returned by Player_GetAttackType |
| 16 | `chargeButton` | character record 0x5A: Player_TryStartCharge stores 1 for A, 2 for B; Player_UpdateCharge (f5A view) cancels the charge when the other button is held |
| 18 | `invincibilityTimer` | Player_EndInvincibility clears, Player_UpdateStatus counts down |
| 1C | `sprite` | Player_SwapToCharacterRecord assigns it to entity sprite |
| 20 | `stats` | Player_SwapToCharacterRecord assigns it to entity stats |
| 24 | `floorDamageTimer` | Player_AccessFloorDamageTimer |
| 26 | `stageExp` | character record 0x6A: Player_CollectPickup adds collected exp; CharacterData.stageExp, AccessoryRecordData.stageExp |

## PlayerEffectData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `kind` | PlayerEffect_Spawn argument |
| 0C | `lifetime` | frames, or -loops, in PlayerEffect_Run |

## PlayerGainHpStats

stats view in Player_GainHp

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Player_GainHp |
| 02 | `maxHp` | Player_GainHp limit |

## PlayerKnockbackStats

stats view in Player_ForceKnockback

| Offset | Field | Evidence |
|---|---|---|
| 2C | `statusFlags` | Player_ForceKnockback sets 0x20 |
| 3C | `knockbackDirection` | Klonoa_EnterKnockback Dir8_ToScaledVector direction |
| 40 | `knockbackSpeed` | Klonoa_EnterKnockback multiplier |
| 44 | `knockbackDivisor` | Klonoa_EnterKnockback divisor |

## PlayerSetHpStats

stats view in Player_SetHp

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | Player_SetHp |
| 02 | `maxHp` | Player_SetHp limit |

## PlayerShotData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | entity 0x44: Bullet_Spawn 32 and Bullet_Fly counts down, Bazooka 64, Laser counts up; FlameData.timer |
| 0C | `owner` | PlayerShot_Alloc stores the player entity |

## PlayerSlotView

gGameState offset by player index: * 4 for the entity pointer, * 8 for the key halfwords

| Offset | Field | Evidence |
|---|---|---|
| 134 | `playerEntity` | GetPlayerIndex compares with entity (view offset by index * 4) |
| 140 | `keysHeld` | Klonoa_MoveByInput direction keys |
| 142 | `keysPressed` | Klonoa_CheckComboInput new button press |

## PlayerSpawnPoint

Map_SpawnPlayers

| Offset | Field | Evidence |
|---|---|---|
| 02 | `x` | Map_SpawnPlayers |
| 04 | `y` | Map_SpawnPlayers |
| 06 | `z` | Map_SpawnPlayers |
| 0B | `exitDirection` | switch gives spawn offset |
| 0C | `section` | copied to current section |

## PlayerWarpData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | 45 then travel counter |
| 04 | `travelTime` | divisor in PlayerWarp_Travel |
| 08 | `isShort` | distance test in PlayerWarp_Init |
| 0C | `destSection` | becomes current section |

## PortraitData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | Portrait_ShowTimed duration |
| 04 | `portrait` | Portrait_ToCharacterIndex result |
| 08 | `nextPortrait` | loaded at the end, negative restores default |
| 0C | `portraitCopy` | Portrait_ShowTimed stores the same converted portrait number as in portrait; not read (uncertain) |

## PortraitDmaRegs

pointer 0x040000D4 in DollExchange_LoadPortraits

| Offset | Field | Evidence |
|---|---|---|
| 00 | `source` | DMA3 register order SAD, DAD, CNT |
| 04 | `dest` | DMA3 register order SAD, DAD, CNT |
| 08 | `control` | DMA3 register order SAD, DAD, CNT |

## PressStartLetterData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `frameTimer` | counts to 4 per palette step in PressStartLetter_StateFall |
| 04 | `parent` | title entity whose stats are tested in PressStartLetter_Draw |
| 08 | `delay` | counted down in PressStartLetter_StateWait |
| 0C | `tile` | OAM tile chosen by letter, Oam_AddPriority argument |

## SaveBuffer

EEPROM block buffer in gSharedWork, read and written by Save_CheckExists, Save_Load, Save_Write; parsed by Save_ReadInventory

| Offset | Field | Evidence |
|---|---|---|
| 00 | `signatureOrSaveCount` | 0x71050702 in Save_CheckExists, "AMSD" in WorldMapSave_Read, write counter of a slot in Save_Load and Save_Write |
| 04 | `accessories` | docs/save.md Inventory |
| 40 | `keyItemCount` | Save_ReadInventory |
| 42 | `consumableTotal` | docs/save.md Inventory |
| 44 | `keyItems` | docs/save.md Inventory |
| 84 | `keyItemQuantities` | docs/save.md Inventory |
| A4 | `consumableQuantities` | docs/save.md Inventory |

## SaveProgressHeader

Save_WriteProgress fills the 0x60 progress header

| Offset | Field | Evidence |
|---|---|---|
| 00 | `magic` | 0x10 checked on load |
| 02 | `headerSize` | save 0x02 |
| 04 | `sectionsSize` | save 0x04 |
| 06 | `storyWorld` | gProgressWorld |
| 07 | `storyStage` | gProgressStage |
| 08 | `storyStep` | gProgressStep |
| 0A | `partySkills` | gPartySkills |
| 0B | `partyMembers` | gPartyMembers |
| 0C | `money` | save 0x0C |
| 10 | `windowFrame` | save 0x10 |
| 11 | `options` | save 0x11 |
| 12 | `sectionOrder` | Save_WriteProgress random order 0-3 |
| 13 | `activeCharacter` | save 0x13 |
| 14 | `nextWorld` | save 0x14 |
| 15 | `nextStage` | save 0x15 |
| 16 | `nextArea` | save 0x16 |
| 17 | `nextEntrance` | save 0x17 |
| 18 | `reservedZero0` | Save_WriteProgress always writes 0, Save_ReadProgress ignores it (uncertain) |
| 1C | `reservedZero1` | Save_WriteProgress always writes 0, Save_ReadProgress ignores it (uncertain) |
| 20 | `klonoaLevel` | save character record +0 |
| 22 | `klonoaExp` | save character record +2 |
| 24 | `klonoaHp` | save character record +4 |
| 26 | `klonoaGauge` | save character record +6 |
| 28 | `klonoaAilments` | save character record +8 |
| 2C | `klonoaMedal` | save character record +C |
| 30 | `guntzLevel` | save character record +0 |
| 32 | `guntzExp` | save character record +2 |
| 34 | `guntzHp` | save character record +4 |
| 36 | `guntzGauge` | save character record +6 |
| 38 | `guntzAilments` | save character record +8 |
| 3C | `guntzMedal` | save character record +C |
| 40 | `pangoLevel` | save character record +0 |
| 42 | `pangoExp` | save character record +2 |
| 44 | `pangoHp` | save character record +4 |
| 46 | `pangoGauge` | save character record +6 |
| 48 | `pangoAilments` | save character record +8 |
| 4C | `pangoMedal` | save character record +C |
| 50 | `mapFlagsPosition` | Save_WriteSection 0 |
| 54 | `eventFlagsPosition` | Save_WriteSection 1 |
| 58 | `seenEventsPosition` | Save_WriteSection 2 |
| 5C | `globalVarsPosition` | Save_WriteSection 3 |

## SaveWriteBuffer

buffer filled by Save_WriteInventory, Save_WriteProgress, WorldMapSave_Write

| Offset | Field | Evidence |
|---|---|---|
| 00 | `signature` | "AMSD" tag in WorldMapSave_Write |
| 04 | `accessories` | Save_WriteInventory |
| 40 | `keyItemCount` | Save_WriteInventory |
| 42 | `consumableTotal` | Save_WriteInventory |
| 44 | `keyItems` | Save_WriteInventory |
| 84 | `keyItemQuantities` | Save_WriteInventory |
| A4 | `consumableQuantities` | Save_WriteInventory |
| 16C | `alwaysZero1` | Save_WriteInventory writes 0 after the three equipment records; Save_ReadInventory does not read it (docs/save.md) (uncertain) |
| 16E | `alwaysZero2` | Save_WriteInventory writes 0 after the three equipment records; Save_ReadInventory does not read it (docs/save.md) (uncertain) |

## SavedDisplayRegisters

Entity6A_SaveDisplayRegisters / RestoreDisplayRegisters fill and read it

| Offset | Field | Evidence |
|---|---|---|
| 00 | `bg1Tilemap` | Save stores Map_ExchangeLayerTilemap(1, 0), Restore puts it back |
| 04 | `dispcnt` | IoRegs 0x04000000 saved and restored |
| 06 | `bldcnt` | IoRegs 0x04000050 saved and restored |
| 08 | `bldalpha` | IoRegs 0x04000052 saved and restored |
| 0A | `bg2cnt` | IoRegs 0x0400000C saved and restored |
| 0C | `win0h` | IoRegs 0x04000040 saved and restored |
| 0E | `win0v` | IoRegs 0x04000044 saved and restored |
| 10 | `bg2hofs` | IoRegs 0x04000018 saved and restored |
| 12 | `bg2vofs` | IoRegs 0x0400001A saved and restored |
| 14 | `winin` | IoRegs 0x04000048 saved and restored |
| 16 | `winout` | IoRegs 0x0400004A saved and restored |

## SavedEquipmentIn

same record read by Save_ReadInventory

| Offset | Field | Evidence |
|---|---|---|
| 00 | `points` | docs/save.md Equipment (Save_ReadInventory) |
| 0A | `equippedWeapon` | docs/save.md Equipment |
| 0C | `weaponCount` | docs/save.md Equipment |
| 10 | `weapons` | docs/save.md Equipment |
| 24 | `equippedArmor` | docs/save.md Equipment |
| 26 | `armorCount` | docs/save.md Equipment |
| 28 | `armors` | docs/save.md Equipment |
| 3C | `wornAccessories` | docs/save.md Equipment |

## SavedEquipmentOut

per character 0x40 save record written by Save_WriteInventory (docs/save.md Equipment)

| Offset | Field | Evidence |
|---|---|---|
| 00 | `points` | AT SP DF AG and free points (Save_WriteInventory) |
| 0A | `equippedWeapon` | docs/save.md Equipment |
| 0C | `weaponCount` | docs/save.md Equipment |
| 10 | `weapons` | docs/save.md Equipment |
| 24 | `equippedArmor` | docs/save.md Equipment |
| 26 | `armorCount` | docs/save.md Equipment |
| 28 | `armors` | docs/save.md Equipment |
| 3C | `wornAccessories` | docs/save.md Equipment |

## ScaleMatrix

Affine_SetScale output, pa..pd for Oam_AllocAffine

| Offset | Field | Evidence |
|---|---|---|
| 00 | `pa` | Oam_AllocAffine 1st matrix argument |
| 02 | `pb` | Oam_AllocAffine 2nd matrix argument |
| 04 | `pc` | Oam_AllocAffine 3rd matrix argument |
| 06 | `pd` | Oam_AllocAffine 4th matrix argument |

## ScreenTransitionData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | frame countdown in ScreenTransition_StateInit/StateFade/StateDisplayOff; counts up to 60 in ScreenTransition_Animate |
| 04 | `fadeSpeedOrBaseTile` | ScreenTransition_Start stores arg2, also given to Sound_FadeOutPlayers; ScreenTransition_Spawn stores 0x180, the base tile that ScreenTransition_Animate passes as a constant; never read (uncertain) |
| 08 | `stopMusicOrFrameIndex` | ScreenTransition_Start arg1: 1 fades and stops all players (mask 0x7FF), else only those in mask 0x2A4 are stopped (ScreenTransition_StateChangeMode); archive file index 1-60 of the picture in ScreenTransition_Animate |
| 0C | `archiveOrTargetMode` | TpArchive_GetFile archive in ScreenTransition_Animate; switch value choosing the next mode in ScreenTransition_StateChangeMode |

## SectionSpawnerData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `nextIndex` | SectionSpawner_SpawnNext |
| 04 | `section` | SectionSpawner_SpawnNext |
| 08 | `count` | SectionSpawner_SpawnNext |
| 0C | `nextRecord` | SectionSpawner_SpawnNext |

## SharedWork

| Offset | Field | Evidence |
|---|---|---|
| 02 | `flags` | only \|=, &= ~ and bit tests (state handlers, Update) |
| 04 | `direction` | boss work of entities 7C-87, same slot as Entity7CWork.direction |
| 07 | `partCommands` | same slot as partCommands in Entity7CWork, Entity7DWork, Entity86Work and ChainLinkWork; Entity87_Update tests gSharedWork[7] |
| 08 | `spawnXLowByte` | low byte of Entity7CWork.spawnX (Entity7C_Spawn) (uncertain) |
| 0A | `spawnXHigh` | upper halfword of Entity7CWork.spawnX |
| 0C | `spawnYLow` | lower halfword of Entity7CWork.spawnY |
| 0E | `spawnYHigh` | upper halfword of Entity7CWork.spawnY |
| 10 | `spawnZLow` | lower halfword of Entity7CWork.spawnZ |
| 12 | `spawnZHigh` | upper halfword of Entity7CWork.spawnZ |
| 14 | `sideToggle` | low byte of Entity7CWork offset 14: Entity7C_State2 increments it, bit 0 selects the left or right direction |
| 16 | `trailSpawnCount` | low byte of Entity7CWork offset 16: Entity7C_Update (Gp_0023A0.f16) increments per spawn, bit 0 alternates the side |
| 18 | `entity80Count` | Entity80_Spawn increments, limit test <= 5 |
| 1C | `partCountLow` | lower halfword of Entity7CWork.partCount |
| 1E | `partCountHigh` | upper halfword of Entity7CWork.partCount |
| 24 | `topPart` | Entity7CWork.parts[1], stored by Entity7C_Spawn from Entity85_Spawn, read by entity_85.c |
| 48 | `chainReleased` | Entity87_State5 sets 1 |

## ShooterEntity

shooting player entity in PlayerShot_* functions

| Offset | Field | Evidence |
|---|---|---|
| 04 | `posX` | PlayerShot_GetMuzzlePos |
| 0C | `posZ` | PlayerShot_GetMuzzlePos |
| 2F | `direction` | PlayerShot_GetMuzzlePos index of gShotMuzzleOffsets |
| 38 | `stats` | PlayerShot_Alloc copies stats from it |
| 48 | `burstShotCount` | Guntz_AttackType5Burst increments it per GuntzShot_Spawn; Flame_Spawn (Ent_03D23C.f48) lets every third flame hit |

## ShooterStats

shooting player's stats in PlayerShot_Alloc

| Offset | Field | Evidence |
|---|---|---|
| 04 | `attack` | PlayerShot_Alloc copies attack record pointer |
| 08 | `attackArg` | PlayerShot_Alloc copies it to the shot's stats 0x08; player word set from the 3rd argument of Player_SelectAttackTable, always 0 (uncertain) |
| 14 | `attackPower` | copied to shot stats 0x14, attack in Battle_CalcPlayerHitEnemy |
| 16 | `specialPower` | copied to shot stats 0x16, special attack in Battle_CalcPlayerHitEnemy |
| 18 | `defense` | copied to shot stats 0x18, subtracted from damage in Battle_CalcPlayerHitEnemy |
| 1A | `agility` | copied to shot stats 0x1A, hit chance value in Battle_CalcPlayerHitEnemy |
| 20 | `characterRecord` | PlayerShot_Alloc copies the record pointer |
| 26 | `shotCount` | ScatterBomb_Spawn increments per shot, negative blocks PlayerShot_Alloc |
| 27 | `characterIndex` | not used through this struct; same byte as BattleStats/BomberStats.characterIndex, read raw as stats 0x27 (Player_CheckLevelUp) |

## Shop

| Offset | Field | Evidence |
|---|---|---|
| 00 | `stockItems` | item index per stock entry (Shop_LoadStock) |
| 80 | `stockKinds` | 0 weapon, 1 armor, 2 accessory, 3 consumable per stock entry (Shop_LoadStock) |
| 100 | `stockCount` | number of stock entries (Shop_LoadStock) |
| 104 | `listItems` | items or inventory positions of the shown buy/sell list (Shop_CopyStockToList, Shop_BuildSellWeaponList) |
| 184 | `listCount` | number of entries in listItems (Shop_BuildSell*List, Shop_DrawScrollArrows) |
| 188 | `shopKind` | 0 for weapon shop id 'W', 3 for 'A' (Shop_LoadStock), selects texts and pictures |
| 18C | `shopId` | set by Menu_OpenShop, compared with gShopIdW511 etc. |
| 190 | `mainCursor` | buy/sell/leave row (Shop_MainMenuUpdate, Menu_DrawCursorRow) |
| 192 | `sellCharacterCursors` | character row remembered for weapons and armor (Shop_SellCharacterSelect) |
| 196 | `sellCategoryCursor` | category row 0-3 (Shop_SellCategorySelect) |
| 198 | `savedCharacterIndex` | Menu character stored in Shop_Init, restored on leaving (Shop_MainMenuUpdate) |
| 19A | `drawFlags` | bits telling which background pictures are drawn (Shop_Update) |

## ShopFullTextArchive

shop archive text offsets in Shop_InventoryFullUpdate

| Offset | Field | Evidence |
|---|---|---|
| 34 | `cannotCarryMoreTextOffset` | file 12 of UI pack file 76: "... cannot carry any more ..." after the names in Shop_InventoryFullUpdate |
| 38 | `belongingsFullTextOffset` | file 13: "belongings are full", used for accessories and consumables in Shop_InventoryFullUpdate |
| 3C | `klonoaNameOffset` | file 14: name Klonoa, item character 'K' and default in Shop_InventoryFullUpdate |
| 40 | `guntzNameOffset` | file 15: name Guntz, item character 'G' in Shop_InventoryFullUpdate |
| 44 | `pangoNameOffset` | file 16: name Pango, item character 'P' in Shop_InventoryFullUpdate |
| 64 | `weaponWordOffset` | file 24: word "weapon", stock kind 0 in Shop_InventoryFullUpdate |
| 68 | `armorWordOffset` | file 25: word "armor", stock kind 1 in Shop_InventoryFullUpdate |
| 6C | `accessoryWordOffset` | file 26: word "accessory", stock kind 2 in Shop_InventoryFullUpdate |

## ShopId

| Offset | Field | Evidence |
|---|---|---|
| 00 | `kind` | 'W' or 'A' (Shop_LoadStock) |
| 01 | `townDigit` | character '1'-'7', selects the town graphics and shopkeeper in Shop_Init/Shop_Update and the background in TownBg_LoadTiles/TownBg_DrawTilemaps |
| 02 | `stockDigit` | third id character, written by Game_OpenShop and compared in Shop_FindStockList by array index; ids A110/A120 ... W710/W720 are successive stock lists of one town (items pack file 5) |
| 03 | `rankStockDigit` | fourth id character: Game_OpenShop sets '1' after the story or with a sufficient Party_GetMemberRank, else '0'; selects the larger lists W511, W721, A721 in Shop_FindStockList |

## ShopInitArchive

UI file 77 (shop archive) in Shop_Init

| Offset | Field | Evidence |
|---|---|---|
| 04 | `equipmentPanelOffset` | file 0 of UI pack file 76: 120x104 info panel with Lv and custom points; tiles loaded in Shop_Init, drawn by Shop_Update for weapons and armor |
| 08 | `itemPanelOffset` | file 1: 128x80 empty panel; tiles loaded in Shop_Init, drawn by Shop_Update for accessories and consumables |
| 0C | `customizeHintOffset` | file 2: 96x8 strip "START: customize", loaded in Shop_Init, drawn by Shop_Update in row 19 |
| 10 | `townGraphicsOffset` | file 3: archive with four pictures per town (screen, stat header strip, item list header, side column), indexed by townDigit in Shop_Init |
| 14 | `weaponShopPortraitsOffset` | file 4: shopkeeper portrait archives by town for shopKind 0 and 1 in Shop_Init, five pieces each |
| 18 | `armorShopPortraitsOffset` | file 5: shopkeeper portrait archives by town for the other shopKind (armor shops, id 'A') in Shop_Init |

## ShopMenuTextArchive

shop archive text offsets in Shop_MainMenuUpdate

| Offset | Field | Evidence |
|---|---|---|
| 20 | `mainMenuTextOffset` | file 7 of UI pack file 76: greeting, follow-up question and the entries buy, sell, leave (Shop_MainMenuUpdate) |
| 74 | `shop511HighRankTextOffset` | file 28: greeting of shop W511 when the member rank is above 1 (Shop_MainMenuUpdate) |
| 78 | `shop511LowRankTextOffset` | file 29: greeting of shop W511 with a lower rank, "the medal has changed?" (Shop_MainMenuUpdate) |
| 7C | `shop721HighRankTextOffset` | file 30: "medal checked, here is the special menu", shops W721 and A721 with rank above 3 (Shop_MainMenuUpdate) |
| 80 | `shop721LowRankTextOffset` | file 31: "forgot the gold medal?", shops W721 and A721 with a lower rank (Shop_MainMenuUpdate) |

## ShopPanelArchive

picture offsets in Shop_DrawCharacterPanel

| Offset | Field | Evidence |
|---|---|---|
| 04 | `topLeftPieceOffset` | first 16x16 piece and palette of the 48x24 character name panel, drawn at x 0x88, y 0 (Shop_DrawCharacterPanel); same archive as CharacterGraphicsArchive |
| 08 | `topMiddlePieceOffset` | 16x16 piece drawn at x 0x98, y 0 (Shop_DrawCharacterPanel) |
| 0C | `topRightPieceOffset` | 16x16 piece drawn at x 0xA8, y 0 (Shop_DrawCharacterPanel) |
| 10 | `bottomLeftPieceOffset` | 16x8 piece drawn at x 0x88, y 0x10 (Shop_DrawCharacterPanel) |
| 14 | `bottomMiddlePieceOffset` | 16x8 piece drawn at x 0x98, y 0x10 (Shop_DrawCharacterPanel) |
| 18 | `bottomRightPieceOffset` | 16x8 piece drawn at x 0xA8, y 0x10 (Shop_DrawCharacterPanel) |

## ShopPortraitArchive

picture offsets in Shop_LoadPortrait

| Offset | Field | Evidence |
|---|---|---|
| 04 | `topLeftPieceOffset` | 32x32 piece and palette of the 40x48 portrait, loaded in Shop_LoadPortrait to 0x10000, drawn at 0, 0x68 by Shop_DrawPortrait |
| 08 | `bottomLeftPieceOffset` | 32x16 piece, loaded to 0x10400, drawn at 0, 0x88 (Shop_LoadPortrait, Shop_DrawPortrait) |
| 0C | `rightTopPieceOffset` | 8x16 piece, loaded to 0x10600, drawn at 0x20, 0x68 (Shop_LoadPortrait, Shop_DrawPortrait) |
| 10 | `rightMiddlePieceOffset` | 8x16 piece, loaded to 0x10680, drawn at 0x20, 0x78 (Shop_LoadPortrait, Shop_DrawPortrait) |
| 14 | `rightBottomPieceOffset` | 8x16 piece, loaded to 0x10700, drawn at 0x20, 0x88 (Shop_LoadPortrait, Shop_DrawPortrait) |

## ShopSellCharacter

character block with worn accessories in Shop_BuildSellAccessoryList

| Offset | Field | Evidence |
|---|---|---|
| A0 | `wornAccessories` | Shop_BuildSellAccessoryList |

## ShopStockRecord

stock list header and 6-byte item entries (Shop_FindStockList, Shop_LoadStock)

| Offset | Field | Evidence |
|---|---|---|
| 00 | `itemCharacter` | item code character minus 'A' (K, G, P, A), Shop_LoadStock; in the 6 byte list header the raw shop id character, there read by array index |
| 01 | `itemCategory` | item code category minus 'A' (W, D, A, I), Shop_LoadStock switches on it; raw shop id character in the list header |
| 02 | `itemDigit1` | first item code digit minus '0', Shop_LoadStock; raw shop id character in the list header |
| 03 | `itemDigit2` | second item code digit minus '0', Shop_LoadStock (the third is the low byte of count); raw shop id character in the list header |
| 04 | `count` | entry count of the stock list in Shop_LoadStock |

## ShopUpdateArchive

shop archive picture offsets in Shop_Update

| Offset | Field | Evidence |
|---|---|---|
| 04 | `equipmentPanelOffset` | 120x104 info panel drawn by Shop_Update for weapons and armor; same archive as ShopInitArchive |
| 08 | `itemPanelOffset` | 128x80 panel drawn by Shop_Update for accessories and consumables; same archive as ShopInitArchive |
| 10 | `townGraphicsOffset` | archive with four pictures per town, Shop_Update draws the stat strip or the item list header; same archive as ShopInitArchive |

## SongTableEntry

gSongTable element

| Offset | Field | Evidence |
|---|---|---|
| 00 | `header` | compared with player song header |
| 04 | `player` | index into gMPlayTable |

## SoundTestData

| Offset | Field | Evidence |
|---|---|---|
| 08 | `trackCount` | number of play order entries, wraps the track index (SoundTest_ChangeTrack) |
| 0C | `playOrder` | track numbers indexed by position (SoundTest_ApplyPlayOrder) |

## Sprite

| Offset | Field | Evidence |
|---|---|---|
| 00 | `file` | Sprite_SetAnimAtFrame file header |
| 04 | `animData` | Sprite_SetAnimAtFrame selected direction block, +02 frame count |
| 08 | `frameData` | Sprite_UpdateFramePtr current frame |
| 0C | `frame` | Sprite_Animate frame index |
| 0D | `frameTimer` | Sprite_Animate counts to frame duration |
| 0E | `direction` | Sprite_SetDirection |
| 0F | `palette` | OAM palette bits in Sprite_Draw |
| 10 | `anim` | Sprite_SetAnim argument |
| 11 | `paletteSlotsUsed` | SpritePart_PaletteAllocated ++, reset per draw |
| 12 | `shadowSize` | Sprite_SetShadow, Shadow_Draw argument |
| 13 | `fileIndex` | Sprite_InitEnemyAnim stores file index |
| 14 | `flags` | Sprite_Stop/SetReverse bits |
| 16 | `paletteOffset` | Sprite_SetPaletteOffset |
| 17 | `paletteVariant` | Sprite_SetPaletteVariant, EnemyPalette_GetSlot argument |
| 18 | `priorityOffset` | Sprite_SetPriorityOffset |
| 27 | `characterIndex` | stats overlay; SpeechText_Show(x*16+n) in Pickup_Collect |
| 2C | `statusFlags` | stats overlay; bit tests in Pickup_CheckPlayerNear |

## SpriteInfo3

| Offset | Field | Evidence |
|---|---|---|
| 00 | `yBits` | Sprite_Draw ORed into OAM attribute 0 |
| 02 | `xBits` | Sprite_Draw ORed into OAM attribute 1 |

## SpriteInfo4

| Offset | Field | Evidence |
|---|---|---|
| 00 | `yBits` | Sprite_DrawWithMargin ORs it into OAM attribute 0, as SpriteInfo3 |
| 02 | `xBits` | Sprite_DrawWithMargin ORs it into OAM attribute 1 |

## SpriteInfo5

| Offset | Field | Evidence |
|---|---|---|
| 00 | `yBits` | Sprite_DrawAtPacked ORs it into OAM attribute 0 |
| 02 | `xBits` | Sprite_DrawAtPacked ORs it into OAM attribute 1 |

## SpriteInfo6

| Offset | Field | Evidence |
|---|---|---|
| 00 | `yBits` | Sprite_DrawScreenBlend ORs it into OAM attribute 0 |
| 02 | `xBits` | Sprite_DrawScreenBlend ORs it into OAM attribute 1 |

## SpriteInfo7

| Offset | Field | Evidence |
|---|---|---|
| 00 | `yBits` | Sprite_DrawBlend ORs it into OAM attribute 0 |
| 02 | `xBits` | Sprite_DrawBlend ORs it into OAM attribute 1 |

## SpritePoolDma

Sprite_InitPool uses it as DMA register block

| Offset | Field | Evidence |
|---|---|---|
| 00 | `src` | Sprite_InitPool: DMA registers |
| 04 | `dest` | Sprite_InitPool: DMA registers |
| 08 | `control` | Sprite_InitPool: DMA registers |

## StageTitleData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `titleWork` | StageTitle_Init four words: [0] timer (StageTitleEntity.timer), [1] first tile 0x180, [2] saved WININ and DISPCNT (StageTitleEntity.savedRegs), [3] archive of the title pictures (uncertain) |

## StageTitleEntity

entity view of the stage title object

| Offset | Field | Evidence |
|---|---|---|
| 01 | `type` | StageTitle_Finish entity type byte |
| 02 | `state` | StageTitle_StartFadeIn etc. advance it |
| 03 | `substate` | StageTitle_Finish 0 |
| 44 | `timer` | StageTitle_Hold, StageTitle_FadeIn count down |
| 4C | `savedRegs` | StageTitle_FadeOut restores BLDCNT and DISPCNT |

## StagedColor

gPaletteStaging element

| Offset | Field | Evidence |
|---|---|---|
| 00 | `isStaged` | set 1 by Palette_SetColor/Palette_Load |
| 04 | `color` | colour value |

## Stats

| Offset | Field | Evidence |
|---|---|---|
| 00 | `hp` | same offset as BattleStats.hp; Player_AddHpPercent, Entity_DrawWithHpBar value against maxHp (SoundTest reuses the word as elapsed frames, Title as option count) |
| 02 | `maxHp` | Character_GetMaxHP result in Player_CheckLevelUp, Player_AddHpPercent |
| 04 | `attackData` | same offset as BattleStats.attackData; Klonoa_StartAttack uses its type, PangoBomb_Create its radius/height (SoundTest: playing flag) |
| 08 | `trackPosOrAttackArg` | SoundTest_ChangeTrack index into playOrder; players: copy of the record word set from the 3rd argument of Player_SelectAttackTable (always 0), handed on to shots and bombs (uncertain) |
| 0C | `trackNumber` | SoundTest_ChangeTrack = playOrder[position], SoundTest_Play index into gSoundTestTracks; no other user through Stats |
| 10 | `selectHoldTimer` | SoundTest_StateMain counts frames while SELECT is held, 90 toggles unk_12 |
| 12 | `controlsLocked` | SoundTest_StateMain toggles it after 90 frames of SELECT and returns before the menu input when 1 |
| 14 | `attackPower` | same offset as BattleStats.attack and ShooterStats/BomberStats.attackPower; Entity_AddAttack adds, PlayerShot_Alloc copies (SoundTest: repeat mode) |
| 16 | `specialPower` | copied from record 0x1C; BattleStats 0x16 in Battle_CalcPlayerHitEnemy kinds 2 and 3 |
| 18 | `defense` | same offset as BattleStats.defense; Entity_ScaleStatsPercent, PlayerShot_Alloc copies ShooterStats.defense (SoundTest: fade countdown) |
| 1A | `agility` | read and written as u16; same offset as BattleStats.agility; PlayerShot_Alloc copies ShooterStats.agility (SoundTest: byte flag for sound mode 1) |
| 1B | `agilityHighOrTitleScroll` | high byte of the agility halfword; SoundTest_StateMain passes it as scroll position to Text_DrawScrollingString |
| 20 | `placementOrCharacterRecord` | enemies: placement record (Entity_InitStats, Entity_GetDirectionToHome), called placement in Entity*Stats; players: record in gCharacterRecords (Player_BindCharacterRecord); SoundTest/Title: menu page |
| 24 | `cursorOrAttachedEntity` | SoundTest_StateMain and Title_HandleInput menu cursor; Entity3F_State2_Sub19 stores the EntityAA it spawns |
| 28 | `chargeTimer` | Player_GetChargeTimer/Player_CancelCharge |
| 2A | `comboTimer` | Klonoa_StartAttack clears, Klonoa_*Combo count frames against 16 |
| 2C | `statusFlagsOrGaugeTimer` | players: status bits, statusFlags in BattleStats; enemies: s16 HP gauge timer, gaugeTimer in Entity*Stats; Title_Create stores its second sprite here, SoundTest its flags |
| 30 | `vulnerableKindOrPushVelX` | enemies: s8 BattleStats.vulnerableKind, drawn by Entity_DrawWithHpBar; players: X velocity from Player_RequestPush/RequestCarry added in Player_ApplyMovement; Title: third sprite |
| 34 | `storedPosXOrPushVelY` | Entity3F_State4_Sub1/Entity57_State1_Sub5/Entity3E_State19 store a position to return to, circle or aim at; Player_ApplyMovement adds it to posY; Entity3C keeps its recoil velocity here; Title: bits of available options (uncertain) |
| 38 | `storedPosYOrPushVelZ` | Y of the stored position (Entity57_State1_Sub4); Player_ApplyMovement adds it to posZ; Entity3C recoil velocity Y (uncertain) |
| 3C | `storedPosZOrKnockbackDir` | Z of the stored position (Entity3F_MoveOnCircle); s16 knockback direction (Player_RequestKnockback, PlayerKnockbackStats.knockbackDirection); Entity3C recoil velocity Z (uncertain) |
| 40 | `knockbackSpeed` | Player_RequestKnockback arg, multiplier of Dir8_ToScaledVector |
| 44 | `knockbackDivisor` | Player_RequestKnockback arg, divisor of Dir8_ToScaledVector |

## StatusPanelInitDma

WorldMap_InitStatusPanel uses it as DMA register block

| Offset | Field | Evidence |
|---|---|---|
| 00 | `src` | WorldMap_InitStatusPanel: DMA registers |
| 04 | `dest` | WorldMap_InitStatusPanel: DMA registers |
| 08 | `control` | WorldMap_InitStatusPanel: DMA registers |

## StatusPanelUpdateDma

WorldMap_UpdateStatusPanel uses it as DMA register block

| Offset | Field | Evidence |
|---|---|---|
| 00 | `src` | WorldMap_UpdateStatusPanel: DMA registers |
| 04 | `dest` | WorldMap_UpdateStatusPanel: DMA registers |
| 08 | `control` | WorldMap_UpdateStatusPanel: DMA registers |

## StoryScene

second argument of StoryCmd_*: view of the main context with the scene state (0xE4 onwards)

| Offset | Field | Evidence |
|---|---|---|
| B4 | `script` | StoryCmd_JumpMainToTarget redirects main script |
| B8 | `returnScript` | StoryCmd_JumpMainToTarget clears return address |
| E4 | `sceneFlags` | Cutscene_SetEndFlag sets 0x80; StoryCmd_WaitText |
| E8 | `deferredFlagCount` | StoryCmd_ChangeFlags queue length |
| EC | `deferredFlagCmds` | StoryCmd_ChangeFlags queue |
| FC | `contextCount` | Cutscene_AllocContext increments |
| 100 | `contexts` | Cutscene_AllocContext array base |
| 194 | `textRenderer` | argument of StoryText_* in StoryCmd_SetText* |
| 198 | `screenFlags` | StoryCmd_FadeInWindow bits 8/0x10 |
| 1A0 | `textWindowTimer` | StoryCmd_FadeInWindow/FadeOutWindow reset |
| 1A2 | `textWindowDuration` | StoryCmd_FadeInWindow/FadeOutWindow argument |
| 1AC | `windowPalette` | Story_ReloadWindowGraphic 6 or 15 |
| 1AD | `windowReloadPending` | Story_ReloadWindowGraphic tests and clears |
| 310 | `menuState` | StoryCmd_SetVarA, StoryCmd_JumpIfVarA |
| 312 | `scriptVarB` | StoryCmd_SetVarB, StoryCmd_JumpIfVarB |
| 314 | `mainJumpTarget` | StoryCmd_SetMainJumpTarget |

## StoryText

text renderer state of all StoryText_* functions

| Offset | Field | Evidence |
|---|---|---|
| 00 | `charTimer` | StoryText_StateTyping counts down, reloads from 02 |
| 02 | `charDelay` | text speed: StoryText_Init 5, command 0xFFF4 sets it |
| 04 | `typedCount` | StoryText_ProcessCharacter increments, reset per page |
| 08 | `textStart` | StoryText_SetString, never advanced |
| 0C | `pageStart` | StoryText_StateClearBox sets it to the start of the new page |
| 10 | `cursor` | StoryText_ProcessCharacter read position |
| 14 | `nextPage` | StoryText_BeginNewBox stores, StoryText_StateClearBox reads |
| 18 | `flags` | StoryText_ReadInput/GetStatus/SetSkipEnabled bits |
| 1C | `state` | StoryText_Update dispatches on it, StoryText_SetDone 2 |
| 20 | `frameCounter` | StoryText_Update increments, animates prompt arrow |
| 28 | `hidden` | StoryText_SetHidden, StoryText_Hide |
| 30 | `skipDelay` | StoryText_SetSkipDelayLong/Short, counted down in StoryText_Update |
| 34 | `posY` | StoryText_SetY |
| 36 | `posX` | StoryText_SetX |
| 38 | `pendingSize` | StoryText_AppendGlyph adds 0x40, StoryText_FlushGlyphs clears |
| 3C | `glyphBuffer` | StoryText_Init buffer, source of StoryText_FlushGlyphs |
| 40 | `vramAddress` | destination in StoryText_FlushGlyphs, advanced after queueing |
| 44 | `dirtyNames` | bit per name plate, StoryText_UploadNames |
| 46 | `nameCount` | StoryText_ProcessCharacter command 0xFFFC increments, limit 3 |
| 48 | `nameIds` | speaker name plates given to StoryName_GetTiles |
| 50 | `palettes` | StoryText_Init from Story_GetFontPalettes, StoryText_Draw loads row |
| 54 | `paletteCount` | StoryText_Init from Story_GetFontPaletteCount, limit in SetPalette |
| 56 | `paletteIndex` | StoryText_SetPalette |
| 58 | `hasName` | set by name command 0xFFFC, StoryText_DrawBox indents following lines |
| 59 | `objMode` | StoryText_InitForObj sets 1, selects other tiles and palettes |

## TimeAttackChoiceWork

TimeAttack_StateChoice view

| Offset | Field | Evidence |
|---|---|---|
| 04 | `textArchive` | Archive_GetFile messages in TimeAttack_ShowMessage |
| 08 | `state` | index into gTimeAttackStateTable |
| 454 | `choiceStates` | next state per choice in TimeAttack_StateChoice |
| 45D | `choiceCursor` | DollExchange_DrawCursor argument |
| 45E | `choiceTextId` | text file of the choice (TimeAttack_StateChoice) |

## TimeAttackConfirmWork

TimeAttack_StateConfirmCourse view

| Offset | Field | Evidence |
|---|---|---|
| 04 | `textArchive` | Archive_GetFile messages in TimeAttack_ShowMessage |
| 08 | `state` | index into gTimeAttackStateTable |
| 09 | `fadeLevel` | TimeAttack_SetFadeLevel argument |
| 0B | `courseId` | course index, TimeAttack_GetBestTime argument |
| 45D | `choiceCursor` | DollExchange_DrawCursor argument |
| 463 | `startCourse` | 1 starts the course at the end of TimeAttack_Update |

## TimeAttackCourseMenu

TimeAttack_StateSelectCourse view of the time attack state

| Offset | Field | Evidence |
|---|---|---|
| 04 | `textArchive` | Archive_GetFile messages in TimeAttack_ShowMessage |
| 08 | `state` | index into gTimeAttackStateTable |
| 0A | `courseCursor` | list position in TimeAttack_StateSelectCourse |
| 0B | `courseId` | course index, TimeAttack_GetBestTime argument |
| 458 | `placeholderChar` | character replaced by Text_ReplaceChar |
| 45C | `nextState` | state after the message (TimeAttack_ShowMessage) |
| 45D | `choiceCursor` | DollExchange_DrawCursor argument |
| 45F | `courseCount` | unlocked courses (TimeAttack_BuildCourseList) |
| 460 | `courseScroll` | first shown course (TimeAttack_DrawCourseList) |
| 464 | `arrowTimer` | ScrollArrow_Draw animation counter |
| 468 | `courseIds` | unlocked course ids (TimeAttack_BuildCourseList) |

## TimeAttackDmaRegs

pointer 0x040000D4 in TimeAttack_LoadHeaderGraphics

| Offset | Field | Evidence |
|---|---|---|
| 00 | `source` | DMA3 register order SAD, DAD, CNT |
| 04 | `dest` | DMA3 register order SAD, DAD, CNT |
| 08 | `control` | DMA3 register order SAD, DAD, CNT |

## TimeAttackFadeInWork

TimeAttack_StateFadeIn view

| Offset | Field | Evidence |
|---|---|---|
| 08 | `state` | index into gTimeAttackStateTable |
| 09 | `fadeLevel` | TimeAttack_SetFadeLevel argument |
| 461 | `returnedFromCourse` | TimeAttack_Init argument, restores the saved menu state in TimeAttack_StateInit |

## TimeAttackFadeOutWork

TimeAttack_StateFadeOut view

| Offset | Field | Evidence |
|---|---|---|
| 08 | `state` | index into gTimeAttackStateTable |
| 09 | `fadeLevel` | TimeAttack_SetFadeLevel argument |

## TimeAttackInitWork

TimeAttack_StateInit view of the time attack state

| Offset | Field | Evidence |
|---|---|---|
| 00 | `graphicsArchive` | decompressed gMenuPack file 10 |
| 04 | `textArchive` | Archive_GetFile messages in TimeAttack_ShowMessage |
| 08 | `state` | index into gTimeAttackStateTable |
| 09 | `fadeLevel` | TimeAttack_SetFadeLevel argument |
| 0A | `courseCursor` | list position in TimeAttack_StateSelectCourse |
| 0B | `courseId` | course index, TimeAttack_GetBestTime argument |
| 458 | `placeholderChar` | character replaced by Text_ReplaceChar |
| 45F | `courseCount` | unlocked courses (TimeAttack_BuildCourseList) |
| 460 | `courseScroll` | first shown course (TimeAttack_DrawCourseList) |
| 461 | `returnedFromCourse` | TimeAttack_Init argument, restores the saved menu state in TimeAttack_StateInit |
| 462 | `courseFinished` | set when the course counter changed, TimeAttack_StateShowResult then shows the time |
| 464 | `arrowTimer` | ScrollArrow_Draw animation counter |
| 465 | `clearedWithArrowTimer` | cleared together with arrowTimer after ScrollArrow_LoadGraphics in TimeAttack_StateInit, never read (uncertain) |
| 468 | `courseIds` | unlocked course ids (TimeAttack_BuildCourseList) |
| 470 | `courseCleared` | TimeAttack_IsCourseCleared per list entry |

## TimeAttackMessageWork

TimeAttack_ShowMessage and message states

| Offset | Field | Evidence |
|---|---|---|
| 04 | `textArchive` | Archive_GetFile messages in TimeAttack_ShowMessage |
| 08 | `state` | index into gTimeAttackStateTable |
| 09 | `fadeLevel` | TimeAttack_SetFadeLevel argument |
| 0B | `courseId` | course index, TimeAttack_GetBestTime argument |
| 458 | `placeholderChar` | character replaced by Text_ReplaceChar |
| 45C | `nextState` | state after the message (TimeAttack_ShowMessage) |
| 462 | `courseFinished` | set when the course counter changed, TimeAttack_StateShowResult then shows the time |
| 463 | `startCourse` | 1 starts the course at the end of TimeAttack_Update |

## TimeAttackSimpleSelectWork

TimeAttack_StateSelectSimple view

| Offset | Field | Evidence |
|---|---|---|
| 08 | `state` | index into gTimeAttackStateTable |
| 09 | `fadeLevel` | TimeAttack_SetFadeLevel argument |
| 0A | `courseCursor` | list position in TimeAttack_StateSelectCourse |
| 0B | `courseId` | course index, TimeAttack_GetBestTime argument |
| 463 | `startCourse` | 1 starts the course at the end of TimeAttack_Update |

## TimeAttackStartChoiceWork

TimeAttack_StartChoice view

| Offset | Field | Evidence |
|---|---|---|
| 08 | `state` | index into gTimeAttackStateTable |
| 0A | `courseCursor` | list position in TimeAttack_StateSelectCourse |
| 454 | `choiceStates` | next state per choice in TimeAttack_StateChoice |
| 45D | `choiceCursor` | DollExchange_DrawCursor argument |
| 45E | `choiceTextId` | text file of the choice (TimeAttack_StateChoice) |

## TimeAttackWork

| Offset | Field | Evidence |
|---|---|---|
| 04 | `textArchive` | Archive_GetFile messages in TimeAttack_ShowMessage |
| 08 | `state` | index into gTimeAttackStateTable |
| 0B | `courseId` | course index, TimeAttack_GetBestTime argument |
| 0C | `savedScreenWidth` | GameState 0xE4 saved in TimeAttack_Init |
| 0E | `savedScreenHeight` | GameState 0xE6 saved in TimeAttack_Init |
| 10 | `bgScrollX` | Bg_SetPosition in TimeAttack_Update |
| 12 | `bgScrollY` | Bg_SetPosition in TimeAttack_Update |
| 45F | `courseCount` | unlocked courses (TimeAttack_BuildCourseList) |
| 460 | `courseScroll` | first shown course (TimeAttack_DrawCourseList) |
| 461 | `returnedFromCourse` | TimeAttack_Init argument, restores the saved menu state in TimeAttack_StateInit |
| 463 | `startCourse` | 1 starts the course at the end of TimeAttack_Update |
| 468 | `courseIds` | unlocked course ids (TimeAttack_BuildCourseList) |
| 470 | `courseCleared` | TimeAttack_IsCourseCleared per list entry |

## TimeLimitData

| Offset | Field | Evidence |
|---|---|---|
| 04 | `framesLeft` | / 60 drawn as seconds |
| 08 | `minutesLeft` | TimeLimit_DrawTwoDigits |
| 0C | `record` | spawn record |

## TimeLimitEntity

entity view in TimeLimit_* and in the player death state functions

| Offset | Field | Evidence |
|---|---|---|
| 02 | `state` | TimeLimit_Countdown advances, Klonoa_EnterDead 5 |
| 03 | `substate` | Klonoa_EnterDead, Guntz_SetStateDead 0 |
| 04 | `posX` | TimeLimit_Countdown distance to player posX |
| 0C | `posZ` | TimeLimit_Countdown distance to player posZ |
| 2D | `warningActive` | TimeLimit_Countdown sets 1 in the last 20 seconds with the warning sound; TimeLimit_Draw then makes the digits hop |
| 38 | `stats` | Player_EnterDeathState, entity stats pointer |
| 44 | `explosionTimer` | TimeLimit_ExplosionLoop counts frames |
| 48 | `framesLeft` | TimeLimit_Countdown counts down from 3600 |
| 4C | `minutesLeft` | TimeLimit_Countdown decrements when frames run out |

## TitleData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | counted down in Title_StateBlendIn, up in Title_StateScrollStart |
| 04 | `vramDestOrFlashStep` | VramQueue_AddVram destination in Title_ScrollBackground; +1/-1 step of the timer in Title_StateFlash |
| 08 | `fileIndex` | TpArchive_GetFile index in Title_ScrollBackground |
| 0C | `archive` | TpArchive_GetFile archive in Title_ScrollBackground |

## TitleSparkData

| Offset | Field | Evidence |
|---|---|---|
| 00 | `timer` | life time counted down in TitleSpark_StateLive |
| 08 | `animCounter` | selects the frame in TitleSpark_Draw |
| 0C | `baseTile` | tile argument of Oam_AddPriority in TitleSpark_Draw |

## TopicMenuWork

| Offset | Field | Evidence |
|---|---|---|
| 00 | `uiArchive` | gMenuPack file 8 (TopicMenu_StateInit) |
| 04 | `topicArchive` | decompressed topics, file per topic: title, text |
| 08 | `state` | index into gTopicMenuStates |
| 09 | `cursor` | selected topic (TopicMenu_StateList) |
| 0A | `cursorRow` | visible row returned by TopicMenu_DrawListFrames |
| 0B | `fadeLevel` | TopicMenu_SetFadeLevel argument |
| 0C | `prevCursor` | compared with cursor in TopicMenu_StateList |
| 0D | `textScroll` | first text line (TopicMenu_StateDetail) |
| 0E | `textLineCount` | Text_CountLines in TopicMenu_DrawListFrames |
| 0F | `prevTextScroll` | compared with textScroll, 0xFF forces a redraw |
| 10 | `maxTitleLength` | longest Text_GetLineLength in TopicMenu_BuildCursorFrame |
| 11 | `totalTopicCount` | TopicMenu_StateInit stores (as f11) the first word of menu pack file 8/5, the number of topics (37); TopicMenu_BuildCursorFrame loops over all topics for the longest title; topicCount holds the unlocked ones |
| 14 | `topicIndex` | selected topic file, argument of TopicMenu_DrawDetailText |
| 18 | `savedScreenWidth` | GameState 0xE4 saved in TopicMenu_Init |
| 1A | `savedScreenHeight` | GameState 0xE6 saved in TopicMenu_Init |
| 1C | `bgScrollX` | TopicMenu_Update decrements it per frame, half of it is the x of Bg_SetPosition(3) |
| 1E | `bgScrollY` | TopicMenu_Update increments it per frame, half of it is the y of Bg_SetPosition(3) |
| 20 | `windowX` | detail window position, slides in TopicMenu_StateOpenDetail |
| 24 | `windowY` | detail window position, TopicMenu_SetDetailWindowPos argument |
| 28 | `unlockedBits` | filled by TopicMenu_BuildUnlockedBits |
| 38 | `topicCount` | result of TopicMenu_BuildUnlockedBits, limits the cursor |
| 3C | `frameTile` | VRAM tile offset of the title frame, seventh argument of Bg_LoadGraphic |
| 40 | `titleMap` | tilemap buffer (0x800 bytes), eighth argument of Bg_LoadGraphic in TopicMenu_DrawListFrames |
| 840 | `titleTile` | next free tile for Text_DrawSprites in TopicMenu_DrawListTitles |
| 1048 | `cursorSprite` | moved and drawn in TopicMenu_UpdateCursorSprite |
| 104C | `cursorX` | TopicMenu_UpdateCursorSprite |
| 1050 | `cursorY` | set with cursorX and cursorZ as sprite position |
| 1054 | `cursorZ` | TopicMenu_UpdateCursorSprite |
| 1058 | `cursorDirection` | Sprite_DrawBlend argument |
| 105C | `arrowTimer` | ScrollArrow_Draw animation counter, 0-24 |
| 105D | `clearedWithArrowTimer` | TopicMenu_StateInit clears it (as f105D) together with arrowTimer after ScrollArrow_LoadGraphics, never read (uncertain) |
| 1060 | `frameGraphic` | graphic built by TopicMenu_BuildCursorFrame |
| 1860 | `graphicBuffer` | decompression buffer (second argument) and palette destination (last argument) of Bg_LoadGraphic |

## VBlankDma

Intr_VBlank uses it as DMA register block

| Offset | Field | Evidence |
|---|---|---|
| 00 | `src` | Intr_VBlank: DMA registers |
| 04 | `dest` | Intr_VBlank: DMA registers |
| 08 | `control` | Intr_VBlank: DMA registers |

## WeaponIdKey

id searched by Item_FindWeaponRecord

| Offset | Field | Evidence |
|---|---|---|
| 00 | `character` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 01 | `category` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 02 | `digit1` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 03 | `digit2` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 04 | `digit3` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |

## WeaponRecord

items pack weapon record returned by Item_FindWeaponRecord

| Offset | Field | Evidence |
|---|---|---|
| 00 | `character` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 02 | `digit1` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 03 | `digit2` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 04 | `digit3` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 1A | `limitAT` | weapon record AT, docs/formats.md Items W |
| 1C | `limitSP` | weapon record SP, docs/formats.md Items W |

## WeaponRecordId

id of weapon record in Inventory_GetEquippedWeaponCode

| Offset | Field | Evidence |
|---|---|---|
| 00 | `character` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 01 | `category` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 02 | `digit1` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 03 | `digit2` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |
| 04 | `digit3` | item id: letter K G P A, letter W D A I E, three digits (docs/formats.md Items, Item_FindIndexByCode) |

## WorldMapExitCode

| Offset | Field | Evidence |
|---|---|---|
| 00 | `kind` | letter T V H W A M C ... of the map command |
| 01 | `worldDigit` | WorldMap_Exit writes world + 0x30; Game_RunMapCommand reads b[1] - 0x30 |
| 02 | `indexDigit` | WorldMap_Exit writes the exit argument + 0x30 (stage, shop, inn, event number); Game_RunMapCommand b[2] |
| 03 | `partDigit` | EventReplay_Update writes the cutscene part + 0x30; Game_RunMapCommand R uses b[3]; 0 in WorldMap_Exit |
| 04 | `terminator` | TimeAttack_Update writes 0 behind the four characters |

## WorldMapFile

result of WorldMapPack_FindFile

| Offset | Field | Evidence |
|---|---|---|
| 00 | `sizeOrPanelTileCount` | OBJ4: width and height bytes, halved in WorldMap_LoadObject; BG0B: tile count copied by WorldMap_InitStatusPanel |
| 02 | `attr0High` | WorldMap_LoadObject << 8 into attr0 |
| 03 | `attr1High` | WorldMap_LoadObject << 8 into attr1 |
| 04 | `tileCount` | WorldMap_LoadObject advances tile counter |
| 05 | `paletteIndex` | WorldMap_LoadObject palette number |
| 0C | `worldTile` | tile position of the per-world graphic |
| 0D | `worldTileCount` | its size in tiles |
| 0E | `nodeLabelTile` | BG0B: WorldMap_UpdateStatusPanel destination tile of the BG0V label used on area maps (screenMode > 0) |
| 0F | `nodeLabelTileCount` | BG0B: number of BG0V tiles copied by WorldMap_UpdateStatusPanel (16) |
| 10 | `tilesSizeOrPanelMap` | WMAP and TEST: size of the copy from tilesOffset in WorldMap_InitOverview; BG0B: start of the panel tile maps in WorldMap_InitStatusPanel |
| 14 | `tilesOffset` | WorldMap_InitOverview copy to VRAM tiles |
| 18 | `tilemapSize` | copy size to screen block |
| 1C | `tilemapOffset` | copy source to screen block |
| 20 | `palettes` | Palette_Load source |

## WorldMapInfo

| Offset | Field | Evidence |
|---|---|---|
| 00 | `objectId` | T2S4 record: WorldMap_UpdateOverview2 passes it to WorldMap_DrawObject; 8 is a node, 0 a path dot |
| 02 | `angleLowOrAction` | T2S4: low byte of the s16 angle (Ar_02B200.f2); T2VA in WorldMap_UpdateArea: node action, exit kind for WorldMap_RequestExit (At_02C16C.f2) |
| 03 | `angleHighOrArgument` | T2S4: high byte of the angle; T2VA in WorldMap_UpdateArea: action argument (At_02C16C.f3) |
| 04 | `radius` | WorldMap_UpdateOverview2 multiplies sine and cosine |
| 06 | `nodeParam` | T2S4: node number for object 8, node << 8 and reveal time for dots, affine index for object 25, negative ends the list (WorldMap_UpdateOverview2) |
| 08 | `nodeX` | T2VA record in WorldMap_UpdateArea (At_02C16C.f8): << 8 is targetX |
| 0A | `nodeY` | T2VA record in WorldMap_UpdateArea (At_02C16C.fA): + 26 << 8 is targetY |

## WorldMapInfo10

| Offset | Field | Evidence |
|---|---|---|
| 00 | `id` | WorldMap_LoadObject arg0 |
| 0E | `paletteIndex` | source palette number * 32 |
| 0F | `paletteSlot` | Palette_Load slot, reset each frame |

## WorldMapInfo4

| Offset | Field | Evidence |
|---|---|---|
| 04 | `x` | WorldMap_DrawObject added to x |
| 06 | `y` | WorldMap_DrawObject added to y |
| 08 | `attr0` | Oam_AddSortedRaw attr0 |
| 0A | `attr1` | Oam_AddSortedRaw attr1 |
| 0C | `attr2` | Oam_AddSortedRaw attr2 |
| 0E | `paletteIndex` | source palette number * 32 |
| 0F | `paletteSlot` | Palette_Load slot, reset each frame |

## WorldMapInfo8

| Offset | Field | Evidence |
|---|---|---|
| 18 | `ailmentColor0` | row 4 of the copied gWorldMapStatusColors; WorldMap_UpdateStatusPanel blinks with it when the condition has bit 4 (ailment) |
| 1A | `ailmentColor1` | second colour of row 4 of gWorldMapStatusColors in WorldMap_UpdateStatusPanel |
| 1C | `ailmentColor2` | third colour of row 4 of gWorldMapStatusColors in WorldMap_UpdateStatusPanel |

## WorldMapObject

entry of gWorldMapObjects list

| Offset | Field | Evidence |
|---|---|---|
| 00 | `id` | WorldMap_LoadObject arg0 |
| 04 | `x` | WorldMap_DrawObject added to x |
| 06 | `y` | WorldMap_DrawObject added to y |
| 08 | `attr0` | Oam_AddSortedRaw attr0 |
| 0A | `attr1` | Oam_AddSortedRaw attr1 |
| 0C | `attr2` | Oam_AddSortedRaw attr2 |
| 0E | `paletteIndex` | source palette number * 32 |
| 0F | `paletteSlot` | Palette_Load slot, reset each frame |

## WorldMapObjects

type of gWorldMapObjects

| Offset | Field | Evidence |
|---|---|---|
| 00 | `loadedPalettes` | WorldMap_DrawObject palette per slot |
| 10 | `paletteCount` | WorldMap_DrawObject ++ per loaded palette |
| 14 | `objectCount` | WorldMap_LoadObject ++ |
| 18 | `frameEntryCount` | count of the third object buffer (8-byte entries), cleared each frame by WorldMap_ResetObjectFrame; nothing adds entries (uncertain) |
| 1C | `tileCount` | WorldMap_LoadObject += tiles |
| 24 | `objects` | WorldMap_LoadObject entries |
| 2C | `tiles` | WorldMap_LoadObject copy destination |
| 30 | `palettes` | WorldMap_DrawObject palette source |

## WorldMapObjectsInit

WorldMap_InitObjects fills gWorldMapObjects

| Offset | Field | Evidence |
|---|---|---|
| 10 | `paletteCount` | WorldMap_DrawObject ++ per loaded palette |
| 12 | `maxPalettes` | WorldMap_InitObjects |
| 14 | `objectCount` | WorldMap_LoadObject ++ |
| 16 | `maxObjects` | WorldMap_InitObjects |
| 18 | `frameEntryCount` | same field as in WorldMapObjects, 0 in WorldMap_InitObjects between the objectCount and tileCount pairs (uncertain) |
| 1A | `maxFrameEntries` | WorldMap_InitObjects stores the remaining work size / 8, the capacity of buffers[2] (uncertain) |
| 1C | `tileCount` | WorldMap_LoadObject += tiles |
| 1E | `maxTiles` | WorldMap_InitObjects |
| 20 | `buffers` | WorldMap_InitObjects |

## WorldMapProgress

| Offset | Field | Evidence |
|---|---|---|
| 00 | `value` | packed gWorldMapProgress word |

## WorldMapWork

| Offset | Field | Evidence |
|---|---|---|
| 1000 | `heldKeys` | WorldMap_Update copies the input key block |
| 1002 | `pressedKeys` | WorldMap_Update copies input; tested & 1, & 3 |
| 1004 | `repeatKeys` | copied with the input key block; menu up/down |
| 1028 | `viewEditMode` | WorldMap_UpdateArea switch: 1-3 change groundSlope, cameraDistance, projectionDistance with A/B and print them, 0 moves the centre with the pad, 5 (WorldMap_InitArea) normal |
| 1029 | `drawBuffer` | WorldMap_UpdateArea flips it each frame; selects HBlank table and BG2 map/tile buffer, and the slot table in WorldMap_StreamAreaTiles |
| 102A | `screenMode` | WorldMap_Update switch, -2 loads |
| 102B | `world` | progress >> 8; file index of area maps |
| 102C | `node` | low byte of progress; current node |
| 102D | `shownNode` | counts up to the reached node |
| 102E | `revealTimer` | 120 when a node is revealed, counts down |
| 102F | `noticeTimer` | WorldMap_UpdateNotice counter |
| 1030 | `projectionDistance` | WorldMap_InitArea 0x100; ray slope of screen line n is this * 256 / (n - 160) (Gm_02B974.f1030) |
| 1032 | `centerX` | affine centre x, positionX >> 8 |
| 1034 | `centerY` | affine centre y |
| 1036 | `cameraDistance` | WorldMap_InitArea 114; ground intersection is this * 256 / (ray slope - groundSlope), scale is this plus the depth offset (Gm_02B974.f1036) |
| 1038 | `scaleY` | pd = cos * it in WorldMap_UpdateOverview2 |
| 103A | `scaleX` | pa = cos * it in WorldMap_UpdateOverview2 |
| 103C | `rotation` | index into gSineTable |
| 103E | `frameCounter` | WorldMap_Update ++ |
| 103F | `labelTimer` | WorldMap_UpdateStatusPanel: 24 or 10 when the label changes, counts down through files 120-122 |
| 1040 | `shownLabelFile` | WorldMap_UpdateStatusPanel: file number of the BG0W/BG0V label tiles copied each frame |
| 1041 | `nextLabelFile` | label of the current node set by WorldMap_UpdateOverview2 and WorldMap_UpdateArea; shownLabelFile becomes it when labelTimer ends |
| 1042 | `nextAnim` | compared with current anim, then Sprite_SetAnim |
| 1044 | `currentAnim` | Sprite_SetAnim argument |
| 1046 | `nextDirection` | compared with current direction |
| 1048 | `currentDirection` | Sprite_SetAnim direction |
| 104C | `targetX` | scrolled towards in WorldMap_Update |
| 1050 | `targetY` | scrolled towards in WorldMap_Update |
| 1054 | `positionX` | centerX in 8.8, moves to target |
| 1058 | `positionY` | centerY in 8.8, moves to target |
| 105C | `groundSlope` | WorldMap_InitArea -196; subtracted from the ray slope and multiplied by the distance for the depth, 8.8 (Gm_02B974.f105C) |
| 1060 | `areaTiles` | WorldMap_InitArea: decompressed VMAP file + 0x200; WorldMap_StreamAreaTiles copies 128-byte tiles from it |
| 1064 | `playerSprite` | Sprite_InitGameplay(1) drawn at centre |
| 1068 | `playerX` | Sprite_DrawAffine position |
| 106C | `playerY` | Sprite_DrawAffine position |
| 1070 | `playerZ` | Sprite_DrawAffine position |
| 1074 | `noticeSprite` | WorldMap_UpdateNotice draws it |
| 1078 | `noticeX` | Sprite_DrawAffine position |
| 107C | `noticeY` | Sprite_DrawAffine position |
| 1080 | `noticeZ` | Sprite_DrawAffine position |
| 1084 | `tileSlots1` | WorldMap_StreamAreaTiles: map position held by each of the 128 VRAM tile slots when drawBuffer is 1, -1 free |
| 1184 | `tileSlots0` | WorldMap_StreamAreaTiles: map position held by each of the 128 VRAM tile slots when drawBuffer is 0, -1 free |
| 1284 | `lineScales` | WorldMap_InitArea computes one per screen line; WorldMap_UpdateArea writes it to BG2PA by HBlank DMA |
| 13C4 | `lineOffsetsY` | WorldMap_InitArea computes one per screen line; WorldMap_UpdateArea adds it to centerY for BG2Y |
| 1F04 | `flags` | bit field, bit 0 exit, bit 1 next position |
| 1F06 | `fadeLevel` | fade(32 - x) |
| 1F08 | `exitKind` | WorldMap_RequestExit arg0 |
| 1F0A | `exitParam` | WorldMap_RequestExit arg1 |
| 1F0C | `nextPosition` | WorldMap_SetNextPosition world << 8 \| node |
| 1F0E | `exitTimer` | WorldMap_RequestExit 30, counts down |
| 1F10 | `windowState` | 0 none, 1-4 menu item (exit kind + 10), 5-7 notice |
| 1F11 | `klonoaCondition` | WorldMap_InitStatusPanel HP/ailment class |
| 1F12 | `guntzCondition` | WorldMap_InitStatusPanel |
| 1F13 | `pangoCondition` | WorldMap_InitStatusPanel |
| 1F14 | `altPlayerSprite` | WorldMap_AdvanceProgress sets 1 in parts of worlds 3 and 7; WorldMap_Update then loads gameplay sprite 2 and uses anims 19 and 20 |
| 1F16 | `moveSoundTimer` | restarts song 132 while walking |
