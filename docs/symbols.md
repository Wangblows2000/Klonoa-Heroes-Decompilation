# Symbol evidence

Why each recovered name was chosen. Entity handlers named `EntityXX_Update`, `_Spawn` and `_StateN` come from the entity type table at 0x08068720 and are not listed. Names marked as mechanics describe what the code does, not a known purpose.

## Functions

| Address | Name | Evidence |
|---|---|---|
| 080002F4 | `Entity09_OnHit` | hit callback: knockback via 08024D98, plays song 0xAB |
| 080003FC | `Entity09_SpawnNextForm` | type 0xA spawns Entity09, type 9 calls 08018FC0; copies position |
| 08000704 | `Entity8B_DrawScaled` | draws sprite with X scale from 0x50, plain at 256 |
| 08000770 | `Placement_IsOnScreen` | placement coordinates within camera view plus 0x30 margin |
| 080007D0 | `Entity8B_SpawnFromPlacement` | on-screen placement gets 8B effect, otherwise spawned directly |
| 08000940 | `Position_IsOnScreen` | fixed-point position within camera view plus 0x20 margin |
| 080009A0 | `Entity97_SpawnOrRemove` | on-screen entity gets 97 lifting effect, otherwise removed by 08024E68 |
| 08000A88 | `Entity8E_Spawn` | creates effect 0x8E at given position |
| 08000B2C | `Entity8B_SpawnWithResult` | creates 8B from placement; stores out pointer for spawned entity |
| 08000B7C | `Entity3D_Draw` | draws ground sprite at Y 0 and body sprite |
| 08000BBC | `Entity3D_SpawnType` | common spawn for types 0x3D and 0x8D |
| 08000CBC | `Entity3D_GetSpeedFromHp` | 0x200 plus 0x300 times fraction of lost HP |
| 08000CE0 | `Entity3D_RaiseEffectPower` | adds 8 to data unk_05, capped at 100 |
| 08000CFC | `Entity3D_EmitTrail` | spawns Entity69 particle behind current direction with random spread |
| 08000D90 | `Entity3D_PredictPosition` | position plus velocity times frames derived from speed |
| 08000DF0 | `Entity3D_SetAccelToward` | computes acceleration and travel frames toward target |
| 08001A40 | `Entity69_Spawn` | creates effect 0x69 with position, velocity, velocity/64 acceleration |
| 08001B04 | `Entity56_Spawn` | creates type 0x56 or 0x95 with position and velocity |
| 08001BC4 | `Entity56_Destroy` | frees stats, sprite and entity |
| 08001C34 | `Entity71_Draw` | draw callback calling 08035B0C |
| 08001C4C | `Entity71_Spawn` | creates effect 0x71 at position |
| 08001CB0 | `Entity7C_Draw` | draw callback of 7C; draws sprite at position |
| 08001CD0 | `Entity7D_DrawWithGauge` | draws sprite, then HP gauge while stats 0x2C is nonzero |
| 08001D2C | `Entity7C_OnHit` | hit callback applying knockback 2 |
| 08001D40 | `Entity7C_SetDirectionFromVelocity` | direction 1, 7, 0 or 4 from X/Z velocity |
| 08001D74 | `Entity7C_SetAnimation` | animation from table by action and remaining parts 0x86/0x87 |
| 08002628 | `Entity7C_GetTopPart` | returns work field 0x24, set to Entity85_Spawn result |
| 08002634 | `Entity7D_LinkBelowTopPart` | inserts self into doubly linked part list at Entity85 |
| 08002650 | `Entity7C_FollowPart` | accelerates toward supporting part, limits distance, bounces on it |
| 08002764 | `Entity85_Spawn` | creates type 0x85 linked above parent |
| 08002D28 | `Entity7E_Spawn` | creates type 0x7E linked above parent |
| 08002E90 | `Entity7D_Spawn` | creates type 0x7D linked above parent |
| 08002FF8 | `Entity7F_Spawn` | creates type 0x7F linked above parent |
| 0800311C | `Entity80_OnHit` | optional knockback; clears velocity when airborne |
| 0800314C | `Entity80_Spawn` | creates type 0x80 at position unless inside wall |
| 08003710 | `Entity86_DrawGauge` | draws only HP gauge when on screen |
| 08003798 | `Entity86_DrawWithChain` | draws entity, then ten chain links |
| 080037C4 | `Entity86_DrawChain` | draws ten chain links only |
| 080037EC | `Entity86_OnHit` | hit callback applying knockback 4 |
| 08003800 | `Entity86_AttachToBody` | position offset left (86) or right (87) of parent |
| 08003CBC | `Entity86_Spawn` | creates type 0x86 left of parent |
| 08003EDC | `Entity87_Spawn` | creates type 0x87 right of parent |
| 080040E8 | `ChainLink_Draw` | draws link sprite rotated to angle between neighbours |
| 08004180 | `ChainLink_Init` | activates link at parent position with given angle |
| 080041B8 | `ChainLink_Update` | keeps links within 0x700 of neighbours; deactivates when released |
| 0800436C | `Entity88_Spawn` | creates type 0x88 moving in given direction |
| 080044C4 | `Entity7C_InitPreview` | case 124 setup: five stacked sprites with offsets |
| 080045A8 | `Entity7C_PreviewPartFall` | applies gravity 4, bounces preview part on lower part |
| 080045DC | `Entity7C_DrawPreview` | case 124 draw callback: five bobbing stacked parts |
| 08004708 | `Entity80_InitPreview` | case 128 setup: sprite, offsets, animation counters |
| 0800474C | `Entity80_PreviewState0` | preview table entry 0: counts animations, then starts jump |
| 0800478C | `Entity80_PreviewState1` | preview table entry 1: rises until animation ends |
| 080047CC | `Entity80_PreviewState2` | preview table entry 2: falls until landing, waits 0x78 |
| 08004814 | `Entity80_PreviewState3` | preview table entry 3: countdown then animation 0 |
| 08004850 | `Entity80_PreviewState4` | preview table entry 4: jumps when animation frame is 5 |
| 08004874 | `Entity80_PreviewState5` | preview table entry 5: lands and returns to state 0 |
| 080048C8 | `Entity80_DrawPreview` | case 128 draw callback: runs preview state, draws sprite |
| 08004924 | `Entity1F_OnHit` | hit callback applying scaled knockback |
| 08004938 | `Entity1F_SpawnType` | common spawn for types 1F, 20, 45, A7 |
| 080049EC | `Entity1F_CheckPlayerInRange` | player in range and area; stores 4-way direction |
| 08004F74 | `Entity21_OnHit` | hit callback applying scaled knockback |
| 08004F88 | `Entity21_IsPlayerInRange` | flag 0x20 and player within placement range and area |
| 08004FCC | `Entity21_SpawnType` | common spawn for types 21, 22, 47 |
| 08005550 | `Entity51_SetOrbitPosition` | centre plus cosine/sine of angle times radius |
| 080055A0 | `Entity51_Spawn` | creates type 0x51 with angle, radius, attack stats, owner |
| 08005848 | `Entity62_Draw` | draws body, optional overlay sprite and HP gauge by flags |
| 08005920 | `Entity62_OnHit` | knockback 3 unless flag 0x100 |
| 08005944 | `Entity62_SpawnType` | common spawn for types 62 and 63, allocates overlay sprite |
| 08005A0C | `Entity62_UpdateRangeFlags` | flag 0x40 player found, flag 2 outside home area |
| 08005A6C | `Entity62_FindAlignedPlayer` | player within 0x28, in area, aligned on X or Z |
| 08005ABC | `Entity62_SetAnimation` | sets body animation; overlay sprite for 1, 3, 5 |
| 08005B50 | `Entity62_SetAnimationStopped` | calls 080345E4 or 080345F0 on both sprites |
| 08005B7C | `Entity62_FindMarkerById` | iterates type 0x5B entities for matching id |
| 08006538 | `Archive_GetFile` | Pf archive: header end plus offset[index] |
| 08006550 | `Archive_GetFileCount` | Pf archive count field |
| 08006558 | `Archive_GetFileSize` | Pf archive size[index] |
| 08006564 | `Entity_IsAlivePlayer` | active kind 1, positive X/Z and HP |
| 08006590 | `Entity_FindTargetablePlayerInRadius` | living player without blocking flags within radius |
| 08006604 | `Entity_FindPlayerInRadius` | living player within radius |
| 08006660 | `Entity_GetPlayerDistanceSquared` | dx2 plus dz2 in pixels, -1 without player |
| 080066A8 | `Direction_ToAngle` | 8-way direction to 256-step angle table |
| 080066B8 | `Entity_GetDirection8ToPlayer` | 8-way direction by 08053200 |
| 080066E8 | `Entity_GetDirection4ToPlayer` | 4-way direction by 080532FC |
| 08006718 | `Entity_GetAngleToPlayer` | ArcTan2 angle to player, default 0x40 |
| 08006740 | `Entity_GetDistanceToPlayer` | Sqrt of pixel distance to player |
| 08006784 | `Direction_StepToward` | moves 8-way direction one step along shortest turn |
| 080067BC | `Direction_GetTurnSign` | returns 1, -1 or 0 for shortest turn |
| 080067F0 | `CollisionMap_GetWallTile` | tile at pixel, 0 out of range, above 15 filtered |
| 08006844 | `CollisionMap_SetTile` | writes tile at pixel position |
| 0800688C | `WallSlide_KeepDirection` | tile 0 handler returns direction unchanged |
| 08006894 | `WallSlide_ByNeighborTile` | new direction from neighbouring wall tile tables |
| 08006A38 | `WallSlide_DiagonalBottomRight` | tile 2/7 handler: table for directions 0, 6, 7 |
| 08006A64 | `WallSlide_DiagonalBottomLeft` | tile 3/8 handler: table for directions 0 to 2 |
| 08006A84 | `WallSlide_DiagonalTopRight` | tile 4/9 handler: table for directions 4 to 6 |
| 08006AA8 | `WallSlide_DiagonalTopLeft` | tile 5/10 handler: table for directions 2 to 4 |
| 08006ACC | `WallSlide_GetDirection` | dispatches to slide handler by tile type |
| 08006AF8 | `CollisionMap_IsAheadOutside` | position plus direction offset outside map size |
| 08006B48 | `Affine_SetRotationScale` | sine/cosine divided by X and Y scale |
| 08006BDC | `Affine_SetRotation` | sine/cosine matrix without scale |
| 08006C18 | `Affine_SetScale` | diagonal matrix 0x10000/scale |
| 08006C50 | `Position_GetAngle` | ArcTan2 angle between two positions |
| 08006C74 | `WallShape_Open` | shape table entry returning 0 |
| 08006C78 | `WallShape_Solid` | shape table entry returning 1 |
| 08006C7C | `WallShape_DiagonalBottomRight` | returns 2 when x plus z above 0x2000 |
| 08006CA0 | `WallShape_DiagonalBottomLeft` | returns 3 when x below z |
| 08006CC0 | `WallShape_DiagonalTopRight` | returns 4 when x above z |
| 08006CE0 | `WallShape_DiagonalTopLeft` | returns 5 when x plus z below 0x2000 |
| 08006D00 | `WallType_Open` | type table entry returning 0 |
| 08006D04 | `WallType_Solid1` | type table entry returning 1 |
| 08006D08 | `WallType_BottomRight1` | diagonal half returns 1, else 0 |
| 08006D2C | `WallType_BottomLeft1` | diagonal half returns 1, else 0 |
| 08006D4C | `WallType_TopRight1` | diagonal half returns 1, else 0 |
| 08006D6C | `WallType_TopLeft1` | diagonal half returns 1, else 0 |
| 08006D8C | `WallType_Solid2` | type table entry returning 2 |
| 08006D90 | `WallType_BottomRight2` | diagonal half returns 2, else 0 |
| 08006DB4 | `WallType_BottomLeft2` | diagonal half returns 2, else 0 |
| 08006DD4 | `WallType_TopRight2` | diagonal half returns 2, else 0 |
| 08006DF4 | `WallType_TopLeft2` | diagonal half returns 2, else 0 |
| 08006E14 | `WallType_OpenTile11` | type table entry 11 returning 0 |
| 08006E18 | `WallType_BottomRight2Else1` | diagonal half returns 2, other half 1 |
| 08006E3C | `WallType_BottomLeft2Else1` | diagonal half returns 2, other half 1 |
| 08006E5C | `WallType_TopRight2Else1` | diagonal half returns 2, other half 1 |
| 08006E7C | `WallType_TopLeft2Else1` | diagonal half returns 2, other half 1 |
| 08006E9C | `CollisionMap_GetWallShapeAt` | dispatches tile at position to shape handlers |
| 08006ED4 | `CollisionMap_GetWallTypeAt` | dispatches tile at position to type handlers |
| 08006F0C | `CollisionMap_SweepHighWalls` | edge crossed by movement; map ignores tiles 1 to 5 |
| 08007298 | `CollisionMap_SweepAllWalls` | edge crossed by movement; includes tiles 1 to 5 |
| 08007624 | `CollisionMap_MoveAndSlide` | adds movement, projects onto diagonals, returns shape hit |
| 08007718 | `CollisionMap_ReflectAngle` | mirrors angle at wall shape crossed |
| 080077A0 | `Vec3_Normalize` | divides vector by length, returns length |
| 080077F4 | `VecXZ_ClampLength` | limits approximate XZ length, returns old length |
| 08007840 | `VecXZ_ClampAndDecelerate` | limits XZ length or subtracts deceleration |
| 080078CC | `Graphics_QueueTilesChunk` | queues CT tile set part to VRAM, returns next offset |
| 08007910 | `Graphics_QueueTilemapChunk` | queues CT tile map part to VRAM, returns next offset |
| 08007954 | `Graphics_LoadPaletteRotated` | rotates 15 CT palette colours, loads palette slot |
| 080079B8 | `Graphics_LoadPaletteCycled` | rotates first n CT palette colours, loads palette slot |
| 08007A34 | `Direction_FromVelocity` | 8-way direction from signs of X and Z |
| 08007A80 | `Entity8A_Draw` | draws sprite with uniform scale from 0x44 |
| 08007B04 | `Entity8A_Spawn` | creates effect 0x8A at position with scale |
| 08007B48 | `Entity8A_SpawnWithVelocity` | creates effect 0x8A with velocity and scale |
| 08007B98 | `Entity8A_SpawnWithAccel` | creates effect 0x8A with velocity, acceleration, scale |
| 08007C84 | `Entity11_IsPlayerInRange` | player in placement range and area, flag 0 clear |
| 08007CD8 | `Entity11_IsPlayerAligned` | player within 0x40, aligned on X or Z |
| 08007D44 | `Entity11_OnHit` | knockback unless flag 0x20 |
| 08007D68 | `Entity11_GetParam16` | enemy table 0x16, default 0x3C |
| 08007D88 | `Entity11_GetParam1E` | enemy table 0x1E, default 0x258 |
| 08007DA8 | `Entity11_SpawnType` | common spawn for types 11, 12, 13 |
| 08008764 | `Entity46_BlockHomeTile` | writes solid tile 1 at placement position |
| 08008784 | `Entity46_ClearHomeTile` | writes tile 0 at placement position |
| 080087A4 | `Entity46_OnHit` | aligned hit sets state 5 unless capturing player |
| 08008804 | `Entity46_MeasureSightLength` | steps tiles ahead until wall above 5 |
| 08008888 | `Entity46_GetSightBounds` | box ahead by direction, 16 wide either side |
| 0800891C | `Entity46_FindOtherInSight` | finds other type 0x46 entity inside sight box |
| 08008A00 | `Entity46_FindPlayerInSight` | player inside sight box |
| 08008AA4 | `Entity46_FindVisiblePlayer` | player in sight, shortened by another 0x46 ahead |
| 08008DC0 | `Entity39_Draw` | draw callback choosing method by screen position |
| 08008E74 | `Entity39_OnHit` | hit callback sets flag 0x40 |
| 08009514 | `Entity39_UpdateContactHit` | touching player is pushed sideways by relative position |
| 080095EC | `Entity39_PlayDelayedSound` | callback plays song 0xE4 while owner lives |
| 08009C14 | `Entity39_KeepXFromWalls` | shifts X so n tiles to walls stay free |
| 08009DF4 | `Entity39_KeepZFromWalls` | shifts Z so n tiles to walls stay free |
| 0800A344 | `Entity6E_DrawFloor` | copies visible tile cells to tilemap, sets BG2 scroll |
| 0800A444 | `Entity6E_Spawn` | creates kind 3 type 0x6E with floor draw callback |
| 0800A534 | `Entity72_Spawn` | creates type 0x72 at grid cell if edge free |
| 0800A654 | `FloorGrid_SetupDisplay` | sets BG2CNT, blending and window registers |
| 0800A704 | `FloorGrid_Init` | copies collision map to work RAM, clears grid, palette |
| 0800A788 | `FloorGrid_Reset` | restores collision copy and clears grid |
| 0800A7D0 | `FloorGrid_Close` | restores collision map pointer and display registers |
| 0800A81C | `FloorGrid_AddCellFlags` | ORs flags into grid cell at 0x108 |
| 0800A850 | `FloorGrid_BlockCell` | sets collision copy cell to solid 1 |
| 0800A864 | `FloorGrid_GetCollision` | reads collision copy cell |
| 0800A878 | `Entity70_Spawn` | creates type 0x70 with owner, angle and distance to player |
| 0800AC04 | `Entity74_Spawn` | creates type 0x74 fanned toward player by index |
| 0800B1C0 | `Entity73_SetupBlendWindow` | writes BG2CNT (page by arg), BLDCNT, WININ/WINOUT, enables WIN0 |
| 0800B254 | `Entity73_SetScrollAndWindow` | BG2 scroll and WIN0 rectangle from frame centre and screen position |
| 0800B338 | `Entity73_UpdateScrollFromParent` | entity draw callback; parent screen position to sub_0800B254 |
| 0800B370 | `Entity73_SpawnFromParent` | creates type 0x73 at parent position, loads menu pack file 1 |
| 0800B744 | `EntityA1_SpawnTargetShake` | type 0xA1 replaces gUnk_03003670.unk_198, oscillates Z, later restores it |
| 0800B808 | `EntityA2_DrawScaled` | affine draw with scale at data+4; plain draw at 0x100 |
| 0800B89C | `EntityA2_SpawnInFront` | creates type 0xA2 offset 16 along parent direction |
| 0800B9C8 | `EntityA3_SpawnInFront` | creates type 0xA3 ahead of parent, turn sign from arg1 |
| 0800BCE8 | `Entity33_SpawnVariant` | shared spawner of types 0x33/0x34, attaches 0x6C |
| 0800BF88 | `Entity6C_Draw` | draw callback; four sprites at gUnk_0825043C offsets with culling |
| 0800C0E4 | `Entity6C_SpawnForParent` | creates type 0x6C at parent, stores parent and strength |
| 0800C170 | `Entity6C_CyclePalette` | rotates colours 10-15 of the sprite's OBJ palette |
| 0800C314 | `Entity33_BestiaryInit` | bestiary case 51 sets up sprites 0x33 and 0x6C |
| 0800C358 | `Entity34_BestiaryInit` | bestiary case 52 sets up palette variant 1 sprites |
| 0800C3B0 | `Entity33_BestiaryDraw` | bestiary draw callback for 51/52; body plus four 0x6C sprites |
| 0800C44C | `Entity2D_SpawnVariant` | shared spawner of types 0x2D-0x2F |
| 0800C54C | `Entity30_SpawnVariant` | shared spawner of types 0x30/0x4A/0x4B |
| 0800C5B4 | `Entity2A_OnHit` | hit callback; frontal hits restore HP, else knockback or state 15 |
| 0800C694 | `Entity2A_SpawnVariant` | shared spawner of types 0x2A-0x2C |
| 0800CFA0 | `Entity26_OnHit` | hit callback; knockback or state 15 with hit direction |
| 0800CFE0 | `Entity26_SpawnVariant` | spawner taking type id, installs Entity26 callbacks |
| 0800D050 | `Entity26_CheckPlayerInCardinalLine` | player within 40 and cardinal; stores 4-way direction |
| 0800D814 | `Entity14_IsPlayerInRange` | player lookup within the placement's detection radius |
| 0800D834 | `Entity14_OnHit` | hit callback; knockback unless flags 0x30 |
| 0800D858 | `Entity14_SpawnVariant` | shared spawner of types 0x14-0x17 and 0xA6 |
| 0800D938 | `Entity18_SpawnVariant` | shared spawner of types 0x18/0x48/0x49 |
| 0800E470 | `Entity50_SpawnAtAngle` | type 0x50 projectile; velocity from angle via sine table |
| 0800E58C | `Entity50_Destroy` | frees stats and sprite, clears entity; used by 0x50/0x53 |
| 0800E61C | `Entity53_SpawnLobbed` | type 0x53 projectile; arc velocity and gravity toward target |
| 0800E734 | `Entity53_SpawnLobbedByShooter` | types 146-148 chosen by shooter variant, arc to target |
| 0800E900 | `Entity_PredictPlayerPosClamped` | player position plus 80 frames velocity, limited to radius |
| 0800E9B4 | `Entity27_OnHit` | hit callback; frontal hits restore HP, else knockback or state 15 |
| 0800EA94 | `Entity27_SpawnVariant` | shared spawner of types 0x27-0x29 |
| 0800F37C | `Entity3F_GetParentData` | returns linked entity's data if still active type 0x3F |
| 0800F398 | `Entity3F_ShootAtPlayer` | projectile toward player angle, optional +-16 random spread |
| 0800F470 | `Entity3F_DrawScaledX` | affine draw, X scale from sine of data+0xC |
| 08010454 | `Entity3F_MoveOnCircle` | velocity toward orbit point around parent's centre, radius arg2..arg3 |
| 0801051C | `Entity3F_IsPlayerNearerCentre` | compares player's and own distance to centre; -1 without player |
| 080110F0 | `Entity6B_SpawnFromParent` | creates type 0x6B at parent, given acceleration and index |
| 080111BC | `Entity3F_SpawnChildState3` | creates type 0x3F child at parent, state 3 |
| 0801127C | `Entity3F_SpawnChildState4` | creates type 0x3F child, state 4, with orbit angle |
| 08011344 | `Entity64_DrawScaled` | draw callback; affine draw with scale data+0xC |
| 080113AC | `Entity64_SpawnProjectile` | type 0x64 or 0xA9 with given position and velocity |
| 08011648 | `EntityAA_SpawnAttached` | type 0xAA effect following parent; animation and persist arguments |
| 080116E4 | `Entity3F_BestiaryInit` | bestiary case 63 sets up sprites 0x3F and 0xAA |
| 08011760 | `Entity3F_BestiaryDraw` | bestiary draw callback; seven-step animation sequence |
| 0801193C | `Entity3E_DrawScaledX` | draw callback; X scale from data+0xC, hidden at zero |
| 080119B0 | `Entity3E_OnHit` | hit callback; knockback unless flags 0x60 |
| 080119D8 | `Entity3E_SpawnVariant` | shared spawner of types 0x3E/0x9A with both attached parts |
| 08011C24 | `Entity3E_SetVelocityFromAngle` | velocity 1.57 times unit vector of data angle |
| 08011FB8 | `Entity3E_Wander` | accelerates along angle; new random or homeward angle each second |
| 080122F8 | `Entity3E_FacePlayer` | sets direction and stores ArcTan2 angle to player |
| 08012500 | `Entity57_OnHit` | hit callback of 0x57/0x58; knockback, 16-frame timer |
| 08012A60 | `Entity58_SpawnForParent` | type 0x58 or 0x9C part linked to parent |
| 08012FD0 | `Entity57_SpawnForParent` | type 0x57 or 0x9B part linked to parent |
| 080135D8 | `Entity59_OnHit` | hit callback; knockback, resets HP to 1 and hit flags |
| 080135FC | `Entity59_SpawnChain` | recursively creates linked segments of type 0x59/0x9D |
| 08013870 | `Entity5A_SpawnProjectile` | type 0x5A/0x9E aimed at target or fired at angle |
| 08013BB4 | `Entity8C_SpawnRandomParticle` | type 0x8C, random animation and direction, falls, 60 frames |
| 08013CCC | `Entity3E_BestiaryInit` | bestiary case 62 sets up three sprites |
| 08013D58 | `Entity3E_BestiaryDraw` | bestiary draw; body plus two parts on swaying offsets |
| 08013E88 | `Entity9A_BestiaryInit` | bestiary case 154 sets up five sprites |
| 08013F70 | `Entity9A_BestiaryDraw` | bestiary draw; body, two swaying parts, fixed part |
| 080140F4 | `Entity06_OnHit` | hit callback; frontal hits restore HP, knockback |
| 08014164 | `Entity06_SpawnVariant` | shared spawner of types 0x06-0x08 |
| 0801475C | `Entity37_OnHit` | hit callback; knockback only |
| 08014770 | `Entity37_SpawnVariant` | shared spawner of types 0x37/0x38/0x4C |
| 080147EC | `Entity37_FindTargetInTerritory` | nearby class 5 type 1/2 entity inside territory radius |
| 08014850 | `Entity37_FindTarget` | nearby class 5 type 1/2 entity, no territory check |
| 080148A8 | `Entity37_GetTargetDirection` | 4-way direction to stored target, -1 if invalid |
| 080148D8 | `Entity_IsInFront` | position of second entity lies on facing side (cardinals) |
| 08014928 | `Entity37_IsTargetInReach` | distance below placement parameter from sub_08024EA4 |
| 08014F8C | `DollExchange_GetHeldCount` | inventory quantity of item AE100, the doll |
| 08014F9C | `DollExchange_SetHeldCount` | sets AE100 quantity; removes item at zero |
| 08014FD8 | `DollExchange_GetGivenCount` | reads saved counter 0 |
| 08014FE4 | `DollExchange_SetGivenCount` | writes saved counter 0 |
| 08014FF4 | `DollExchange_GivePrize` | adds prize table item id to inventory, returns success |
| 08015008 | `DollExchange_LoadFontPalettes` | loads palettes of UI graphic to BG and OBJ |
| 08015040 | `DollExchange_SetFadeLevel` | clamps 0-16, writes BLDY and darken BLDCNT |
| 08015070 | `DollExchange_LoadPortraits` | loads graphics 39/0 and 39/1, builds two tile maps |
| 08015158 | `DollExchange_ShowPortrait` | copies portrait tile map rows and palette |
| 08015194 | `DollExchange_DrawCursor` | menu cursor sprite at row times 16 |
| 080151B4 | `DollExchange_DrawCounts` | prints held and given counts as sprites |
| 08015214 | `DollExchange_GetCategoryName` | copies line of text 12 chosen by item category letter |
| 0801529C | `DollExchange_GetPrizeName` | copies name of prize table item |
| 080152E4 | `DollExchange_SetupBgControl` | writes BG0CNT-BG3CNT |
| 0801532C | `DollExchange_ShowMessage` | starts text by index, stores state to follow |
| 08015360 | `DollExchange_OpenChoice` | stores choice text and next-state table, state 5 |
| 0801538C | `DollExchange_StateNone` | empty state 0 |
| 08015390 | `DollExchange_StateInit` | state 1; loads menu file 9, backgrounds, counts, music |
| 0801558C | `DollExchange_StateFadeIn` | state 2; decreases fade level, then state 8 |
| 080155B0 | `DollExchange_StateWaitB` | state 3; B button begins fade out |
| 080155D0 | `DollExchange_StateMessage` | state 4; advances text box, then stored next state |
| 08015610 | `DollExchange_StateChoice` | state 5; up/down cursor, A selects, B cancels |
| 08015710 | `DollExchange_StateBeginFadeOut` | state 6; starts sound fade and state 7 |
| 0801572C | `DollExchange_StateFadeOut` | state 7; increases fade level, then ends |
| 08015750 | `DollExchange_StateGreeting` | state 8; greeting, or satisfied text at 99 dolls |
| 08015784 | `DollExchange_StateOpenMainMenu` | state 9; opens give/explain/leave choice |
| 08015798 | `DollExchange_StateExplain` | state 10; explanation text 7 |
| 080157A8 | `DollExchange_StateFarewell` | state 11; text naming dolls needed for next prize |
| 080158C8 | `DollExchange_StateAskDolls` | state 12; starts handover or says none held |
| 08015910 | `DollExchange_StateTransferDolls` | state 13; moves held dolls to given one by one |
| 0801596C | `DollExchange_StateReceivedMessage` | state 14; text 3 with number handed over |
| 080159F8 | `DollExchange_StateCheckPrize` | state 15; finds next reached threshold |
| 08015A70 | `DollExchange_StatePrizeMessage` | state 16; text 4 with threshold and prize name |
| 08015B28 | `DollExchange_StateGivePrize` | state 17; adds prize or shows bag full text |
| 08015BD0 | `DollExchange_StateReturnDolls` | state 18; moves dolls back after full bag |
| 08015C34 | `DollExchange_Open` | clears work area, VRAM, scroll; sets state 1 |
| 08015D18 | `DollExchange_Update` | runs state table, draws, saves counts at end |
| 08015DA0 | `Entity3B_OnHit` | hit callback; knockback unless flag 0x400, sets flag 8 |
| 08015DDC | `Entity3B_SpawnByChance` | spawns types 0x3B/0x4D/0x4E with stat table percentage |
| 08015E80 | `Entity3B_IsAtHome` | within 16 pixels of placement position |
| 08015EB8 | `Entity3B_IsPlayerInRange` | player lookup within the placement's detection radius |
| 0801645C | `Entity23_OnHit` | hit callback; knockback and flag 0x10 |
| 08016488 | `Entity23_Draw` | draw callback; also draws attached sprite when flagged |
| 080164BC | `Entity23_SpawnVariant` | shared spawner of types 0x23-0x25 |
| 08016574 | `Entity23_FindPlayerInRange` | returns player within stats range field 0x10 |
| 08016C90 | `Entity0B_OnHitKnockback` | hit callback: sets knockback velocity from hit direction |
| 08016CA4 | `Entity0B_SpawnType` | shared spawner of 0B-10, 41-43, A8; picks animation variant |
| 08016D64 | `Entity0B_IsPlayerInRange` | true if player within stats range 0xC |
| 08017014 | `Entity0B_HasEffectTarget` | checks for a valid spell target in range by type |
| 08017068 | `Entity0B_CastEffect` | applies type-specific effect (65/66/67) to targets in range |
| 08017274 | `Entity0B_UpdateCommon` | shared update; runs passed state table, movement, death check |
| 08017484 | `Entity66_SpawnOnTarget` | spawns type 0x66 at target; timer from enemy stat table |
| 08017580 | `Entity0D_SpawnEffectOnTwoTargets` | spawns type 0x66 on up to two live enemies in range |
| 08017638 | `Entity0D_ApplyEffectToTarget` | target filter callback: spawns 0x66 with stats of 0x0D |
| 08017670 | `Entity0E_ApplyEffectToTarget` | target filter callback: spawns 0x66 with stats of 0x0E |
| 080176A8 | `Entity42_ApplyEffectToTarget` | target filter callback: spawns 0x66 with stats of 0x42 |
| 08017738 | `Entity67_Draw` | draw callback; hidden while target flag 0x80 set |
| 0801775C | `Entity67_SpawnOnTarget` | spawns type 0x67 HP drain effect attached to target player |
| 08017860 | `Entity0F_ApplyEffectToPlayer` | player filter callback: spawns 0x67 with stats of 0x0F |
| 08017894 | `Entity10_ApplyEffectToPlayer` | player filter callback: spawns 0x67 with stats of 0x10 |
| 080178C8 | `Entity43_ApplyEffectToPlayer` | player filter callback: spawns 0x67 with stats of 0x43 |
| 08017964 | `Entity65_SpawnOnTarget` | spawns type 0x65 gradual heal, amounts from enemy stat table |
| 080179F8 | `Entity65_SpawnWithAmount` | spawns 0x65 heal on entity with given duration and amount |
| 08017B2C | `Entity0B_IsAnyDamagedInRange` | self or enemy in range has HP below maximum |
| 08017BA4 | `Entity0B_HealTwoMostDamaged` | sorts by missing HP, heals top two via Entity65 |
| 08017CB0 | `Entity0B_ApplyHealToTarget` | target filter callback: spawns 0x65 with stats of 0x0B |
| 08017CE0 | `Entity0C_ApplyHealToTarget` | target filter callback: spawns 0x65 with stats of 0x0C |
| 08017D10 | `Entity41_ApplyHealToTarget` | target filter callback: spawns 0x65 with stats of 0x41 |
| 08017D40 | `EntityA8_ApplyHealToTarget` | target filter callback: spawns 0x65 with stats of 0xA8 |
| 08017D70 | `TimeAttack_IsCourseUnlocked` | nonzero saved counter for course's index |
| 08017D90 | `TimeAttack_IsCourseCleared` | tests course bit in saved flag word 2 |
| 08017DB4 | `TimeAttack_SetCourseCleared` | sets course bit in saved flag word 2 |
| 08017DD4 | `TimeAttack_UpdateBestTime` | stores current time if lower than saved record |
| 08017E28 | `TimeAttack_GetBestTime` | reads 32-bit saved record of course |
| 08017E50 | `TimeAttack_SaveMenuState` | stores packed cursor/scroll/counter in save work |
| 08017E68 | `TimeAttack_LoadMenuState` | reads packed menu state from save work |
| 08017E88 | `TimeAttack_SetFadeLevel` | clamps 0-16, writes BLDY and BLDCNT 0xFF |
| 08017EB8 | `TimeAttack_LoadHeaderGraphics` | loads two UI graphics, builds their tilemaps and palettes |
| 08017F98 | `TimeAttack_ShowHeader` | copies 8-row tilemap to VRAM and loads its palette |
| 08017FD4 | `TimeAttack_DrawCoursePicture` | loads course's picture and draws its sprite |
| 08018020 | `TimeAttack_BuildCourseList` | collects unlocked courses and their cleared flags |
| 08018080 | `TimeAttack_DrawCourseList` | draws up to 4 course names and cleared marks |
| 08018130 | `LoadGraphicsToBg` | decompresses CT if needed, loads tiles and palette |
| 08018170 | `TimeAttack_DrawListCursor` | cursor sprite at selected minus scroll row |
| 080181A0 | `TimeAttack_DrawScrollArrows` | draws arrows when more than 4 entries |
| 08018230 | `TimeAttack_FormatTime` | frames to min:sec:hundredths text, dashes for zero |
| 08018350 | `TimeAttack_DrawBestTime` | formats and draws record of selected course |
| 080183A0 | `TimeAttack_InitBgControl` | writes BG0CNT-BG3CNT |
| 080183E8 | `TimeAttack_ShowMessage` | starts text, state 4, then given next state |
| 0801841C | `TimeAttack_StartChoice` | stores choice text and result state table, state 5 |
| 08018448 | `TimeAttack_ShowMessageNoWait` | starts text, state 6, then given next state |
| 0801847C | `TimeAttack_State0` | state table 08250A58 entry 0, empty |
| 08018480 | `TimeAttack_StateInit` | state 1: loads graphics, text, course list, registers |
| 08018704 | `TimeAttack_StateFadeIn` | state 2: decrements blend level |
| 08018740 | `TimeAttack_StateSelectSimple` | state 3: up/down moves 0-7, B exits |
| 080187A4 | `TimeAttack_StateMessage` | state 4: runs text until end, continues on prompt |
| 080187E4 | `TimeAttack_StateChoice` | state 5: choice cursor; next state from table |
| 080188EC | `TimeAttack_StateMessageNoWait` | state 6: runs text until end or prompt |
| 08018924 | `TimeAttack_StateShowIntro` | state 7: shows text 0 then state 8 |
| 08018934 | `TimeAttack_StateStartMainChoice` | state 8: resets cursor, starts choice text 1 |
| 0801894C | `TimeAttack_StateShowHelp` | state 9: shows text 9, returns to main choice |
| 0801895C | `TimeAttack_StateShowExitMessage` | state 10: shows text 10, then exits without start |
| 08018978 | `TimeAttack_StateAskCourse` | state 11: shows text 2 then course selection |
| 08018988 | `TimeAttack_StateSelectCourse` | state 12: list input, record display, confirm |
| 08018AEC | `TimeAttack_StateConfirmCourse` | state 13: yes sets start flag, no returns |
| 08018C2C | `TimeAttack_StateShowResult` | state 14: shows time and new-record message |
| 08018CE0 | `TimeAttack_StateCheckFirstClear` | state 15: sets cleared bit, chooses message |
| 08018D14 | `TimeAttack_StateGiveReward` | state 16: message and gives reward item |
| 08018D2C | `TimeAttack_StateReturnToSelect` | state 17: restores header, back to course selection |
| 08018D50 | `TimeAttack_StateStartFadeOut` | state 18: resets fade level, next state 19 |
| 08018D6C | `TimeAttack_StateFadeOut` | state 19: raises blend level then state 0 |
| 08018D90 | `TimeAttack_Open` | inits menu, with result display if saved state exists |
| 08018DB0 | `TimeAttack_Init` | clears work, BG maps, registers; stores returning flag |
| 08018EAC | `TimeAttack_Update` | runs state table, draws, starts V map or leaves |
| 08018FAC | `Entity01_OnHitKnockback` | hit callback: sets knockback velocity from hit direction |
| 08018FC0 | `Entity01_SpawnType` | shared spawner of 01, 02, 40, A4 |
| 08019084 | `Entity01_ShouldAttackPlayer` | player near and in a straight direction |
| 08019618 | `Entity01_UpdateDash` | hits player once, slows down, ends in state 15 |
| 080198F8 | `Entity3A_DrawForms1And2` | draw callback; skips drawing when vertically off screen |
| 08019988 | `Entity3A_DrawStretched` | draw callback with sine-based affine horizontal scale |
| 08019A18 | `Entity3A_IsForm3OnScreen` | vertical screen bounds per animation number |
| 08019B24 | `Entity3A_DrawForm3` | draw callback of State3; off-screen updates only |
| 08019B8C | `Entity3A_NoHitReaction` | empty hit callback of 3A, 77, 78 |
| 08019B90 | `Entity3A_ReturnZero` | only returns 0 |
| 08019CA8 | `Entity3A_CountMinions` | counts live children of given type in 10 slots |
| 08019CDC | `Entity3A_KillMinions` | flags live children for removal, clears 10 slots |
| 0801A770 | `Entity3A_SetPartAnimations` | sets animation of parts 77/78 by broken state |
| 0801A830 | `Entity3A_KillEntity7AShots` | sets HP 0 of 8 tracked type 7A children |
| 0801C21C | `Entity77_SavePalette` | copies sprite's 16 colours into work buffer |
| 0801C258 | `Entity77_CyclePalette` | rotates colours 11-13 from saved palette |
| 0801C2D8 | `Entity77_Spawn` | creates type 0x77 part owned by 3A |
| 0801C3F4 | `Entity78_Spawn` | creates type 0x78 part owned by 3A |
| 0801C510 | `Entity6D_Spawn` | creates type 0x6D with start and target position |
| 0801C6BC | `Entity7B_DrawRing` | draws 32 sprites on an ellipse of current radius |
| 0801C728 | `Entity7B_Spawn` | creates expanding ring type 0x7B |
| 0801C8A8 | `Entity7A_OnHit` | hit callback: plays sound 0xF6 unless attack kind 3 |
| 0801C8BC | `Entity7A_Spawn` | creates type 0x7A with position, velocity, orbit angle |
| 0801CB74 | `Entity81_SpawnType` | shared spawner of 81/82; random spread around direction |
| 0801CC4C | `Entity81_Spawn` | creates type 0x81 with random small or large animation |
| 0801CD28 | `Entity82_Spawn` | creates type 0x82 through shared spawner |
| 0801CD78 | `Entity83_OnHit` | hit callback: launches toward owner or in hit direction |
| 0801CE2C | `Entity83_Spawn` | creates type 0x83 at position, owned by 3A |
| 0801CFC4 | `Entity83_TryHitOwner` | near owner, attacks; true if 76 or 89 hit |
| 0801D25C | `Entity84_SpawnCameraFollower` | replaces camera target field 0x198, restores it later |
| 0801D3E4 | `Entity96_DrawDoubleScale` | draw callback with affine matrix 0x80 |
| 0801D474 | `Entity96_DrawEnlarged` | draw callback with affine matrix 0xC0 |
| 0801D504 | `Entity96_Spawn` | creates shockwave hitbox type 0x96; draw by scale |
| 0801D5F4 | `Entity98_SpawnFromEntity3A` | creates type 0x98, animation 7 or 8 by flag |
| 0801D628 | `Entity99_SpawnOnPart` | creates type 0x99 attached above parts 77/78 |
| 0801D678 | `Entity89_Spawn` | creates hitbox following 3A, sharing its stats, left/right |
| 0801D82C | `CycleSpritePalette` | rotates sprite palette colours 11-13 |
| 0801D898 | `Entity3APartsPreview_Init` | sets sprites 78/77, offsets and palette timer |
| 0801D8E8 | `Entity3APartsPreview_Draw` | draws two part sprites at offsets, cycles palettes |
| 0801D968 | `Entity35_ResetSound` | clears user count and stops song 0xC6 |
| 0801D980 | `Entity35_StartSound` | plays song 0xC6 and increments user count |
| 0801D998 | `Entity35_ReleaseSound` | decrements user count, stops song 0xC6 at zero |
| 0801D9B8 | `Entity35_OnHitKnockback` | hit callback: knockback unless flag 0x20 |
| 0801D9D8 | `Entity35_CanSeePlayer` | free player in range and path check passes |
| 0801DA20 | `Entity35_PullPlayers` | pulls players in facing direction; returns one within reach |
| 0801DB48 | `Entity35_SpawnType` | shared spawner of 35 and 4F |
| 0801E27C | `Entity3C_Draw` | draw callback, affine rotation when angle is nonzero |
| 0801E2E0 | `Entity3C_SpawnType` | spawner of 3C unless already defeated |
| 0801ECC4 | `Entity3C_PullPlayer` | adds velocity toward self to player within 0x400 |
| 0801F0FC | `Entity54_Spawn` | creates type 0x54 moving in direction with deceleration |
| 0801F234 | `Entity55_Spawn` | creates type 0x55 with random speed, size and HP |
| 0801F4C0 | `Entity3C_UpdateRecoilVelocity` | adds velocity, damps it, accelerates in direction for mode 2 |
| 0801F520 | `Entity68_Spawn` | creates type 0x68 at map edge moving toward owner |
| 0801F778 | `Entity6A_SaveDisplayRegisters` | saves DISPCNT, blend, window, BG2 registers to work |
| 0801F81C | `Entity6A_RestoreDisplayRegisters` | writes back saved display registers |
| 0801F8C0 | `Entity6A_UpdateBgPosition` | sets BG2 scroll and window 0 around screen position |
| 0801F970 | `Entity6A_SetupBlend` | sets BG2CNT, BLDCNT, WININ, WINOUT |
| 0801F9CC | `Entity6A_Spawn` | creates BG2 effect type 0x6A, loads its graphics |
| 0801FB5C | `Entity6A_AnimateBg` | advances frame counter and reloads palette/graphics step |
| 0801FD28 | `Entity1C_OnHitKnockback` | hit callback: knockback, clears velocity and counters |
| 0801FD4C | `Entity1C_SpawnType` | shared spawner of 1C, 1D, 1E |
| 0801FE04 | `Entity1C_SetJumpVelocity` | table offset for direction divided by jump duration |
| 0801FE64 | `Entity1C_SetJumpVelocityToPlayer` | aims jump at near player, else table offset |
| 08020468 | `EventReplay_SetFadeLevel` | halves, clamps 0-16, writes BLDY and BLDCNT |
| 0802049C | `DrawWindowFrame` | writes 3x3 frame tiles to tilemap rectangle |
| 08020614 | `EventReplay_LoadChapterWindow` | loads frame graphics, draws chapter window |
| 08020680 | `EventReplay_BuildLists` | groups seen events by chapter, sizes and draws list window |
| 0802079C | `EventReplay_SetListWindowPosition` | sets BG0/BG1 scroll and window for sliding list |
| 080207E0 | `EventReplay_DrawMainMenuText` | draws text 6 at lower position |
| 08020814 | `EventReplay_DrawChapterNames` | draws up to 4 visible chapter names |
| 0802088C | `EventReplay_DrawEventNames` | renders up to 8 event names to tile buffer |
| 08020948 | `EventReplay_DrawCursor` | cursor sprite at x, y plus 16 per row |
| 08020970 | `EventReplay_DrawChapterArrows` | scroll arrows when more than 4 chapters |
| 080209E0 | `EventReplay_DrawEventArrows` | scroll arrows when more than 8 events |
| 08020A6C | `EventReplay_InitBgControl` | writes BG0CNT-BG3CNT |
| 08020AB4 | `EventReplay_DrawMain` | draws chapter names, menu text and menu cursor |
| 08020AD8 | `EventReplay_DrawChapterSelect` | main drawing plus chapter cursor |
| 08020AFC | `EventReplay_DrawEventSelect` | event cursor, names on change, list window position |
| 08020B5C | `EventReplay_State0` | state table 08250DD4 entry 0, empty |
| 08020B60 | `EventReplay_StateInit` | state 1: loads graphics, lists, restores saved cursor |
| 08020D48 | `EventReplay_StateFadeIn` | state 2: fades in to main menu |
| 08020D74 | `EventReplay_StateFadeInToEvents` | state 3: fades in to event selection |
| 08020DA0 | `EventReplay_StateMainMenu` | state 4: two-entry menu, second exits |
| 08020E5C | `EventReplay_StateSelectChapter` | state 5: chapter list input |
| 08020F4C | `EventReplay_StateSlideListIn` | state 6: event window slides in |
| 08020FA8 | `EventReplay_StateSelectEvent` | state 7: event list input, A starts |
| 08021064 | `EventReplay_StateSlideListOut` | state 8: event window slides out |
| 080210BC | `EventReplay_StateFadeOutExit` | state 9: fades out, clears start flag |
| 080210EC | `EventReplay_StateFadeOutStart` | state 10: fades out, saves cursor, sets start flag |
| 0802114C | `EventReplay_Init` | clears work and BG setup, stores returning flag |
| 08021240 | `EventReplay_Update` | runs state table, builds R code for chosen event |
| 080212F8 | `Entity31_SpawnType` | shared spawner of 31, 32, 5C |
| 08021910 | `Entity19_OnHit` | callback at 0x40: knockback, stun timer, face attacker |
| 08021958 | `Entity19_FindPlayerInHome` | player within sight, inside home range; stores direction |
| 080219AC | `Entity19_SpawnType` | shared spawner for types 19 1A 1B 44 A5 |
| 08021D30 | `Entity5F_OnHit` | callback at 0x40: knockback only |
| 08021D44 | `Entity5F_SpawnType` | shared spawner for types 5F 60 61 |
| 08022138 | `Entity36_OnHit` | callback at 0x40: knockback only |
| 0802214C | `Entity36_SpawnType` | shared spawner for types 36 5D 5E |
| 080221E0 | `Entity36_IsPlayerInRange` | player closer than placement range at 0xC |
| 08022644 | `Entity52_Spawn` | picks projectile type 52/90/91 by owner, copies attack |
| 08022974 | `Entity03_OnHit` | frontal hits restore saved HP and play block sound |
| 080229E4 | `Entity03_SpawnType` | shared spawner for types 03 04 05 |
| 08022FC0 | `TopicMenu_GetProgress` | returns current story progress word |
| 08022FCC | `TopicMenu_CompareProgress` | compares world byte, then stage byte |
| 08022FEC | `TopicMenu_ReturnZero` | returns 0 |
| 08022FF0 | `TopicMenu_CheckNewTopics` | unlocked count differs from saved counter; saves it |
| 0802301C | `TopicMenu_BuildUnlockedBits` | sets bit per topic whose stage was reached, returns count |
| 080230BC | `TopicMenu_LoadPalettes` | loads font and menu file palettes |
| 08023144 | `TopicMenu_LoadBackground` | menu pack file 7 to a background |
| 08023190 | `TopicMenu_BuildCursorFrame` | finds longest title, builds window graphic of that width |
| 080232B8 | `TopicMenu_DrawListFrames` | draws visible rows, highlights cursor, returns last visible row |
| 08023448 | `TopicMenu_DrawListTitles` | draws visible topic titles as sprites |
| 08023564 | `TopicMenu_DrawDetailNoop` | empty, called from window draw |
| 08023568 | `TopicMenu_DrawDetailText` | clears map, draws title and scrolled topic text |
| 08023678 | `TopicMenu_SetFadeLevel` | clamps 0-16, writes BLDY and BLDCNT |
| 080236A8 | `TopicMenu_UpdateCursorSprite` | eases cursor sprite towards target and draws |
| 08023724 | `TopicMenu_DrawListScrollArrows` | arrows when more than six topics |
| 080237B8 | `TopicMenu_DrawDetailScrollArrows` | arrows when text exceeds six lines |
| 08023858 | `TopicMenu_SetBgControl` | writes BG0CNT-BG3CNT |
| 080238A0 | `TopicMenu_SetDetailWindowPos` | moves BG0, BG1 and window 1 together |
| 08023904 | `TopicMenu_StateNone` | empty state 0 of the state table |
| 08023908 | `TopicMenu_StateInit` | state 1: loads files, graphics, cursor |
| 08023B28 | `TopicMenu_StateFadeIn` | state 2: counts brightness down |
| 08023B64 | `TopicMenu_StateList` | state 3: list cursor input |
| 08023C4C | `TopicMenu_StateOpenDetail` | state 4: slides detail window in |
| 08023CC8 | `TopicMenu_StateDetail` | state 5: scrolls detail text, B or start closes |
| 08023D8C | `TopicMenu_StateCloseDetail` | state 6: slides detail window out, back to list |
| 08023E18 | `TopicMenu_StateFadeOut` | state 7: fades out, state becomes 0 |
| 08023E54 | `TopicMenu_Init` | clears work, VRAM, scroll, starts state 1 |
| 08023F34 | `TopicMenu_Update` | runs state table, scrolls BG3, exits at state 0 |
| 08023F88 | `BossKill_ClearPending` | clears pending boss kill type |
| 08023F94 | `BossKill_CommitPending` | counts pending kill then clears it |
| 08023FB0 | `BossKill_SetPending` | stores entity type to count later |
| 08023FBC | `TimeScale_SetNormal` | both factors to 0x100 |
| 08023FD4 | `TimeScale_SetSlow` | factors to 0xA0 and 0x60 |
| 08023FEC | `BossTimer_Save` | splits elapsed frames into save data halves |
| 0802400C | `BossTimer_Load` | rebuilds elapsed frames from save data |
| 08024034 | `BossTimer_Reset` | clears elapsed frames and saves |
| 0802404C | `BossTimer_Resume` | clears start frame, loads elapsed frames |
| 08024060 | `BossTimer_Stop` | adds frames since start, caps at 0x57E40, saves |
| 0802409C | `Entity_ApplyPlacement` | position from placement, default parameters from enemy stat table |
| 08024114 | `Entity_InitStats` | loads type stats, placement pointer and attack record |
| 08024148 | `ScalePercentClamped` | a*b/100 capped at 0x7FFF |
| 08024164 | `Entity_ScaleStatsPercent` | scales HP and attack stats by percent |
| 080241B8 | `Entity_SetAttackRecord` | stats+4 = entry of 0x24-byte attack table |
| 080241CC | `Entity_ResetAttackRecord` | attack record from the entity type |
| 080241F0 | `Entity_AddAttack` | adds to stats 0x14 and 0x16 |
| 08024200 | `Entity_ReloadStatsKeepHp` | reloads type stats, restores HP |
| 08024218 | `Entity_CheckPlayerContact` | player in body radius and height; optional damage, direction out |
| 0802429C | `Entity_GetDirectionToHome` | 8-way direction to placement position |
| 080242C8 | `Entity_GetDirectionToHome4` | like above with sub_080532FC, used by 4-way walkers |
| 080242F4 | `Entity_GetAngleToHome` | ArcTan2 angle to placement position |
| 08024320 | `Entity_PickOpenDirection8` | tries 8 directions, first without collision |
| 080243C0 | `Entity_PickOpenDirection4` | tries 4 even directions, first without collision |
| 08024460 | `IsPointInDirection4` | compares x or z sign by direction 0 2 4 6 |
| 080244A8 | `Entity_IsPlayerInDirection` | player lies on the given side of entity |
| 080244D4 | `Entity_IsOutsideHomeRange` | distance to placement exceeds range (or half) |
| 0802451C | `Entity_IsPointOutsideHomeRange` | point distance to placement exceeds range |
| 0802455C | `Entity_HitTestFiltered` | loops collision query until callback accepts an entity |
| 080245B4 | `GetPlayerIndex` | finds pointer in three player slots |
| 080245E8 | `PlayerMask_Test` | tests bit of player mask; negative returns 1 |
| 08024608 | `PlayerMask_Set` | sets or clears bit of player mask |
| 0802463C | `PlayerMask_Clear` | mask = 0 |
| 08024648 | `Entity_CreateEnemy` | wrapper of full creation with palette mode 1 |
| 08024654 | `Entity_CreateEnemyEx` | allocates entity, stats, sprite; loads type data |
| 08024770 | `Entity_CreateEnemyFixedAnim` | same as enemy creation, animation through sub_08034CF0 |
| 08024888 | `Entity_CreateEffect` | entity and sprite without stats, optional animation id |
| 08024934 | `Entity_CreateEffectAnim` | entity and sprite without stats, given animation |
| 080249C8 | `Entity_DrawWithHpBar` | draws sprite, HP bar 30 px above when timer runs |
| 08024A24 | `Entity_DrawWithHpBarHigh` | same with HP bar 32 px above |
| 08024A80 | `Entity_DrawSprite` | draw callback, sprite only |
| 08024A98 | `Entity_DrawSprite2` | draw callback identical to sub_08024A80 |
| 08024AB0 | `Entity_FindPlayerInRange1` | player within placement range 0xC and home range |
| 08024AE0 | `Entity_FindPlayerInRange2` | player within placement range 0x10 and home range |
| 08024B10 | `Entity_PlaySoundIfOnScreen` | m4aSongNumStart only near the camera view |
| 08024B7C | `Entity6F_UpdatePosition` | clamps arrow to screen edge, sets its direction |
| 08024CEC | `Entity6F_Draw` | updates, draws only while target is off screen |
| 08024D20 | `Entity6F_SpawnOffscreenArrow` | creates arrow for target with four margins |
| 08024D80 | `Entity_OnHitNone` | empty default callback at 0x40 |
| 08024D84 | `Entity_SetKnockback` | acceleration at 0x1C from direction and ratio |
| 08024D98 | `Entity_SetKnockbackScaled` | same, multiplied by the time scale |
| 08024DB8 | `Vec3_DecayByTimeScale` | friction step scaled by gUnk_03003060 |
| 08024DE0 | `Vec3_ScaleXZByTimeScale` | x and z times time scale / 256 |
| 08024E10 | `ScaleByTimeScale` | value * time scale / 256 |
| 08024E28 | `ScaleDurationByTimeScale` | value * 256 / time scale |
| 08024E3C | `Entity_StoreHpToPlacement` | stores HP, or counts kill and writes -1 |
| 08024E68 | `Entity_Destroy` | stores state, frees stats, sprite and entity |
| 08024E94 | `Entity_GetHomeRange` | placement field 8, used as range or direction |
| 08024E9C | `Entity_GetRange1` | placement field 0xC |
| 08024EA4 | `Entity_GetRange2` | placement field 0x10 |
| 08024EAC | `Entity8C_Spawn` | effect with animation, loop count, parent, lifetime |
| 08025044 | `IsWorld10` | current world byte equals 0xA |
| 08025064 | `Enemy_IsWorld10OrUndefeated` | world 10 or kill count zero |
| 08025088 | `EntityB5_SpawnTimer` | entity calling a callback every N frames |
| 080250E4 | `GetEntity26Animation` | animation file of entity type 0x26 |
| 080250F8 | `KillCount_Get` | low 15 bits of per-type counter |
| 08025110 | `KillCount_Increment` | caps at 9999, sets new flag on first kill |
| 08025158 | `KillCount_AddEnemy` | maps variant types to their counted types |
| 080251E8 | `KillCount_TakeNewFlags` | clears all new flags, returns whether any was set |
| 08025240 | `Bestiary_LoadFontAndDigits` | loads palettes and the menu glyph tiles |
| 080252C0 | `Font_QueueTile` | queues one 32-byte glyph tile for VRAM |
| 080252D8 | `Text_DrawToBg` | uploads glyph tiles and writes tile map; 8x8 or 8x16 |
| 08025470 | `Text_DrawLinesToBg` | same, skips N lines, draws at most M |
| 080255B4 | `Text_CountLines` | counts 0xFFFD separators |
| 080255EC | `Text_DrawSymbol` | draws one glyph of menu pack file 5 |
| 08025650 | `Text_DrawAsciiSprites` | one OBJ per character except space |
| 0802569C | `Text_DrawSprites` | uploads text to OBJ tiles, adds 8x16 sprites |
| 08025760 | `Text_GetLineLength` | characters before line break or end |
| 08025790 | `Text_CopyLine` | copies line N of text, returns length |
| 080257F4 | `Text_FormatNumber` | right-aligned decimal in font glyphs |
| 080258E8 | `Text_GetSymbol0` | glyph 0 of menu pack file 5 |
| 080258FC | `Text_GetSymbol10` | glyph 10 of menu pack file 5 |
| 08025910 | `Text_GetSymbol13` | glyph 13 of menu pack file 5 |
| 08025924 | `Text_GetSymbol14` | glyph 14 of menu pack file 5 |
| 08025938 | `Text_GetSymbol15` | glyph 15 of menu pack file 5 |
| 0802594C | `Text_GetSymbol16` | glyph 16 of menu pack file 5 |
| 08025960 | `Text_GetSymbol17` | glyph 17 of menu pack file 5 |
| 08025974 | `FormatDecimalAscii` | right-aligned decimal ASCII string |
| 08025A30 | `Text_ReplaceChar` | copies text, replacing one glyph by a string |
| 08025A84 | `Bestiary_KillsUntilStats` | 1 or 10 minus kill count |
| 08025AEC | `Bestiary_KillsUntilDescription` | 2, 3 or 50 minus kill count |
| 08025CF8 | `Bg_ClearTileAndMap` | zeroes first tile of char block, whole screen block |
| 08025D54 | `Graphic_QueueTiles` | queues CT tile set for VRAM |
| 08025D6C | `Bg_LoadGraphic` | decompresses CT, loads tiles, map, palette by DMA |
| 08025E48 | `Bg_LoadGraphicQueued` | same, tiles through the VRAM queue |
| 08025F00 | `Palette_SetBackdropWhite` | colour 0 = 0x7FFF |
| 08025F14 | `Window_SetRect` | clamps and writes WIN0 or WIN1 registers |
| 08025FA8 | `Bg_SetPosition` | writes negated scroll of BG n |
| 08026040 | `Bestiary_LoadPagePicture` | picture n of page; unknown picture if no kills |
| 080260FC | `ScrollArrow_LoadGraphics` | menu file 6 to OBJ tiles and palette |
| 08026130 | `ScrollArrow_Draw` | animated arrow sprite, four directions, 24-frame cycle |
| 080262C0 | `Bestiary_QueueTextMap` | copies text map to the hidden screen block |
| 080262F8 | `Bestiary_FlipTextMap` | swaps BG0 screen block |
| 0802633C | `Bestiary_QueuePictureMap` | copies picture map to the hidden screen block |
| 08026374 | `Bestiary_FlipPictureMap` | swaps BG3 blocks, loads six picture palettes |
| 08026400 | `Bestiary_SetCursorPos` | cursor and BG2 position from column and row |
| 08026460 | `Bestiary_ResetPartSprites` | clears playback fields of eight sprites |
| 08026490 | `Bestiary_GetSpriteOffsets` | per-enemy offsets for grid and detail view |
| 080267F4 | `Bestiary_LoadEntry` | sets preview sprite, draws name, reward and page number |
| 08026C10 | `Bestiary_ClearTextMap` | clears header row and right column |
| 08026C5C | `Bestiary_DrawDescription` | description, or kills still needed |
| 08026D6C | `Bestiary_DrawStats` | rank, HP, three stats and kill count sprites |
| 08026F2C | `Bestiary_AnimatePalette` | cycles OBJ/BG palette 3 every 64 frames |
| 08026F7C | `Bestiary_DrawScrollArrows` | arrows when description exceeds seven lines |
| 08026FF0 | `Bestiary_SetFadeLevel` | clamps 0-16, writes BLDY and BLDCNT |
| 08027020 | `Bestiary_UpdateFade` | steps brightness in mode 1 or 2 |
| 08027070 | `Bestiary_StateNone` | state 0, empty |
| 08027074 | `Bestiary_StateInit` | state 1: decompresses entries, loads graphics |
| 080272EC | `Bestiary_DrawGridSprites` | draws preview and cursor in grid view |
| 08027374 | `Bestiary_DrawDetailSprites` | draws preview, stats and arrows in detail view |
| 080273E4 | `Bestiary_StateSetPage` | state 2: row and column from entry index |
| 08027418 | `Bestiary_StateLoadPictures` | state 3: one picture per frame, six in all |
| 08027444 | `Bestiary_StateLoadText` | state 4: entry text and picture map |
| 08027478 | `Bestiary_StateShowGrid` | state 5: flips maps, starts fade-in |
| 080274F0 | `Bestiary_StateGrid` | state 6: grid cursor input |
| 080276A0 | `Bestiary_StateGridLoadPictures` | state 7: page change, pictures |
| 080276B4 | `Bestiary_StateGridLoadText` | state 8: page change, text |
| 080276C8 | `Bestiary_StateGridShow` | state 9: page change done, back to grid |
| 080276E0 | `Bestiary_StateOpenDetail` | state 10: sets up detail view |
| 08027778 | `Bestiary_StateDetail` | state 11: previous/next entry and scroll input |
| 08027994 | `Bestiary_StateDetailLoadPictures` | state 12: leaving detail, pictures |
| 080279A8 | `Bestiary_StateDetailLoadText` | state 13: leaving detail, text |
| 080279BC | `Bestiary_StateDetailClose` | state 14: shows grid again |
| 080279D4 | `Bestiary_StateGridFadeOut` | state 15: waits for fade, ends |
| 080279FC | `Bestiary_StateDetailFadeOut` | state 16: waits for fade, ends |
| 08027A10 | `Bestiary_SetBgControl` | writes BG0CNT-BG3CNT |
| 08027A58 | `Bestiary_Init` | clears work and VRAM, starts state 1 |
| 08027B14 | `Bestiary_Update` | runs state table, palette animation, fade |
| 08027B50 | `Vec3_FromDirection` | direction unit vector * a / b |
| 08027BAC | `Entity_IsOutsideHome` | placement distance greater than home range |
| 08027BEC | `Entity_Noop3` | empty with three arguments |
| 08027BF0 | `Entity_SetStats` | writes HP, attack, two stats and flags |
| 08027C28 | `Entity_CallUpdate` | calls type update unless paused flag, counts entities |
| 08027C60 | `Placement_SpawnEffect8B` | wrapper of sub_080007D0 |
| 08027C6C | `Entity_SpawnFromPlacement` | calls spawn function of placement type |
| 08027C8C | `Entity_SpawnType` | calls spawn function of given type |
| 08027CA8 | `EntityType_GetAnimFile` | type table byte 8 |
| 08027CC0 | `EntityType_GetDirection` | type table byte 9 low 3 bits |
| 08027CDC | `EntityType_GetAttackIndex` | type table byte 0xA, indexes attack table |
| 08027CF4 | `EntityType_GetFlags` | type table byte 0xB |
| 08027D0C | `EntityType_GetAnimGroup` | type table byte 9 high 5 bits |
| 08027D24 | `WorldMapPack_FindFile` | searches world map pack by tag and id |
| 08027D5C | `WorldMap_Noop` | empty function before world map code |
| 08027D60 | `WorldMap_InitObjects` | sets up object lists, loads OBJP palette |
| 08027E00 | `WorldMap_LoadObject` | loads OBJ4 tiles, appends object entry |
| 08027EE0 | `WorldMap_DrawObject` | assigns palette slot, adds sprite for object id |
| 080280DC | `WorldMap_ResetObjectFrame` | resets affine matrix and palette slot use |
| 08028138 | `WorldMap_LightenObjectPaletteRam` | halves plus 0x4210 for objects 0x28-0x77 |
| 080281C0 | `WorldMap_LightenObjectPalettes` | lightens OBJP copy for objects 40-119 |
| 08028238 | `WorldMapSave_Reset` | default progress 0x91020101 |
| 08028248 | `WorldMapSave_Write` | writes AMSD tag and progress, returns 16 |
| 08028260 | `WorldMapSave_Read` | checks AMSD tag, else resets |
| 08028288 | `WorldMap_AdvanceProgress` | next node from finished stage; sets start world |
| 080289F8 | `WorldMap_SetNextPosition` | stores world and node used on exit |
| 08028A2C | `WorldMap_RequestExit` | stores exit kind and argument, plays sound, 30 frames |
| 08028A98 | `WorldMap_Exit` | builds destination code string for sub_0804F394 |
| 08028C90 | `WorldMap_BlockInput` | clears key copies, sets lock flag |
| 08028CD4 | `WorldMap_FilterInput` | drops held keys after lock; A clears others |
| 08028D64 | `WorldMap_UpdateNotice` | animates notice sprite for flags 4 and 8 |
| 08029058 | `WorldMap_DrawCharacterLabel` | five tiles per character on panel map |
| 08029088 | `WorldMap_DrawNumber` | digits right to left on panel map |
| 080290F0 | `WorldMap_DrawNumberPadded` | digits left to right, colour bank by argument |
| 08029188 | `WorldMap_InitStatusPanel` | loads BG0B panel, draws characters' numbers |
| 080295DC | `WorldMap_UpdateMenuInput` | start opens menu, up/down select, A confirms |
| 08029720 | `WorldMap_UpdateStatusPanel` | menu strip, status colours, animated tiles |
| 08029BA0 | `WorldMap_Init` | clears work, loads panel, sprites and objects |
| 08029D30 | `WorldMap_Update` | per-frame: fade, input, map state, character sprite |
| 0802A520 | `WorldMap_InitOverview` | loads WMAP file 1 for worlds up to 6 |
| 0802A880 | `WorldMap_UpdateOverview` | rotating overview, world selection input |
| 0802AF70 | `WorldMap_InitOverview2` | loads WMAP 2/3 for worlds above 6 |
| 0802B200 | `WorldMap_UpdateOverview2` | update for worlds above 6 |
| 0802B974 | `WorldMap_InitArea` | loads VMAP and objects of one world |
| 0802BE7C | `WorldMap_StreamAreaTiles` | loads 128-byte tiles around the camera |
| 0802C16C | `WorldMap_UpdateArea` | node movement on T2VA node list |
| 0802CA40 | `StoryDebug_Reset` | clears actor and field cursor |
| 0802CA54 | `StoryDebug_Edit` | keys pick actor field, change X, Y or rotation |
| 0802CB40 | `StoryDebug_Draw` | prints CALL, POSX, POSY, ROT, TIME through empty stubs |
| 0802CC30 | `Story_GetFont` | UI pack file 15 |
| 0802CC44 | `LcdShadow_Clear` | memset 0x68 |
| 0802CC54 | `LcdShadow_SetReg` | stores value and marks register dirty |
| 0802CC6C | `LcdShadow_GetReg` | returns stored register value |
| 0802CC78 | `LcdShadow_ClearDirty` | dirty mask = 0 |
| 0802CC80 | `LcdShadow_Flush` | writes dirty registers through offset table |
| 0802CCCC | `LcdShadow_SetBgGraphic` | stores CT graphic, tiles and map of BG n |
| 0802CCF8 | `LcdShadow_QueueBgTiles` | queues tiles of BG n graphic |
| 0802CD24 | `LcdShadow_LoadBgMap` | copies map and palette of BG n graphic |
| 0802CD94 | `AlignUp` | rounds up to a power of two |
| 0802CD9C | `Story_SetScript` | stores script pointer used by start |
| 0802CDA8 | `Story_InitWork` | sets work pointer list and clears it |
| 0802CDC0 | `Story_AllocBuffers` | divides memory into player, text and graphics buffers |
| 0802CE8C | `Story_Noop` | empty |
| 0802CE90 | `Story_SetWorld` | stores world number at player 0x318 |
| 0802CEA4 | `Story_Start` | initialises player, text and video for the script |
| 0802CF4C | `StoryText_InitForObj` | text renderer in second tile mode, with graphics |
| 0802CFA0 | `Story_UpdateScene` | updates player and text, returns 1 at end |
| 0802D000 | `Story_DrawScene` | draws text, fades and actors |
| 0802D040 | `StoryPrompt_UpdateScene` | scene update plus sub_08033F20 |
| 0802D0A4 | `StoryPrompt_DrawScene` | scene draw plus sub_08033F3C |
| 0802D0EC | `StorySelect_UpdateScene` | scene update plus selection sub_08033D20 |
| 0802D14C | `StorySelect_DrawScene` | scene draw plus selection cursor |
| 0802D18C | `Motion2D_Clear` | zeroes position, velocity, acceleration, target, flags |
| 0802D1B0 | `Motion1D_Clear` | memset 0x30 |
| 0802D1C0 | `Motion2D_Integrate` | velocity += acceleration; position += velocity |
| 0802D1E0 | `Ease_Evaluate` | start plus delta by linear or quadratic time |
| 0802D2E4 | `Motion2D_Update` | eased axes, others integrated |
| 0802D340 | `Motion2D_Stop` | clears velocity, acceleration, active flag |
| 0802D35C | `Motion1D_Integrate` | velocity += acceleration; position += velocity |
| 0802D36C | `Motion1D_Update` | eased or integrated scalar |
| 0802D3AC | `Motion1D_Stop` | clears velocity, acceleration, active flag |
| 0802D3C0 | `CutsceneVignette_GetFile` | file 0x17 of the archive in pack entry 0x18; CutsceneCmd_ShowPicture draws it through vignetteMapBuffer |
| 0802D3D4 | `StoryArchive_GetFile` | bounds-checked file pointer of offset archive |
| 0802D3F8 | `Archive_GetCount` | file count, 0 for null |
| 0802D408 | `Story_LoadWindowGraphic` | map (optional) and palette of story file 5 |
| 0802D460 | `Bg_FillMap` | fills 0x800 bytes of VRAM with a word |
| 0802D47C | `Story_SetBg2Cnt8bpp` | BG2CNT = 0x5D85 |
| 0802D494 | `Story_SetBg2Cnt4bpp` | BG2CNT = 0x5D05 |
| 0802D4AC | `Story_SetBg0Cnt8bpp` | BG0CNT = 0x1F83 |
| 0802D4C4 | `Story_SetBg0Cnt4bpp` | BG0CNT = 0x1F03 |
| 0802D4DC | `Story_InitVideo` | BG registers, font, name and window graphics |
| 0802D638 | `Story_LoadTextObjGraphics` | font, name, prompt graphics for standalone text |
| 0802D694 | `Story_GetFontPalettes` | palette pointer of font |
| 0802D6AC | `Story_GetFontPaletteCount` | palette count of font |
| 0802D6C4 | `StoryBg_DecompressPart` | part 0-2 of picture n, story file 0 |
| 0802D70C | `Graphic_CopyMap` | copies tile map adding tile and palette offsets |
| 0802D7D0 | `Graphic_CopyTiles8bpp` | copies 8bpp tiles adding palette offset |
| 0802D82C | `Bg_CopyToVram` | DMA or CpuSet to BG VRAM |
| 0802D86C | `StoryBg_GetPart1Buffer` | buffer + 0x5280 |
| 0802D874 | `StoryBg_GetPart2Buffer` | buffer + 0x7080 |
| 0802D87C | `StoryBg_QueueParts12` | queues both part buffers for VRAM |
| 0802D8AC | `StoryBg_LoadPalette` | loads palettes, copies colours to buffer |
| 0802D950 | `StoryBg_Load` | loads all three parts, maps and palette |
| 0802DB58 | `StoryBg_DecompressPart0` | step: part 0, stores size |
| 0802DB70 | `StoryBg_UploadPart0` | step: part 0 tiles |
| 0802DBAC | `StoryBg_DecompressParts12` | step: parts 1 and 2, stores sizes |
| 0802DC10 | `StoryBg_UploadParts12` | step: part 1 and 2 tiles |
| 0802DCA0 | `StoryBg_BuildMap` | step: maps of three parts, palette |
| 0802DD5C | `StoryObj_Decompress` | picture n of story file 6 |
| 0802DD8C | `StoryObj_Load` | decompresses, OBJ tiles 0x5840, palette 11 |
| 0802DDF0 | `StoryPicture_Decompress` | picture n of story file 1 |
| 0802DE20 | `StoryPicture_Load` | decompresses and shows on background |
| 0802DE60 | `StoryPicture2_Decompress` | picture n of story file 7 |
| 0802DE90 | `StoryPicture2_Load` | only decompresses story file 7 picture |
| 0802DE9C | `StoryPicture2_QueueSlice` | queues one of N slices of tiles |
| 0802DEEC | `StoryPicture2_ShowMap` | queues map and loads palette |
| 0802DF48 | `Graphic_ShowOnBg` | tiles, map and palette of 4bpp graphic |
| 0802DFAC | `Graphic_LoadObj` | tiles and palette to OBJ memory |
| 0802DFF0 | `StorySprite_GetFile` | story file 2 entry, falls back to sub-entry 0 |
| 0802E034 | `StorySprite_Load` | tiles and palette to OBJ slot, returns tile number |
| 0802E0A0 | `StorySprite_GetPalette` | palette pointer of story file 2 sprite |
| 0802E0B8 | `StoryWorldSprite_GetPalette` | palette pointer of story file 9 sprite |
| 0802E0D4 | `StoryWorldSprite_GetFile` | story file 9 by world and index |
| 0802E10C | `StoryWorldSprite_Load` | tiles and palette to OBJ slot |
| 0802E178 | `StoryName_GetFile` | speaker name plate n of story file 4 |
| 0802E19C | `StoryName_GetTiles` | tile pointer of name plate, id below 0x45 |
| 0802E1B8 | `StoryScript_Get` | script by world, stage, index; worlds above 8 separate |
| 0802E1D8 | `StoryScript_GetStage` | story file 3 by world, stage, index |
| 0802E218 | `StoryScript_GetExtra` | story file 14, two scripts per world |
| 0802E24C | `StoryScript_GetStageCount` | stages of a world in file 3 |
| 0802E27C | `StoryScript_GetSceneCount` | scripts of a stage in file 3 |
| 0802E2B8 | `Story_Init` | starts script of world, stage and index |
| 0802E328 | `Story_Update` | updates and draws, leaves when finished |
| 0802E344 | `StorySelect_GetScript` | story file 11 |
| 0802E358 | `StoryPrompt_GetScript` | story file 10 by group and index |
| 0802E38C | `StoryPrompt_Init` | starts file 10 script and its music |
| 0802E3FC | `StoryPrompt_Update` | updates and draws, leaves when finished |
| 0802E418 | `StorySelect_Init` | starts file 11 script with file 13 graphic |
| 0802E480 | `StorySelect_Update` | updates and draws, leaves when finished |
| 0802E49C | `StorySelect_GetStageFile` | story file 12 by world and stage |
| 0802E4D0 | `StorySelect_GetGraphic` | story file 13 entry 0-2 |
| 0802E4F8 | `StorySelect_ClearText` | fills three glyphs 0xB0 and terminator |
| 0802E524 | `StoryText_QueueGlyph` | upper and lower tile of one glyph |
| 0802E578 | `StoryText_QueuePromptGlyph` | queues glyph 0xDB |
| 0802E588 | `StoryText_AppendGlyph` | copies glyph tiles to pending buffer |
| 0802E5E4 | `StoryText_FlushGlyphs` | queues pending tiles, advances VRAM address |
| 0802E604 | `StoryText_BufferString` | appends up to 32 glyphs, returns tile number |
| 0802E680 | `StoryText_FlushGlyphsIfPending` | flush when buffer is not empty |
| 0802E694 | `StoryText_DrawString` | sprites for up to 32 characters |
| 0802E730 | `StoryText_UploadNames` | queues name plates marked dirty |
| 0802E7B4 | `StoryText_DrawBox` | draws typed characters and name plates as sprites |
| 0802E9BC | `StoryText_Draw` | uploads, palette, box and prompt arrow |
| 0802EAE8 | `StoryText_ResetPage` | clears counters and tile address |
| 0802EB38 | `StoryText_ResetPageWrapper` | calls page reset |
| 0802EB44 | `StoryText_SetSkipDelayLong` | skip key delay 60 frames |
| 0802EB4C | `StoryText_SetSkipDelayShort` | skip key delay 23 frames |
| 0802EB54 | `StoryText_Init` | clears state, sets buffer, palettes and position |
| 0802EBB0 | `StoryText_Hide` | hidden field = 1 |
| 0802EBB8 | `StoryText_SetString` | sets text pointers, state 1 |
| 0802EBD4 | `StoryText_Resume` | state 3, clears finished flag |
| 0802EBE4 | `StoryText_RequestAdvance` | sets advance flag in automatic mode |
| 0802EC00 | `StoryText_SetHidden` | stores hidden field |
| 0802EC04 | `StoryText_SetSkipEnabled` | 0 sets flag that disables B skipping |
| 0802EC28 | `StoryText_SetFixedPosition` | 0 sets free position flag 0x80000 |
| 0802EC4C | `StoryText_SetY` | stores y coordinate |
| 0802EC50 | `StoryText_SetX` | stores x coordinate |
| 0802EC54 | `StoryText_SetPalette` | stores palette index, marks dirty |
| 0802EC88 | `StoryText_ShowAll` | sets instant display flag |
| 0802EC94 | `StoryText_GetStatus` | -1 ended, 1 page done, 0 busy |
| 0802ECB8 | `StoryText_ReadInput` | advance and skip flags from keys or request |
| 0802ED40 | `StoryText_SetDone` | state 2, delay 1 |
| 0802ED4C | `StoryText_BeginWait` | waits for key, or finishes for pause command |
| 0802ED84 | `StoryText_BeginNewBox` | state 5 after clear box command |
| 0802ED98 | `StoryText_ProcessCharacter` | one glyph or text command |
| 0802EF30 | `StoryText_StateTyping` | timed processing of characters |
| 0802EFA0 | `StoryText_StateWaitKey` | continues, ends or clears after key |
| 0802F004 | `StoryText_StateClearBox` | resets page, returns to typing |
| 0802F024 | `StoryText_Update` | timers and state table call |
| 0802F068 | `PaletteFade_Clear` | memset 0x34 |
| 0802F078 | `PaletteFade_StartFromColor` | fills with colour, mode 1 |
| 0802F0BC | `PaletteFade_StartToColor` | copies palette, mode 2 |
| 0802F104 | `PaletteFade_StartScale` | fades to scaled red, green, blue; mode 8 |
| 0802F178 | `PaletteFade_SetChannelMix` | channel remap selectors, mode 16 |
| 0802F1B0 | `PaletteFade_GetMode` | mode field, 0 when idle |
| 0802F1B4 | `LerpColorChannel` | a + (b - a) * t / n |
| 0802F1DC | `PaletteFade_ApplyScale` | scales channels by three factors |
| 0802F2BC | `SelectColorChannel` | picks channel by low bits, shifts by rest |
| 0802F2F8 | `PaletteFade_ApplyChannelMix` | builds colours from selected channels |
| 0802F3AC | `PaletteFade_Update` | one step of the active mode |
| 0802F52C | `PaletteFade_Load` | writes palette RAM, clears finished fade |
| 0802F568 | `StoryActor_IsObjType` | actor type 5 to 8 |
| 0802F584 | `StoryCmd_StartActor` | 0-0: new context, script offset |
| 0802F5CC | `StoryCmd_Halt` | 0-1: returns 0 without advancing |
| 0802F5D0 | `StoryCmd_End` | 0-2: sets end flag |
| 0802F5E0 | `StoryCmd_Wait` | 0-3: stores wait frames |
| 0802F600 | `StoryCmd_Call` | 0-4: saves return address, one level |
| 0802F640 | `StoryCmd_Return` | 0-5: restores return address |
| 0802F65C | `StoryCmd_SetContextFlag2` | 0-6: sets or clears flag 2 |
| 0802F6A0 | `StoryCmd_Jump` | 0-7: relative jump |
| 0802F6BC | `StoryCmd_ChangeFlags` | 0-8: sets/clears flags or queues change |
| 0802F708 | `StoryCmd_JumpIfFlags` | 0-9: jump on flag mask |
| 0802F768 | `StoryCmd_StartText` | 0-10: sets text of text renderer |
| 0802F7A0 | `StoryCmd_WaitText` | 0-11: sets text wait flag |
| 0802F7CC | `Story_ReloadWindowGraphic` | picks palette 6 or 15, reloads window |
| 0802F844 | `StoryCmd_FadeInWindow` | 0-12: flag 8, duration, enables BG3 |
| 0802F8B8 | `StoryCmd_FadeOutWindow` | 0-13: flag 0x10, duration |
| 0802F8FC | `Story_ConvertLayerMask` | script layer bits to BG/OBJ enable bits |
| 0802F97C | `StoryCmd_SetWindowVisible` | 0-41: DISPCNT BG3 bit |
| 0802F9F0 | `StoryCmd_SetTextSkip` | 0-42: text skip enable |
| 0802FA20 | `StoryCmd_SetTextFixedPosition` | 0-43 |
| 0802FA50 | `StoryCmd_SetTextY` | 0-44 |
| 0802FA80 | `StoryCmd_SetTextX` | 0-46 |
| 0802FAB0 | `StoryCmd_SetTextHidden` | 0-45 |
| 0802FAE0 | `StoryCmd_SetTextPalette` | 0-47 |
| 0802FB1C | `StoryCmd_SetDuration` | 0-14: duration used by timed motion |
| 0802FB5C | `StoryCmd_EndScene` | 0-15: sets scene end flag 0x80 |
| 0802FB8C | `StoryCmd_Loop` | 0-16: two loop counters |
| 0802FBFC | `StoryCmd_ResetScene` | 0-17: resets text and all actors |
| 0802FC4C | `StoryCmd_SetGraphic` | 0-26: actor graphic number |
| 0802FC6C | `Vec2_SetFixed` | two s16 to 24.8 from given fraction bits |
| 0802FC9C | `SetFixed` | one s16 to 24.8 from given fraction bits |
| 0802FCC0 | `StoryCmd_ReadVec2` | reads two arguments, advances 8 bytes |
| 0802FCEC | `StoryCmd_ReadScalar` | reads one argument, advances 4 bytes |
| 0802FD14 | `StoryCmd_SetPosition` | 0-18 |
| 0802FD24 | `Vec2_IsZero` | both components zero |
| 0802FD40 | `Motion2D_Start` | sets active flag, or stops if velocity zero |
| 0802FD6C | `StoryCmd_SetVelocity` | 0-19 |
| 0802FD88 | `StoryCmd_SetAcceleration` | 0-20 |
| 0802FDA8 | `StoryCmd_ReadEasedVec2` | vector after ease bytes, 8-byte command |
| 0802FDD4 | `StoryCmd_ReadEasedVec2Axis` | same with axis argument, 12-byte command |
| 0802FE0C | `Motion2D_SetTarget` | flags moving axes, stores duration |
| 0802FE3C | `Ease_Init` | start, duration, speed range and axis flags |
| 0802FE88 | `Vec2_ClampScale` | clamps both to 0-0x200, returns count |
| 0802FEC0 | `Motion2D_SetLinearAxis` | one axis linear, other eased |
| 0802FF00 | `Motion2D_StartMoveBy` | target = position + argument |
| 0802FFBC | `Motion2D_StartMoveTo` | target = argument |
| 08030060 | `Motion1D_InitEase` | ease from current value |
| 080300A4 | `Motion1D_StartMoveBy` | target = value + argument |
| 080300F4 | `Motion1D_StartMoveTo` | target = argument |
| 08030148 | `StoryCmd_MoveBy` | 0-21 |
| 0803015C | `StoryCmd_MoveTo` | 0-22 |
| 08030170 | `StoryCmd_SetPositionFromActor` | 0-23: other actor's position plus offset |
| 080301E0 | `StoryCmd_MoveByAxis` | 0-24: one axis linear |
| 080301F4 | `StoryCmd_MoveToAxis` | 0-25: one axis linear |
| 08030208 | `StoryCmd_SetScale` | 0-27: clamped 0-0x200 |
| 08030224 | `StoryCmd_SetScaleVelocity` | 0-28 |
| 08030244 | `StoryCmd_SetScaleAcceleration` | 0-29 |
| 08030264 | `StoryCmd_ScaleBy` | 0-30 |
| 08030278 | `StoryCmd_ScaleTo` | 0-31 |
| 0803028C | `StoryCmd_SetScaleFromActor` | 0-32: other actor's scale plus offset |
| 08030300 | `StoryCmd_ScaleByAxis` | 0-33: one axis linear |
| 08030314 | `StoryCmd_ScaleToAxis` | 0-34: one axis linear |
| 08030328 | `StoryCmd_SetRotation` | 0-35: field shown as ROT |
| 0803033C | `StoryCmd_SetRotationVelocity` | 0-36 |
| 08030378 | `StoryCmd_SetRotationAcceleration` | 0-37 |
| 080303A0 | `StoryCmd_RotateBy` | 0-38 |
| 080303B0 | `StoryCmd_RotateTo` | 0-39 |
| 080303C0 | `StoryCmd_SetRotationFromActor` | 0-40: other actor's rotation plus offset |
| 08030424 | `StoryCmd_SetDebugC` | 0-48: byte the debug display labels C |
| 08030444 | `StoryCmd_ShowAllText` | 0-49: instant text |
| 08030464 | `StoryCmd_SetVarA` | 0-50: player field 0x310 |
| 080304A4 | `StoryCmd_SetVarB` | 0-51: player field 0x312 |
| 080304CC | `StoryCmd_JumpIfVarA` | 0-52: compares field 0x310 |
| 08030518 | `StoryCmd_JumpIfVarB` | 0-53: compares field 0x312 |
| 08030564 | `StoryCmd_SetMainJumpTarget` | 0-54: stores jump target |
| 0803059C | `StoryCmd_JumpMainToTarget` | 0-55: main context jumps to target |
| 080305E0 | `StoryCmd_ChangeEventFlag` | 0-56: sub_080336A8 or sub_080336F8 on number |
| 0803061C | `StoryCmd_JumpIfEventFlag` | 0-57: tests number through sub_08033748 |
| 08030660 | `StoryCmd_SetActorLayer` | 1-0: actor type 1-4 |
| 080306E8 | `StoryCmd_SetActorObj` | 1-1: actor type 5 with id |
| 08030728 | `StoryCmd_SetActorByteD2` | 1-2 |
| 08030748 | `StoryCmd_SetActorSlot` | 1-3: D3, OBJ tile and palette slot |
| 08030768 | `StoryCmd_NoopA` | 1-8 to 1-11: only advances |
| 0803077C | `StoryCmd_NoopB` | 1-12 to 1-15: only advances |
| 08030788 | `StoryCmd_NoopC` | 1-16 to 1-19: only advances |
| 08030794 | `StoryCmd_SetVisibleLayers` | 1-4: DISPCNT layer enable bits |
| 080307F8 | `CutsceneCmd_SetSpriteFlip` | cmd 1-20; stores 0-3 used as OAM flip bits |
| 0803084C | `CutsceneCmd_FadePaletteFromColor` | cmd 1-21/25; palette interpolates from colour (white variant) to source |
| 080308D8 | `CutsceneCmd_FadePaletteToColor` | cmd 1-22/26; starts palette fade towards colour |
| 08030964 | `CutsceneCmd_BrightnessFadeIn` | cmd 1-23/81; starts falling BLDY fader |
| 080309B8 | `CutsceneCmd_BrightnessFadeOut` | cmd 1-24/82; starts rising BLDY fader |
| 08030A08 | `CutsceneCmd_SetBlendInTargets` | cmd 1-27; layer mask used as BLDCNT target of blend fader |
| 08030A38 | `CutsceneCmd_BlendFadeIn` | cmd 1-28; starts falling BLDALPHA fader |
| 08030A74 | `CutsceneCmd_BlendFadeOut` | cmd 1-29; starts rising BLDALPHA fader |
| 08030AB0 | `CutsceneCmd_SetFader2Targets` | cmd 1-30; layer mask at 0x2DE beside third fader |
| 08030AE0 | `CutsceneCmd_StartFader2FadeIn` | cmd 1-31; fader at 0x1C8 falling |
| 08030B1C | `CutsceneCmd_StartFader2FadeOut` | cmd 1-32; fader at 0x1C8 rising |
| 08030B58 | `CutsceneCmd_SetWin0StartPos` | cmd 1-33/68; position of mover 0x1D8, WIN0 left/top |
| 08030B6C | `CutsceneCmd_SetWin0StartVelocity` | cmd 1-34/69; velocity of WIN0 left/top mover |
| 08030B90 | `CutsceneCmd_SetWin0StartAccel` | cmd 1-35/70; acceleration of WIN0 left/top mover |
| 08030BB8 | `CutsceneCmd_MoveWin0StartBy` | cmd 1-36/71; timed relative move of WIN0 left/top |
| 08030BD0 | `CutsceneCmd_MoveWin0StartTo` | cmd 1-37/72; timed absolute move of WIN0 left/top |
| 08030BE8 | `CutsceneCmd_SetWin0EndPos` | cmd 1-38/73; mover 0x218, WIN0 right/bottom |
| 08030BFC | `CutsceneCmd_SetWin0EndVelocity` | cmd 1-39/74; velocity of WIN0 right/bottom mover |
| 08030C20 | `CutsceneCmd_SetWin0EndAccel` | cmd 1-40/75; acceleration of WIN0 right/bottom mover |
| 08030C48 | `CutsceneCmd_MoveWin0EndBy` | cmd 1-41/76; timed relative move of WIN0 right/bottom |
| 08030C60 | `CutsceneCmd_MoveWin0EndTo` | cmd 1-42/77; timed absolute move of WIN0 right/bottom |
| 08030C78 | `CutsceneCmd_SetSpriteBlend` | cmd 1-43; toggles OBJ semi-transparent bit |
| 08030CC0 | `CutsceneCmd_SetBlendAlpha` | cmd 1-44; coefficient capped at 16 for BLDALPHA |
| 08030D04 | `CutsceneCmd_BrightnessFadeInFrom` | cmd 1-45; falling BLDY fader with start time, paused |
| 08030D40 | `CutsceneCmd_BrightnessFadeOutFrom` | cmd 1-46; rising BLDY fader with start time, paused |
| 08030D7C | `CutsceneCmd_PauseBrightnessFade` | cmd 1-47; pauses (0) or resumes fader 0x1B8 |
| 08030DC0 | `CutsceneCmd_BlendFadeInFrom` | cmd 1-48; falling blend fader with start time, paused |
| 08030DFC | `CutsceneCmd_BlendFadeOutFrom` | cmd 1-49; rising blend fader with start time, paused |
| 08030E38 | `CutsceneCmd_PauseBlendFade` | cmd 1-50; pauses or resumes fader 0x1C0 |
| 08030E7C | `CutsceneCmd_AlphaFadeInFrom` | cmd 1-83; falling fader 0x1D0 with start time, paused |
| 08030EBC | `CutsceneCmd_AlphaFadeOutFrom` | cmd 1-84; rising fader 0x1D0 with start time, paused |
| 08030EFC | `CutsceneCmd_PauseAlphaFade` | cmd 1-85; pauses or resumes fader 0x1D0 |
| 08030F40 | `CutsceneCmd_SetBrightnessTargets` | cmd 1-51/86; layer mask for BLDY fade BLDCNT |
| 08030F8C | `CutsceneCmd_SetWin1StartPos` | cmd 1-52; mover 0x258, WIN1 left/top |
| 08030FA0 | `CutsceneCmd_SetWin1StartVelocity` | cmd 1-53; velocity of WIN1 left/top mover |
| 08030FC4 | `CutsceneCmd_SetWin1StartAccel` | cmd 1-54; acceleration of WIN1 left/top mover |
| 08030FEC | `CutsceneCmd_MoveWin1StartBy` | cmd 1-55; timed relative move |
| 08031004 | `CutsceneCmd_MoveWin1StartTo` | cmd 1-56; timed absolute move |
| 0803101C | `CutsceneCmd_SetWin1EndPos` | cmd 1-57; mover 0x298, WIN1 right/bottom |
| 08031030 | `CutsceneCmd_SetWin1EndVelocity` | cmd 1-58; velocity of WIN1 right/bottom mover |
| 08031054 | `CutsceneCmd_SetWin1EndAccel` | cmd 1-59; acceleration of WIN1 right/bottom mover |
| 0803107C | `CutsceneCmd_MoveWin1EndBy` | cmd 1-60; timed relative move |
| 08031094 | `CutsceneCmd_MoveWin1EndTo` | cmd 1-61; timed absolute move |
| 080310AC | `CutsceneCmd_EnableWindow` | cmd 1-62/63/78; enables or disables WIN0/WIN1 |
| 08031124 | `CutsceneCmd_AlphaFadeIn` | cmd 1-64; falling fader 0x1D0, BLDALPHA only |
| 08031160 | `CutsceneCmd_AlphaFadeOut` | cmd 1-65; rising fader 0x1D0, BLDALPHA only |
| 0803119C | `CutsceneCmd_SetWinInLayers` | cmd 1-66/67/79; writes layer mask to WININ shadow |
| 08031220 | `CutsceneCmd_SetWinOutLayers` | cmd 1-80; writes layer mask to WINOUT shadow |
| 0803127C | `CutsceneCmd_StartPaletteEffect` | cmd 1-87..89; starts palette slot effect modes 8 and 16 |
| 08031370 | `CutsceneCmd_LoadBackground` | cmd 3-0; sets index and flag; draw step loads background |
| 080313A0 | `CutsceneCmd_ShowPortrait` | cmd 3-1; sprite kind 6, portrait graphics and palette lookup |
| 08031424 | `CutsceneCmd_LetterboxIn` | cmd 3-2; timer narrows WIN0V to 0x2078 |
| 08031468 | `CutsceneCmd_LetterboxOut` | cmd 3-3; timer widens WIN0V back to 160 lines |
| 080314B8 | `CutsceneCmd_LoadVignette` | cmd 3-4; decompresses story file 1 (vignettes) entry |
| 080314FC | `CutsceneCmd_CopyVignetteTiles` | cmd 3-5; copies vignette tiles to VRAM 0x5280 |
| 08031520 | `CutsceneCmd_DrawVignetteMap` | cmd 3-6; draws vignette tile map on BG2, 4/8bpp |
| 08031598 | `CutsceneCmd_ShowVignetteLayer` | cmd 3-7; toggles DISPCNT BG2 bit |
| 080315FC | `CutsceneCmd_BannerSlideIn` | cmd 3-8; starts banner slide timer, flag 0x200 |
| 08031644 | `CutsceneCmd_BannerSlideOut` | cmd 3-9; starts banner slide timer, flag 0x400 |
| 0803168C | `CutsceneCmd_ShowBanner` | cmd 3-10; toggles banner visible flag 0x800 |
| 080316DC | `CutsceneCmd_LoadBackgroundStaged` | cmd 3-11; flag 0x10, multi-step background load |
| 0803170C | `CutsceneCmd_Nop3_12` | cmd 3-12; only advances script pointer |
| 08031718 | `CutsceneCmd_Nop3_13` | cmd 3-13; only advances script pointer |
| 08031724 | `CutsceneCmd_LoadBackgroundMode100` | cmd 3-14; sets background index and flag 0x100 |
| 08031758 | `CutsceneCmd_Nop3_15` | cmd 3-15; only advances script pointer |
| 08031764 | `CutsceneCmd_Nop3_16` | cmd 3-16; only advances script pointer |
| 08031770 | `CutsceneCmd_SetField1A8` | cmd 3-17; stores argument at 0x1A8 |
| 08031794 | `Cutscene_GetSlotX` | returns index * 40 + 40 |
| 080317A0 | `CutsceneCmd_SetSlotPosition` | cmd 3-18; x from context index, y from argument |
| 080317C8 | `CutsceneCmd_SetSlotPalette` | cmd 3-19; palette from context index + 3 |
| 080317E8 | `CutsceneCmd_BranchIfSelected` | cmd 3-20; jumps when selection equals context index |
| 08031844 | `CutsceneCmd_JumpIfNotSelected` | cmd 3-21; jumps unless selection equals context index |
| 08031880 | `CutsceneContext_InitTextSprite` | kind 7, text window palette, needs draw flag |
| 080318C4 | `CutsceneCmd_ShowText` | cmd 3-22/23; text sprite from index or script pointer |
| 0803191C | `CutsceneCmd_ShowTextFromList` | cmd 3-24; text archive entry by index |
| 08031988 | `Cutscene_FindPictureSlot` | finds matching or empty of 2 slots at 0x330 |
| 080319BC | `CutsceneCmd_ShowPicture` | cmd 3-25; loads story file 13 picture into slot |
| 08031AC4 | `CutsceneCmd_SetPictureFrame` | cmd 3-26; frame multiplies tile offset when drawn |
| 08031AE4 | `CutsceneCmd_PlayMusic` | cmd 2-0; starts song through music table |
| 08031B20 | `CutsceneCmd_PlayMusic2` | cmd 2-5; starts song, 8-byte command |
| 08031B50 | `CutsceneCmd_PlaySound` | cmd 2-1; starts song through sound table |
| 08031B74 | `CutsceneCmd_StopMusic` | cmd 2-2; stops current music |
| 08031BA0 | `CutsceneCmd_FadeOutMusic` | cmd 2-6; m4aMPlayFadeOut |
| 08031BDC | `CutsceneCmd_SetMusicVolume` | cmd 2-7; m4aMPlayVolumeControl |
| 08031C0C | `LoopSoundSlots_FindFree` | first of 2 entries with active byte 0 |
| 08031C2C | `LoopSoundSlots_Find` | active entry of 2 with the given id |
| 08031C54 | `LoopSoundSlots_StopAll` | stops both active looping sounds |
| 08031C78 | `CutsceneCmd_PlayLoopSound` | cmd 2-3; allocates slot and starts sound |
| 08031CBC | `CutsceneCmd_StopLoopSound` | cmd 2-4; frees slot and stops sound |
| 08031CFC | `CutsceneContext_GetTextPointer` | script pointer + words, then self-relative word offset |
| 08031D10 | `Cutscene_ResolveTextPointer` | same resolution from explicit base |
| 08031D20 | `Cutscene_ApplyDeferredFlags` | sets or clears flag bits in 0xE4 |
| 08031D48 | `FixedToIntRound` | 8.8 to integer, rounds on bit 7 |
| 08031D5C | `CutsceneContext_Init` | clears 228 bytes, unit scale, id -1 |
| 08031DCC | `Cutscene_AllocContext` | finds free of 16 contexts after given one |
| 08031E2C | `Cutscene_FindContextById` | active context whose id 0xBC matches |
| 08031E64 | `Cutscene_FindContextByFlags` | first context with any given flag bits |
| 08031E90 | `Cutscene_ResetContexts` | initialises all 16 contexts |
| 08031ED4 | `Cutscene_InitLcdRegs` | shadow scrolls, blend, windows, DISPCNT, then flush |
| 08031F94 | `Cutscene_Init` | clears work, sets script pointer, windows, registers |
| 08032068 | `CutsceneMover_TickTimer` | timer end stops motion and snaps to target |
| 080320B0 | `CutsceneRotation_TickTimer` | timer end snaps angle and stops |
| 080320D8 | `CutsceneContext_ExecCommand` | dispatches script word via four handler tables |
| 08032104 | `CutsceneContext_RunScript` | wait countdown, timers, commands until yield |
| 0803214C | `Cutscene_ClampScale` | clamps x,y to 0..0x200 |
| 0803217C | `CutsceneContext_UpdateMotion` | advances position, scale and rotation |
| 080321A4 | `Cutscene_Update` | runs all contexts, faders, windows, palette effects |
| 08032420 | `Cutscene_CompareFirstWord` | returns -1 if a<=b else 1 |
| 08032438 | `CutsceneSprite_GetScreenPos` | rounds, centres 64px sprite, culls off screen |
| 0803249C | `Cutscene_RotateOffset` | rotates scaled corner offset with sine table |
| 08032580 | `CutsceneSprite_GetAffineScreenPos` | position, angle, cull, double-size choice for affine |
| 080326B0 | `CutsceneSprite_NeedsAffine` | 1 if scaled, 2 if rotated, else 0 |
| 080326E0 | `CutsceneSprite_DrawPortrait` | loads portrait on demand and adds OAM |
| 0803286C | `CutsceneSprite_DrawText` | renders text tiles on demand and draws |
| 080329B8 | `CutsceneSprite_DrawPicture` | draws picture slot as three sprites or frame |
| 08032A9C | `EaseQuadratic` | (t-c)^2*a/b + d |
| 08032AB8 | `Cutscene_UpdateWindowRegs` | clamps corners; writes WINxH, WINxV, enable bit |
| 08032BD8 | `Cutscene_GetBrightnessTargets` | BLDCNT target bits from mask at 0x2E2 |
| 08032C04 | `Cutscene_UpdateLcdRegs` | letterbox, fades, blending, windows to register shadow |
| 080330B0 | `CutsceneContext_UpdateBgScroll` | writes BGxHOFS/VOFS shadow for layer |
| 08033124 | `Cutscene_UpdateBg0ColorMode` | switches BG0CNT for 8bpp or 4bpp graphics |
| 08033168 | `Cutscene_Draw` | loads pending backgrounds and draws contexts |
| 0803359C | `Cutscene_DrawBanner` | draws sliding six-sprite banner |
| 08033680 | `Cutscene_SetEndFlag` | sets 0x80, checked by frame function to finish |
| 0803368C | `Cutscene_Finish` | stops looping sounds, resets LCD setup, returns 1 |
| 080336A8 | `StoryFlag_Set` | below 0x100 story flag, from 0x7000 scene viewed |
| 080336F8 | `Cutscene_Nop` | empty |
| 080336FC | `GetMaxUnlockedCharacterValue` | maximum of per-character value over unlocked characters |
| 08033748 | `StoryCondition_Check` | evaluates flag, character, scene viewed conditions |
| 0803382C | `Fader_Clear` | clears 8 bytes |
| 0803383C | `Fader_StartIn` | duration, time 0, flags 2/4 |
| 08033854 | `Fader_StartOut` | duration, time 0, flags 1/4 |
| 0803386C | `Fader_StartInPausedAt` | fade in with start time and pause flag |
| 08033890 | `Fader_StartOutPausedAt` | fade out with start time and pause flag |
| 080338B4 | `Fader_Pause` | sets flag 8 |
| 080338C0 | `Fader_Resume` | clears flag 8 |
| 080338D0 | `Fader_Tick` | advances time unless paused or finished |
| 080338F4 | `Fader_GetLevel` | scales progress to maximum, direction by flag 1 |
| 08033938 | `Fader_ClearStarted` | clears flag 4 |
| 08033948 | `Fader_JustStarted` | tests flag 4 |
| 08033960 | `Fader_IsDone` | time equals duration |
| 08033974 | `Fader_IsIn` | tests flag 2 |
| 0803398C | `Fader_IsOut` | tests flag 1 |
| 080339A4 | `SceneSelect_Clear` | zeroes selected scene |
| 080339B0 | `SceneSelect_GetWorld` | upper half of selection, 1..7 |
| 080339BC | `SceneSelect_GetStage` | second byte of selection |
| 080339CC | `SceneSelect_GetScene` | low byte of selection |
| 080339D8 | `SceneSelect_HandleInput` | cursor, stage and world switching among viewed scenes |
| 08033C3C | `SceneSelect_Init` | validates stored selection, loads lists and mask |
| 08033D20 | `SceneSelect_Update` | state machine: init, input, confirm blink |
| 08033D88 | `SceneSelect_DrawCursor` | blinking three-sprite bar at cursor row |
| 08033DF4 | `TextMenu_HandleInput` | two rows, left/right value, A/B confirm or cancel |
| 08033F20 | `TextMenu_Update` | runs input handler in state 1 |
| 08033F3C | `TextMenu_DrawCursor` | animated cursor sprite at selected row |
| 08033FAC | `SceneSelect_GetExtraData` | always returns 0 |
| 08033FB0 | `SceneSelect_Reset` | clears the selection |
| 08033FBC | `SceneSelect_ResetAll` | clears selection and optional 0x88-byte data |
| 08033FD8 | `SceneViewed_Access` | range check, then tests or sets viewed bit |
| 08034018 | `SceneViewed_IsSet` | test access, negative becomes 0 |
| 0803402C | `SceneViewed_Set` | set access |
| 08034038 | `SceneViewed_GetStageMask` | bit per viewed scene of a stage |
| 08034080 | `CutsceneSound_GetSongId` | 104-entry table of song numbers |
| 080340AC | `CutsceneMusic_GetSongId` | 29-entry table of song numbers |
| 080340D8 | `CutsceneLoopSound_GetSongId` | 17-entry table of song numbers |
| 08034104 | `CutsceneSound_Play` | m4aSongNumStart via sound table |
| 0803411C | `CutsceneMusic_Play` | m4aSongNumStart via music table |
| 08034134 | `CutsceneMusic_Stop` | stops mapped song |
| 0803414C | `CutsceneMusic_FadeOut` | m4aMPlayFadeOut, speed frames/16 |
| 08034168 | `CutsceneMusic_FadeOutAlt` | fades second player, used for music 0x18 |
| 08034184 | `CutsceneMusic_StartSpecial` | called when music id is 0x18 |
| 08034190 | `CutsceneMusic_StopSpecial` | called to stop music id 0x18 |
| 0803419C | `CutsceneMusic_SetVolume` | m4aMPlayVolumeControl on all tracks |
| 080341C4 | `CutsceneLoopSound_Play` | m4aSongNumStart via loop table |
| 080341DC | `CutsceneLoopSound_Stop` | stops mapped loop song |
| 080341F4 | `CutsceneMode_Init` | clears mode variables, allocates work, loads background |
| 080342C4 | `CutsceneMode_StateNop` | mode table entry 0, empty |
| 080342C8 | `CutsceneMode_RunScene` | updates and draws until scene ends |
| 080342EC | `CutsceneMode_RunTextMenu` | updates scene with text menu until end |
| 08034310 | `CutsceneMode_StateNop2` | mode table entry 3, empty |
| 08034314 | `CutsceneMode_RunSceneSelect` | updates scene select until end |
| 08034374 | `CutsceneMode_RunText` | updates and draws text window alone |
| 080343B0 | `CutsceneMode_Update` | dispatches by mode state |
| 080343D0 | `GameplayPack_GetFile` | offset lookup in gameplay pack |
| 080343E8 | `EnemyAnimPack_GetFile` | offset lookup in enemy animations pack |
| 08034400 | `TpArchive_GetFile` | offset table lookup inside an archive |
| 08034410 | `Sprite_InitPool` | DMA clears 72 use flags and sprites |
| 08034460 | `Sprite_Alloc` | first free of 72 sprites, DMA cleared |
| 080344B0 | `Sprite_Free` | clears use flag from pointer index |
| 080344E8 | `Sprite_SetAnimAtFrame` | resolves group, direction, frame pointers, resets timer |
| 08034568 | `Sprite_SwitchAnim` | changes group keeping current frame when valid |
| 080345E4 | `Sprite_Stop` | sets flag 0x20 that halts animation step |
| 080345F0 | `Sprite_Resume` | clears flag 0x20 |
| 08034600 | `Sprite_IsStopped` | tests flag 0x20 |
| 08034618 | `Sprite_SetReverse` | sets flag 0x100, frames decrement |
| 08034628 | `Sprite_ClearReverse` | clears flag 0x100 |
| 08034638 | `Sprite_SetFlag400` | sets flag 0x400 |
| 08034648 | `Sprite_ClearFlag400` | clears flag 0x400 |
| 08034658 | `Shadow_EnableBlend` | shadows use semi-transparent OBJ routine |
| 0803466C | `Shadow_DisableBlend` | shadows use normal OBJ routine |
| 08034680 | `Sprite_SetOffscreenShadow` | flag 0x200 draws shadow when body is culled |
| 08034690 | `Sprite_ClearOffscreenShadow` | clears flag 0x200 |
| 080346A0 | `Sprite_SetShadow` | low 3 bits select shadow size |
| 080346B0 | `Sprite_SetShadowSize3` | ors 3 into shadow size |
| 080346BC | `Sprite_ClearShadow` | clears shadow size bits |
| 080346C8 | `Shadow_Draw` | adds shadow sprite of size 1-4 |
| 080347BC | `Sprite_SetAnim` | sets direction and group from frame 0 |
| 080347C8 | `Sprite_SetDirection` | re-resolves pointers for new direction, same frame |
| 0803480C | `Sprite_UpdateFramePtr` | frame pointer from frame index |
| 08034824 | `Sprite_IsAnimDone` | last frame flag and last tick |
| 08034850 | `Sprite_FrameChanged` | tests flag 0x40 set on frame advance |
| 08034868 | `Sprite_SetAffine` | stores matrix index and affine or double-size bits |
| 08034898 | `Sprite_SetPriorityOffset` | added to depth sort key |
| 0803489C | `Sprite_LoadPalette` | copies first part's palette to OBJ slot |
| 080348C0 | `Sprite_ClearPaletteLock1` | clears flag 0x10, slot 1 palette loading |
| 080348D0 | `Sprite_SetPaletteLock1` | flag 0x10 prevents loading palette slot 1 |
| 080348DC | `Sprite_ClearPaletteLock2` | clears flag 8, slot 2 palette loading |
| 080348EC | `Sprite_SetPaletteLock2` | flag 8 prevents loading palette slot 2 |
| 080348F8 | `SpritePart_PaletteFixed` | palette mode 0: slot from part |
| 08034900 | `SpritePart_PaletteAllocated` | palette mode 1: maps index to allocated slots |
| 08034980 | `SpritePart_PaletteMinus10` | palette mode 2: slot minus 10 |
| 08034988 | `SpritePart_PaletteLoad` | palette mode 3: loads palette into its slot |
| 080349F0 | `SpritePart_ApplyPalette` | dispatches palette mode 0-3 |
| 08034A28 | `Sprite_AllocPalettes` | allocates OBJ palettes for mode 1 parts |
| 08034A94 | `Sprite_AllocPalettesMin` | as above, padded to given count |
| 08034B2C | `Sprite_ReloadPalettes` | rewrites allocated palettes without duplicates |
| 08034BF8 | `Sprite_SetPaletteOffsets` | sets palette offset and owner id |
| 08034C00 | `Sprite_SetPaletteVariant` | palette offset; owner 3 if arg is 1 |
| 08034C18 | `Sprite_SetPaletteOffset` | palette offset, owner 0 |
| 08034C20 | `Sprite_SetFile` | sets animation file pointer |
| 08034C28 | `Sprite_InitEnemyAnim` | enemy pack file, group, palettes |
| 08034C6C | `Sprite_InitEnemyMinPalettes` | enemy pack file with palette count |
| 08034CB0 | `Sprite_InitEnemy` | enemy pack file, group 0 |
| 08034CBC | `Sprite_InitGameplayAnim` | gameplay pack file and group |
| 08034CE4 | `Sprite_InitGameplay` | gameplay pack file, group 0 |
| 08034CF0 | `Sprite_InitFile` | given file, group 0 |
| 08034D04 | `Sprite_GetAnim` | returns group number |
| 08034D0C | `Sprite_GetFrame` | returns frame index |
| 08034D14 | `Sprite_GetLastFrame` | frame count minus 1 |
| 08034D20 | `Sprite_Animate` | advances timer and frame, forward or reverse, looping |
| 08034DEC | `SpritePart_GetDoubleSizePos` | offsets part by half size per OAM shape |
| 08035080 | `Sprite_AnimateOffscreen` | optional shadow, then animation step only |
| 080350BC | `Sprite_Draw` | world position, 32px cull, depth-sorted parts |
| 08035278 | `Sprite_DrawWithMargin` | as Sprite_Draw with cull margin argument |
| 08035434 | `Sprite_DrawAtPacked` | uses packed screen position returned by another draw |
| 08035548 | `Sprite_DrawScreenBlend` | screen coordinates, semi-transparent, unsorted |
| 0803564C | `Sprite_DrawPartWithTile` | draws first part with given tile and palette |
| 080357C8 | `Sprite_DrawAffine` | world position with affine attributes |
| 080359C8 | `Sprite_DrawScreen` | screen coordinates, depth-sorted |
| 08035B0C | `Sprite_DrawBlend` | world position, reversed parts, semi-transparent |
| 08035CC8 | `Sprite_DrawAffineBlend` | affine and semi-transparent |
| 08035ED0 | `EnemyList_SpawnInitial` | spawns records of section 0 or current section |
| 08035F44 | `EnemyList_SpawnSection` | spawns records of current section |
| 08035FB4 | `EnemyList_IsSectionCleared` | no other living record in same section |
| 08036008 | `EnemyList_GetSpecialIndex` | ordinal among records with byte 0x18 1 or 2 |
| 0803605C | `Pango_SwitchTo` | turns player entity into character 2 |
| 080360E8 | `Pango_Spawn` | creates player entity type 3, character 2 |
| 0803626C | `Pango_Free` | state 0, frees entity |
| 08036278 | `Pango_CheckAttackInput` | A sets attack slot 1, B slot 2 |
| 080362DC | `Pango_IdleInit` | sets idle animation 10 |
| 080362F4 | `Pango_IdleUpdate` | to walk, attack, or character switch |
| 08036368 | `Pango_Idle` | state 2 dispatcher |
| 08036380 | `Pango_SetWalkMotion` | direction velocity and acceleration tables |
| 080363A0 | `Pango_WalkInit` | sets walk animation |
| 080363B8 | `Pango_HandleMoveInput` | direction pad sets motion and facing |
| 08036404 | `Pango_WalkUpdate` | returns to idle when stopped, checks attack |
| 08036498 | `Pango_Walk` | state 3 dispatcher |
| 080364B0 | `Pango_HandleMoveInput16` | u16 wrapper of move input |
| 080364C0 | `Pango_AttackStartPunch` | weapon type 1 PUNCH, attack substate 9 |
| 080364FC | `Pango_AttackStartNormalBomb` | weapon type 2 NORMAL BOMB, substate 1 |
| 08036574 | `Pango_AttackStartManyBomb` | weapon type 3 MANY BOMB, substate 3 |
| 080365EC | `Pango_AttackStartPineapple` | weapon type 4 PINEAPPLE, substate 5 |
| 08036640 | `Pango_AttackStartBigBomb` | weapon type 5 BIG BOMB, substate 7 |
| 080366B8 | `Pango_AttackStartNone` | weapon type 0, back to idle |
| 080366C4 | `Pango_AttackStart` | dispatches by equipped attack type |
| 080366E4 | `Pango_AttackInit` | attack substate 0 |
| 08036710 | `Pango_NormalBombInit` | attack substate 1 |
| 0803673C | `Pango_NormalBombUpdate` | throws at frame 1, allows chaining after frame 2 |
| 080367DC | `Pango_ManyBombInit` | attack substate 3 |
| 08036808 | `Pango_ManyBombUpdate` | throws at frame 1, allows chaining |
| 080368A8 | `Pango_PineappleInit` | attack substate 5 |
| 080368D4 | `Pango_PineappleUpdate` | throws at frame 1, allows chaining |
| 08036974 | `Pango_BigBombInit` | attack substate 7 |
| 080369A0 | `Pango_BigBombUpdate` | throws at frame 1, no chaining |
| 08036A20 | `Pango_PunchInit` | attack substate 9, song 0x22C |
| 08036A44 | `Pango_PunchUpdate` | hit check at frame 2, ends with animation |
| 08036AA0 | `Pango_Attack` | state 4 dispatcher |
| 08036AC4 | `Pango_EnterKnockback` | state 1 with velocity from hit direction |
| 08036B4C | `Pango_KnockbackInit` | 8-frame timer, animation 2 |
| 08036B6C | `Pango_KnockbackUpdate` | ends on timer or wall behind |
| 08036BB4 | `Pango_KnockbackEnd` | dies or idles, clears motion, invulnerability time |
| 08036BF0 | `Pango_Knockback` | state 1 dispatcher |
| 08036C08 | `Pango_EnterDeath` | sets state 5 |
| 08036C14 | `Pango_CheckDeath` | enters state 5 when HP not above 0 |
| 08036C20 | `Pango_DeathInit` | 120-frame timer, portrait 6, dead flag |
| 08036C88 | `Pango_DeathUpdate` | game over or revive item, back to state 2 |
| 08036C94 | `Pango_Death` | state 5 dispatcher |
| 08036CAC | `Pango_ExitStatus` | dies or idles and clears status flags |
| 08036CDC | `Pango_EnterStatus6` | consumes request 0x800000, sets state 6 |
| 08036D34 | `Pango_Status6Init` | animation 0, timer 0 |
| 08036D4C | `Pango_Status6Update` | turns and hits on attack input, no movement |
| 08036DAC | `Pango_Status6Nop1` | state 6 substate 2, empty |
| 08036DB0 | `Pango_Status6Nop2` | state 6 substate 3, empty |
| 08036DB4 | `Pango_Status6` | state 6 dispatcher |
| 08036DCC | `Pango_EnterStatus7` | shared helper with state 7 |
| 08036DD8 | `Pango_Status7Init` | move input and animation 0 |
| 08036DF8 | `Pango_Status7Update` | only movement allowed |
| 08036E04 | `Pango_Status7Nop` | empty |
| 08036E08 | `Pango_Status7` | state 7 dispatcher |
| 08036E20 | `Pango_EnterStatus8` | shared helper with state 8 |
| 08036E2C | `Pango_Status8Init` | timer 0 |
| 08036E38 | `Pango_Status8Update` | empty |
| 08036E3C | `Pango_Status8Nop` | empty |
| 08036E40 | `Pango_Status8` | state 8 dispatcher |
| 08036E58 | `Pango_EnterStatus9` | shared helper with state 9 |
| 08036E64 | `Pango_Status9Init` | timer 0 |
| 08036E70 | `Pango_Status9End` | leaves status |
| 08036E7C | `Pango_Status9Nop` | empty |
| 08036E80 | `Pango_Status9` | state 9 dispatcher |
| 08036E98 | `Pango_EnterStatus10` | consumes request 0x200000, sets flag 0x100000 |
| 08036EDC | `Pango_Status10Init` | move input and animation 0 |
| 08036EFC | `Pango_Status10Update` | only movement allowed |
| 08036F08 | `Pango_Status10Nop` | empty |
| 08036F0C | `Pango_Status10` | state 10 dispatcher |
| 08036F24 | `Pango_Special1Init` | voice, portrait 7, 30-frame pose |
| 08036FC0 | `Pango_Special1Jump` | upward velocity, fades music |
| 0803700C | `Pango_Special1Apex` | stops at height 0x1800, starts screen shake |
| 08037060 | `Pango_Special1Hover` | 64-frame wait before bombs |
| 0803709C | `Pango_Special1ThrowBombs` | fires attack every 16 of 216 frames |
| 08037108 | `Pango_Special1StartFall` | sets downward acceleration |
| 0803712C | `Pango_Special1Land` | height 0 stops, song 0x3D |
| 0803715C | `Pango_Special1RestoreMusic` | fades music back in |
| 0803717C | `Pango_Special1End` | back to idle |
| 08037194 | `Pango_Special1` | state 11 dispatcher |
| 080371AC | `Pango_Special2Init` | voice, portrait 7, 60-frame pose |
| 0803722C | `Pango_Special2Start` | animation 4, song 77 |
| 0803727C | `Pango_Special2Update` | area hits, turning shots, repeats for 200 gauge |
| 080373A8 | `Pango_Special2Recover` | 30-frame wait |
| 080373C0 | `Pango_Special2End` | back to idle |
| 080373D8 | `Pango_Special2` | state 12 dispatcher |
| 080373F0 | `Pango_Update` | state dispatch, wall collision, map triggers, death |
| 080374AC | `Player_ApplyDebugStats` | growth table stats from debug skill levels |
| 080375B8 | `DebugMenu_SetLevel` | sets LVL and remaining SKL points |
| 080375E0 | `DebugMenu_ResetParams` | default ATK CALC PARAM and weapon numbers |
| 08037620 | `DebugMenu_Spawn` | creates entity type 7 subtype 1 |
| 08037648 | `DebugMenu_Init` | advances state |
| 08037650 | `DebugMenu_MovePoints` | moves SKL points into a stat within max |
| 080376A0 | `DebugMenu_AdjustValue` | adds delta within 0..max |
| 080376DC | `DebugMenu_EditCharacter` | LVL, SKL, ATK, DEF, WEAPON NUM screen |
| 08037AD0 | `DebugMenu_MaxAllCharacters` | level 60, all stats 15 |
| 08037B00 | `DebugMenu_EditParams` | ATK CALC PARAM screen of 12 values |
| 08037B84 | `DebugMenu_Update` | page switching and key input |
| 08037CEC | `DebugMenu_Main` | state dispatcher |
| 08037D04 | `Entity07_Update` | dispatches type 7 by subtype |
| 08037D1C | `ReturnZero_08037D1C` | returns 0 |
| 08037D20 | `EffectSpread_Update` | draws centre and four sprites moving diagonally apart |
| 08037E50 | `EffectSpread_Free` | frees entity |
| 08037E5C | `EffectSpread_Main` | state dispatcher of effect subtype 1 |
| 08037E74 | `EffectSpread_Nop` | empty |
| 08037E78 | `HitParticles_SpawnBurst` | spawns 3-4 particles in arc, kind 0-5 |
| 08037FF0 | `HitParticle_Draw` | semi-transparent sprite draw |
| 08038008 | `HitParticle_Spawn` | effect subtype 2 with velocity and acceleration |
| 080380D4 | `HitParticle_Delay` | waits, then enables motion |
| 080380FC | `HitParticle_Life` | lifetime countdown |
| 08038118 | `HitParticle_Destroy` | decrements burst count, frees sprite and entity |
| 08038148 | `HitParticle_Update` | state dispatch and motion with deceleration |
| 080381D8 | `Portrait_ToCharacterIndex` | adds 16 per current character |
| 08038220 | `Portrait_SetDefault` | stores default portrait when arg is 1 |
| 0803823C | `Portrait_ShowTimed` | effect subtype 3: face, duration, restore mode |
| 080382C8 | `Portrait_Load` | copies level portrait tiles and palette 15 |
| 08038348 | `Portrait_LoadDefault` | loads and stores as default |
| 08038354 | `PortraitChange_Init` | loads face, skips wait for modes -3/-1 |
| 08038380 | `PortraitChange_Wait` | countdown |
| 0803839C | `PortraitChange_End` | restores default or given face, frees entity |
| 0803840C | `PortraitChange_Update` | state dispatcher of effect subtype 3 |
| 08038424 | `EffectSprite_DrawBlend` | blended draw while door state below 2 |
| 08038450 | `DefeatEffect_Spawn` | effect subtype 4, one-shot animation 0x13 |
| 080384BC | `DefeatEffect_Init` | advances state |
| 080384C4 | `DefeatEffect_WaitAnim` | waits for animation end |
| 080384E0 | `DefeatEffect_Destroy` | frees sprite and entity |
| 080384F8 | `DefeatEffect_Update` | state dispatcher of effect subtype 4 |
| 08038510 | `ScreenShake_Spawn` | effect subtype 5, 0x100 frames |
| 08038544 | `ScreenShake_Init` | phase 0 |
| 08038550 | `ScreenShake_Oscillate` | decaying cosine written to screen offset |
| 080385A8 | `ScreenShake_End` | zeroes offsets, frees entity |
| 080385CC | `ScreenShake_Update` | state dispatcher of effect subtype 5 |
| 080385E4 | `PlayerWarp_Spawn` | effect subtype 6, moves player to target position |
| 080386BC | `PlayerWarp_Init` | stops player, distance, section change, camera target |
| 08038754 | `PlayerWarp_HidePlayer` | after 45 frames hides player, starts travel |
| 080387B4 | `PlayerWarp_Travel` | interpolates position to target, then shows player |
| 08038868 | `PlayerWarp_Arrive` | holds player at target during countdown |
| 0803889C | `PlayerWarp_End` | restores player control and camera target |
| 080388F0 | `PlayerWarp_Update` | state dispatcher of effect subtype 6 |
| 08038908 | `PaletteAnim_SpawnForStage` | palette animations by world, stage, map |
| 08038B4C | `PaletteAnim_Spawn` | effect subtype 7 from file 41 entry |
| 08038BA4 | `PaletteAnim_SpawnFromGraphic` | effect subtype 7 from given graphic |
| 08038BEC | `PaletteAnim_Init` | advances state |
| 08038BF4 | `PaletteAnim_Cycle` | palette row from frame counter / 16 |
| 08038C30 | `PaletteAnim_Free` | frees entity |
| 08038C3C | `GaugeFlash_Spawn` | palette effect used while gauge at least 200 |
| 08038C88 | `GaugeFlash_Cycle` | cycles colour 0xD6 until gauge below 200 |
| 08038CD0 | `GaugeFlash_End` | restores HUD palette 13, frees entity |
| 08038D14 | `PaletteAnim_Update` | state dispatcher of effect subtype 7 |
| 08038D2C | `CharSwitch_Draw` | Sprite_Draw at entity position |
| 08038D44 | `CharSwitch_Start` | effect subtype 8, picks next unlocked character |
| 08039008 | `FreePlayerShots` | frees all entities with flag 0x4000000 |
| 08039048 | `CharSwitch_Init` | advances state |
| 08039050 | `CharSwitch_Apply` | calls Klonoa, Guntz or Pango switch function |
| 080390C8 | `CharSwitch_WaitAnim` | applies switch at animation end |
| 080390F0 | `CharSwitch_Destroy` | frees sprite and entity |
| 08039108 | `CharSwitch_Update` | state dispatcher of effect subtype 8 |
| 08039120 | `PlayerEffect_Draw` | Sprite_Draw at entity position |
| 08039138 | `PlayerEffect_FollowPlayer` | copies player position, kind 0 raised |
| 08039178 | `PlayerEffect_Spawn` | effect subtype 9 kind 0-6 attached to player |
| 080392CC | `PlayerEffect_Init` | follows player, advances state |
| 080392E0 | `PlayerEffect_Run` | ends after frames or animation loops |
| 08039318 | `PlayerEffect_Destroy` | frees sprite and entity |
| 08039330 | `PlayerEffect_Main` | state dispatcher of effect subtype 9 |
| 08039348 | `ChargeEffect_Draw` | hidden while owner has hidden flag |
| 08039370 | `ChargeEffect_Spawn` | effect subtype 10 on player, sets charging flag |
| 08039404 | `ChargeEffect_Start` | starts at player charge counter 0x5A |
| 0803944C | `ChargeEffect_WaitFull` | at charge counter 2 shows animation 1 |
| 08039498 | `ChargeEffect_WaitSound` | 30-frame countdown then song 0x3A |
| 080394BC | `ChargeEffect_WaitRelease` | waits for player special flag 0x100 |
| 080394EC | `ChargeEffect_Destroy` | clears charging flag, frees sprite and entity |
| 08039524 | `ChargeEffect_Update` | follows player, cancels without charge or gauge |
| 080395B4 | `EnemyStopTimer_Draw` | blended screen-space sprite |
| 080395D0 | `EnemyStopTimer_UpdatePos` | circular motion, x shifts with remaining time |
| 0803966C | `EnemyStopTimer_Spawn` | effect subtype 11, 300 frames by default |
| 080396F8 | `EnemyStopTimer_Start` | sets stop flag bits 5, song 0x25E |
| 0803972C | `EnemyStopTimer_Countdown` | moves sprite until time is up |
| 0803974C | `EnemyStopTimer_End` | clears stop flag, stops song, frees |
| 08039780 | `EnemyStopTimer_Update` | state dispatcher of effect subtype 11 |
| 08039798 | `ScreenTransition_Spawn` | effect subtype 12, animated file 25 or 26 |
| 0803984C | `ScreenTransition_Init` | advances state |
| 08039854 | `ScreenTransition_Begin` | portrait 10, voice, door state change |
| 080398B4 | `ScreenTransition_WaitDoor` | waits state 3, fades music for unviewed scene |
| 08039944 | `ScreenTransition_Animate` | copies one BG frame per tick, 60 frames |
| 080399DC | `ScreenTransition_End` | advances game mode, frees entity |
| 08039A38 | `TransitionEffect_Update` | state dispatcher of effect subtype 12 |
| 08039A50 | `EnemyList_SpawnSectionNow` | fallback spawning whole section at once |
| 08039ABC | `SectionSpawner_Start` | effect subtype 13, spawns section gradually |
| 08039B18 | `SectionSpawner_SpawnNext` | one enemy per frame, ends if section changes |
| 08039BB0 | `SectionSpawner_Free` | frees entity |
| 08039BBC | `SectionSpawner_Update` | state dispatcher of effect subtype 13 |
| 08039BD4 | `DelayedVoice_Spawn` | effect subtype 14, 30 frames |
| 08039C08 | `DelayedVoice_Wait` | plays character voice 7 and message |
| 08039C54 | `DelayedVoice_Nop` | empty |
| 08039C58 | `DelayedVoice_Update` | state dispatcher of effect subtype 14 |
| 08039C70 | `DelayedMapExit_Spawn` | effect subtype 15, delay and exit kind |
| 08039CAC | `DelayedMapExit_Wait` | countdown |
| 08039CC8 | `DelayedMapExit_End` | sets next map, frees entity |
| 08039CF4 | `DelayedMapExit_Update` | state dispatcher of effect subtype 15 |
| 08039D0C | `Entity02_Update` | dispatches type 2 effects by subtype |
| 08039D24 | `TimeUp_SpawnRandomExplosion` | effect at random point around player |
| 08039DB0 | `LockedDoor_SetAnimForWorld` | animation, direction, size by world and stage |
| 08039F58 | `LockedDoor_Draw` | Sprite_Draw at entity position |
| 08039F70 | `LockedDoor_Spawn` | object type 14 subtype 1 from map object 2 |
| 0803A08C | `LockedDoor_SetCollision` | writes collision 6 over door cells |
| 0803A0FC | `LockedDoor_CheckUnlock` | near player, A/B, consumes matching key |
| 0803A170 | `LockedDoor_Open` | clears collision, saves opened state, frees |
| 0803A224 | `LockedDoor_Update` | state dispatcher of object subtype 1 |
| 0803A23C | `SectionClear_Spawn` | object subtype 2, disables current section |
| 0803A284 | `SectionClear_MarkEnemies` | flags enemies of old section for removal |
| 0803A2D0 | `SectionClear_Free` | frees entity |
| 0803A2DC | `SectionClear_Update` | state dispatcher of object subtype 2 |
| 0803A2F4 | `ObjectPickup_Draw` | draws item and blended second sprite |
| 0803A320 | `Pickup_SetKeyAnimForWorld` | key animation by world and stage |
| 0803A498 | `Pickup_CreateOverlaySprite` | allocates file 40 animation 14 sprite |
| 0803A4C8 | `Pickup_SpawnSectionReward` | from map object 11 after section cleared |
| 0803A68C | `Pickup_SpawnEnemyDrop` | item id from enemy stat table nibbles |
| 0803A7E4 | `Pickup_SpawnKeyDrop` | key 2 or 3 dropped by special enemy |
| 0803A910 | `Pickup_SpawnFromBox` | item or key from opened box object |
| 0803AA50 | `Pickup_SpawnPlaced` | item, points or key from map object 15 |
| 0803ABC0 | `Pickup_CheckPlayerNear` | range test; keys are taken automatically |
| 0803AC6C | `Pickup_BounceOffWalls` | reverses horizontal velocity on collision |
| 0803ACB4 | `Pickup_InitBounce` | upward velocity and three bounces |
| 0803ACD0 | `Pickup_UpdateBounce` | physics with halving bounces |
| 0803AD98 | `Pickup_Wait` | items need A/B, keys float and auto-collect |
| 0803AE40 | `Pickup_Collect` | adds item, points or key and saves flag |
| 0803B0BC | `Pickup_ShowCollected` | countdown after collecting |
| 0803B0D8 | `Pickup_Destroy` | frees sprite and entity |
| 0803B0F0 | `ObjectPickup_Update` | wall bounce and state dispatcher |
| 0803B114 | `ItemBox_Draw` | Sprite_Draw at entity position |
| 0803B12C | `ItemBox_Spawn` | object subtype 4 from map object 12 |
| 0803B2D4 | `ItemBox_SetCollision` | writes collision 6 at its cell |
| 0803B2F8 | `ItemBox_Idle` | empty |
| 0803B2FC | `ItemBox_Break` | at animation end spawns contained pickup |
| 0803B320 | `ItemBox_Destroy` | clears collision, frees sprite and entity |
| 0803B34C | `ItemBox_Hit` | starts break animation with song 0x6B |
| 0803B370 | `ItemBox_Update` | state dispatcher of object subtype 4 |
| 0803B388 | `ExitDoor_DrawArrow` | blended sprite draw |
| 0803B3A0 | `ExitDoor_Draw` | Sprite_Draw at entity position |
| 0803B3B8 | `ExitDoor_Spawn` | object subtype 5 from map object 1 |
| 0803B654 | `ExitDoor_Init` | advances state |
| 0803B65C | `ExitDoor_WaitPlayer` | shows arrow near player, reacts to door state |
| 0803B6E0 | `ExitDoor_Open` | loads door file 9 animation and sound by stage |
| 0803B8F4 | `ExitDoor_OpenWait` | 60-frame countdown, stops at animation end |
| 0803B920 | `ExitDoor_SetOpened` | sets door state 3 |
| 0803B934 | `ExitDoor_Destroy` | frees sprite and entity |
| 0803B94C | `ExitDoor_Update` | state dispatcher of object subtype 5 |
| 0803B964 | `TimeLimit_DrawGlyph` | file 44 digit or separator at screen position |
| 0803B9AC | `TimeLimit_DrawTwoDigits` | two digits with optional 4px hop |
| 0803BA14 | `TimeLimit_Draw` | minutes:seconds:hundredths |
| 0803BAA8 | `TimeLimit_Spawn` | object subtype 6, minutes from map object 8 |
| 0803BB10 | `TimeLimit_Init` | advances state |
| 0803BB18 | `TimeLimit_Countdown` | counts frames, warning sound in last 20 seconds |
| 0803BBD0 | `TimeLimit_Expire` | sets player HP 0 and starts death |
| 0803BC08 | `TimeLimit_ExplosionLoop` | explosion and sound every 8 frames |
| 0803BC2C | `TimeLimit_Update` | state dispatcher of object subtype 6 |
| 0803BC44 | `MapProp_Draw` | Sprite_Draw at entity position |
| 0803BC5C | `MapProp_DrawBlend` | semi-transparent draw |
| 0803BC74 | `MapProp_Spawn` | object subtype 7 from map object 9 |
| 0803BE14 | `MapProp_Nop` | empty |
| 0803BE18 | `MapProp_UpdateSub` | dispatches by substate |
| 0803BE30 | `MapProp_Update` | dispatches by prop kind |
| 0803BE48 | `Entity0E_Update` | dispatches type 14 objects by subtype |
| 0803BE60 | `Map_SpawnPlayers` | start position from entrance object, spawns characters |
| 0803BFD0 | `Map_SpawnObjects` | creates objects from map object list |
| 0803C1B8 | `Map_SpawnSectionRewards` | map object 11 pickups when section is cleared |
| 0803C2A4 | `MapTrigger_None` | clears warp and push flags |
| 0803C2E0 | `MapTrigger_Exit` | map object 1: stores next map ids |
| 0803C330 | `MapTrigger_Warp` | map object 4: warps to paired object |
| 0803C3DC | `MapTrigger_Push` | map object 5: forces velocity in direction, centring |
| 0803C4B0 | `MapTrigger_SetSection` | map object 7: changes enemy section |
| 0803C51C | `MapTrigger_HalfCell` | map object 13: toggles player flag 4 by cell half |
| 0803C5E4 | `MapTrigger_CharacterWarp` | map object 14: target depends on character |
| 0803C6C4 | `Map_RunTriggerAt` | looks up cell object and calls trigger handler |
| 0803C738 | `PlayerShot_GetMuzzlePos` | owner x,z plus direction offset |
| 0803C784 | `PlayerShot_Destroy` | decrements shot count, frees sprite, stats, entity |
| 0803C7E4 | `PlayerShot_Draw` | draw with palette slot 1 locked |
| 0803C808 | `PlayerShot_DrawAffine` | affine double draw |
| 0803C834 | `PlayerShot_Alloc` | entity type 1 subtype 6, copies owner stats |
| 0803C8FC | `Bullet_Spawn` | Guntz weapon 2 BULLET, limit 6 |
| 0803CA14 | `Bullet_Init` | advances state |
| 0803CA1C | `Bullet_Fly` | hit check, 32-frame life |
| 0803CA80 | `Bullet_Destroy` | destroys shot |
| 0803CA8C | `Bullet_Impact` | stops, impact animation |
| 0803CAE0 | `Bullet_ImpactWait` | destroys at animation end |
| 0803CAFC | `Bullet_Update` | wall check and state dispatcher |
| 0803CB30 | `Bazooka_Spawn` | Guntz weapon 3 BAZOOKA, limit 2, arcing |
| 0803CC60 | `Bazooka_Init` | advances state |
| 0803CC68 | `Bazooka_Fly` | ends on hit, time or ground |
| 0803CCB0 | `Bazooka_Explode` | large hitbox and explosion animation |
| 0803CD28 | `Bazooka_ExplodeUpdate` | area damage until animation end |
| 0803CD90 | `Bazooka_Destroy` | destroys shot |
| 0803CD9C | `Bazooka_Update` | wall check and state dispatcher |
| 0803CDD0 | `Mpod_Spawn` | Guntz weapon 4 MPOD missile with spread angle |
| 0803CF30 | `Mpod_SpawnThree` | three missiles at offsets 0, -2, 2 |
| 0803CF80 | `Mpod_Launch` | slow launch with hit check |
| 0803CFD8 | `Mpod_StartHover` | stops, 20-frame timer |
| 0803CFFC | `Mpod_Hover` | waits, then song 0x41 |
| 0803D06C | `Mpod_StartFlight` | velocity mixed towards facing direction |
| 0803D124 | `Mpod_Fly` | 30 frames with hit check |
| 0803D180 | `Mpod_SetImpact` | sets substate 6 |
| 0803D188 | `Mpod_Impact` | impact animation, song 0x235 |
| 0803D1EC | `Mpod_ImpactWait` | destroys at animation end |
| 0803D208 | `Mpod_Update` | wall check and state dispatcher |
| 0803D23C | `Flame_Spawn` | Guntz weapon 5 FLAME, limit 20 |
| 0803D384 | `Flame_Init` | advances state |
| 0803D38C | `Flame_Fly` | sine-waving path with hit check |
| 0803D4AC | `Flame_Destroy` | stops song 0x43 with last flame |
| 0803D4D4 | `Flame_Update` | state dispatcher |
| 0803D4EC | `Laser_Draw` | affine draw growing over 8 frames |
| 0803D548 | `Laser_Spawn` | Guntz weapon 6 LASER, limit 10 |
| 0803D678 | `Laser_Init` | song 0x42 |
| 0803D690 | `Laser_Fly` | hits at three offsets every 12 frames |
| 0803D744 | `Laser_Destroy` | destroys shot |
| 0803D750 | `Laser_Update` | state dispatcher |
| 0803D768 | `ScatterBomb_Spawn` | shot kind 8, random direction and speed, falling |
| 0803D838 | `ScatterBomb_Init` | song 0x45 |
| 0803D850 | `ScatterBomb_Fly` | until hit, time or ground |
| 0803D87C | `ScatterBomb_Explode` | large hitbox, explosion animation, song 0x46 |
| 0803D8E8 | `ScatterBomb_ExplodeUpdate` | area damage until animation end |
| 0803D920 | `ScatterBomb_Destroy` | destroys shot |
| 0803D92C | `ScatterBomb_Update` | state dispatcher |
| 0803D944 | `PlayerShot_SpawnKind11` | shot kind 11, 64-frame life, limit 10 |
| 0803DA10 | `GuntzShot11_Launch` | plays song 0x23A, advances to hit state |
| 0803DA2C | `GuntzShot11_HitUntilTimeout` | attack every 8 frames until timer or hp is zero |
| 0803DA88 | `GuntzShot11_StartEndAnim` | loads sprite file 0x2E, end animation, stops motion |
| 0803DAD8 | `GuntzShot11_DestroyAfterAnim` | destroys itself when animation finished |
| 0803DAF4 | `GuntzShot11_Update` | dispatches states DA10-DAD8, slot 11 of type table |
| 0803DB0C | `GuntzShot_SpawnNone` | empty spawner in Guntz shot table |
| 0803DB10 | `GuntzShot_Spawn` | calls spawner table by attack type; callers are Guntz attacks |
| 0803DB30 | `GuntzShot_Update` | dispatches type update then integrates position and velocity |
| 0803DB80 | `Character_PlayVoice` | song = voice table[line*3 + character] |
| 0803DB9C | `ItemId_Equals` | compares five id characters |
| 0803DBD4 | `Accessory_ApplyEffect` | applies equipped accessory effect by type and subtype to value |
| 0803DE74 | `Accessory_LoadEffects` | reads both accessory slots' item fields and effect mask |
| 0803DF48 | `Player_RefreshAccessoryState` | sets accessory flag; announces full special gauge |
| 0803DF94 | `Accessory_CheckFlag101` | returns 0 when flag 0x101 set, else -1 |
| 0803DFB8 | `Accessory_ScaleByEffect` | value * slot amount / 10 for matching effect |
| 0803DFE8 | `Accessory_ShareExp` | gives exp to benched characters wearing effect 1/5 |
| 0803E0AC | `TimeFreeze_BeginForSpecial` | sets 16B bits 0,1, fades music; special attacks |
| 0803E0D4 | `TimeFreeze_EndForSpecial` | clears 16B bit 1, fades music in |
| 0803E10C | `TimeFreeze_BeginForItem` | sets 16B bits 0,2, fades music; quick item 7 |
| 0803E134 | `TimeFreeze_EndForItem` | clears 16B bit 2, fades music in |
| 0803E170 | `Character_AddSpecialGauge` | adds to gauge field 4 clamped to max 6 |
| 0803E190 | `Character_RefreshMaxHp` | record maxHp = computed max hp |
| 0803E1AC | `Character_AddHp` | adds hp clamped to 0..max, returns change |
| 0803E1E8 | `Character_AddHpPercent` | adds percentage of max hp, clamped |
| 0803E238 | `Character_UseItem` | heals 30/60/100 percent, gauge, or cures ailments |
| 0803E31C | `QuickItem_SelectNext` | next owned item of 8 into 16A, redraws icon |
| 0803E374 | `Player_UseQuickItem` | applies selected quick item 1-7 to player, consumes it |
| 0803E56C | `Player_HandleQuickItemInput` | button uses item, select cycles item |
| 0803E5C8 | `Entity_AllocWithStatsAndSprite` | allocates entity, zeroed stats block and sprite |
| 0803E60C | `Player_SetupMoveModeForMap` | special maps set inertia flag, sprite group and size |
| 0803E768 | `Player_SetAnimByMoveMode` | picks animation by inertia flag 0x1000 |
| 0803E7A8 | `Player_SetAnimAtDirFrameByMoveMode` | same, starting frame equals direction |
| 0803E7E8 | `Player_SwitchAnimByMoveMode` | same, keeping current frame |
| 0803E828 | `Player_GetSlideDirAlongWall` | new direction from collision shape and cell position |
| 0803EB68 | `Player_SetVelocityFromDir` | velocity from direction tables, inertia, slow, wall slide |
| 0803ECE8 | `Player_StopUnlessInertia` | zeroes x/z motion unless flag 0x1000 |
| 0803ED08 | `Character_GetSaveFields` | outputs level, exp, hp, gauge, flags; save writer |
| 0803ED4C | `Characters_ResetStageGains` | zeroes exp gained and money gained |
| 0803ED80 | `Character_SetAttackType` | attack type from character and weapon class |
| 0803EF04 | `Character_SetTotalStats` | writes four stats at 1A-20 |
| 0803EF2C | `Character_SetBaseStats` | writes four stats at 22-28 |
| 0803EF54 | `Character_GetLevel` | returns record level |
| 0803EF68 | `Character_CalcBaseMaxHp` | level formula per character |
| 0803EF94 | `Character_GetStageResults` | hp, max hp, stage exp and money gained |
| 0803EFE4 | `Character_GetSummary` | hp, max hp, money, level; negative when unavailable |
| 0803F068 | `Characters_InitAll` | initialises level, hp, gauge, exp of three records |
| 0803F0E8 | `Characters_RefreshAll` | recomputes derived fields of three records after load |
| 0803F150 | `Character_RestoreSaveFields` | writes level, exp, hp, gauge, flags; save loader |
| 0803F198 | `Character_ResetRecord` | full hp, zero gauge and exp, clears ailments |
| 0803F204 | `Player_Knockback` | wrapper of knockback request; enemy callers |
| 0803F210 | `Player_RollAilments` | random ailment from attack flags, damage and accessory |
| 0803F380 | `Player_ForceKnockback` | sets knockback flag, direction and speed unconditionally |
| 0803F398 | `Player_EnterMoveState` | walk animation per character, state 3 |
| 0803F3EC | `Player_CancelCharge` | clears charge timer, stops charge song 0x39 |
| 0803F418 | `Player_GetChargeTimer` | returns stats field 0x28 |
| 0803F420 | `Player_DisableUpdate` | sets flag 0x2000 that skips Player_Update |
| 0803F43C | `Player_RequestHold` | cancels charge, sets flags 0x808000 for state 6 |
| 0803F458 | `Player_RequestHoldAttached` | same plus flags 0x11000000 for attached drawing |
| 0803F474 | `Player_SetAttachedEntity` | stores entity pointer 19C drawn with player |
| 0803F484 | `Player_ClearAttachedEntity` | clears flag 0x10000000 and pointer 19C |
| 0803F4A4 | `Player_RequestIdle` | sets flag 1, handled as return to idle |
| 0803F4B0 | `Player_BlockCharacterSwitch` | sets flag 4 that rejects character change |
| 0803F4BC | `Player_SetNoKnockback` | sets entity flag 0x80000000 checked by knockback |
| 0803F4C8 | `Player_SwitchToLowestHpCharacter` | picks available character with least hp, switches in |
| 0803F5A4 | `Player_SwitchToLowestHpCharacterWrapper` | calls 0803F4C8, ignoring arguments |
| 0803F5B0 | `Player_RequestPush` | sets flag 0x80000 and external velocity |
| 0803F5CC | `Player_RequestLock` | cancels charge, sets flags 0x20010 for state 8 |
| 0803F5E8 | `Player_EmptyStub` | empty function |
| 0803F5EC | `Player_ReleaseLock` | clears lock flags, stops, clears invincibility |
| 0803F610 | `Player_EnterPushState` | enters given state, flags 0x40010, unless blocked |
| 0803F660 | `Player_EnterLockState` | enters given state and clears request 0x20000 |
| 0803F688 | `Player_EnterStateClearLocks` | enters given state clearing all lock flags |
| 0803F6B0 | `Player_RequestCarry` | sets flag 0x200000 and external velocity |
| 0803F6CC | `Player_Hide` | sets flag 8 that skips drawing |
| 0803F6D8 | `Player_Show` | clears flag 8 |
| 0803F6E8 | `Player_GetMaxHp` | returns stats max hp |
| 0803F6F0 | `Player_LoseHp` | subtracts hp down to zero, returns loss |
| 0803F710 | `Player_GainHp` | adds hp up to max, returns gain |
| 0803F738 | `Player_AddHp` | signed hp change clamped to 0..max |
| 0803F76C | `Player_AddHpPercent` | signed percentage of max hp, clamped |
| 0803F7BC | `Player_SetHp` | sets hp clamped to max |
| 0803F7D8 | `Character_RestoreHp` | record hp = max hp |
| 0803F7EC | `Character_SetFlags` | ORs record flags 0x3C |
| 0803F800 | `Character_ClearFlags` | clears record flags 0x3C |
| 0803F814 | `Character_TestFlags` | tests record flags 0x3C |
| 0803F828 | `Character_GetAilmentMask` | packs three ailment flags into bits 0-2 |
| 0803F868 | `Player_LoseSpecialGauge` | subtracts gauge down to zero |
| 0803F888 | `Player_GetSpecialGauge` | returns character gauge |
| 0803F894 | `Player_GetSpecialGaugeSurplus` | gauge minus 200, the special attack cost |
| 0803F8B0 | `Player_AddSpecialGauge` | adds gauge, announces crossing 200 |
| 0803F964 | `Player_SpendSpecialGauge` | fails with -1 when gauge too low |
| 0803F984 | `Player_SetSpecialGauge` | stores gauge |
| 0803F990 | `Player_AccessFloorDamageTimer` | sets if nonnegative, returns timer; damage floor caller |
| 0803F9AC | `Entity_SetPositionAndStop` | position from pixels, zero velocity and acceleration |
| 0803F9D0 | `Player_CallStateRequestHandler` | handler table by request kind and character |
| 0803F9EC | `Player_ClearExternalVelocity` | zeroes stats 30-38 |
| 0803F9F8 | `Player_ProcessStateRequests` | turns request flags into character state handlers |
| 0803FB80 | `Character_CalcMaxSpecialGauge` | level * 10 + 200 |
| 0803FB8C | `Player_SetLevel` | sets level, next exp and max hp |
| 0803FBC8 | `Characters_InitForNewGame` | wrapper of Characters_InitAll; title new game |
| 0803FBD4 | `Attack_PlayFlaggedHitVoice` | flag 0x40000000: portrait, voice every eighth time |
| 0803FC50 | `Player_CheckLevelUp` | exp to levels up to 60, heals and announces |
| 0803FD58 | `Character_CheckLevelUp` | same for a benched character record |
| 0803FE2C | `Character_GetExpForLevel` | reads growth table experience column |
| 0803FE5C | `Character_GetGrowthStat` | reads growth table stat by level and character |
| 0803FEA8 | `Hud_UpdateStatus` | animates hp, gauge, exp, money displays to values |
| 080400C8 | `Hud_DrawStatus` | draws level, hp, gauges, money at once |
| 08040188 | `Vector_GetDir8AndVelocity` | direction from b to a and speed 0x200 |
| 08040298 | `Dir8_ToScaledVector` | direction table * numerator / denominator |
| 080402F4 | `DPad_ToDir8` | maps direction key bits to 0-7 |
| 08040350 | `Player_CollectNearbyPickup` | finds nearest type 5 entity and collects it |
| 08040380 | `Player_ApplyMovement` | collision, position, velocity, stop at zero, ground clamp |
| 08040438 | `Player_EnterDeathState` | sets dead flag, calls character's death state |
| 08040480 | `Player_TryDie` | when hp is zero enters given state with voice |
| 080404B8 | `Player_UpdateDeath` | countdown then accessory revive or defeat |
| 080405A0 | `Game_HandleDefeat` | restores characters, halves money, leaves stage |
| 08040618 | `Player_GetAttackType` | returns record field 0x58 |
| 08040624 | `Player_SelectAttackTable` | alternative table and disabled specials on listed maps |
| 080406E4 | `Player_LoadCharacterStats` | level, total stats and attack type from equipment |
| 08040790 | `Player_BindCharacterRecord` | links player stats to record of slot and character |
| 080407C0 | `Player_LoadFromCharacterRecord` | copies record into player stats, resets HUD cache |
| 0804085C | `Player_SwapToCharacterRecord` | takes stats and sprite from record, sets current character |
| 080408CC | `Player_StoreToCharacterRecord` | copies hp, tables and ailments back to record |
| 08040910 | `Player_TryStartCharge` | gauge >= 200 and button starts 120 frame charge |
| 080409B4 | `Player_EndInvincibility` | zero timer, clears entity flag 0x40000 |
| 080409CC | `Player_EndSpecialWithInvincibility` | clears special flags, 30 frames of flag 0x40000 |
| 080409FC | `Player_ClearSpecialFlags` | clears flags 0x1000100 and entity bits |
| 08040A18 | `Player_BeginSpecial` | sets special flag 0x100 and entity 0x80000001 |
| 08040A34 | `Player_UpdateCharge` | counts charge, on release spends 200, enters special state |
| 08040BCC | `Player_Draw` | draws attached entity, player sprite and HUD |
| 08040C50 | `Player_UpdateAilments` | poison damage each second, cycles ailment portraits |
| 08040D34 | `Player_UpdateStatus` | invincibility timer, items, ailments, damage voice, low hp warning |
| 08040E9C | `Player_Update` | dispatches character and shot updates by subtype |
| 08040EDC | `Camera_CenterOnTarget` | centres screen on entity 198 within map bounds |
| 08040F70 | `SpeechText_Show` | creates 60 frame message box object for text id |
| 08040FC4 | `SpeechText_ShowForDuration` | same with given duration |
| 08041014 | `SpeechText_Open` | draws text and frame, next state |
| 0804102C | `SpeechText_Wait` | counts down duration |
| 08041044 | `SpeechText_Close` | clears window and frees object |
| 08041080 | `SpeechText_Update` | runs state if current, else frees |
| 080410B8 | `HudObject_Update` | dispatches speech text and enemy gauge |
| 080410D0 | `Entity_SetHitboxSize` | stores the two sizes at 28 and 2A |
| 080410D8 | `Sprite_DrawTenStepGauge` | draws OBJ for value*10/max, tile base 0x3B0 |
| 08041124 | `TileQueue_Reset` | zeroes queue length |
| 08041130 | `TileQueue_Flush` | DMA copies queued tile runs to VRAM |
| 08041198 | `TileQueue_PutTile` | queues one map entry at x, y, screen block |
| 08041200 | `TileQueue_DrawNumber7` | queues seven digits, blank leading zeros |
| 0804133C | `TileQueue_DrawNumber3` | queues three digits, blank leading zeros |
| 08041448 | `TileQueue_DrawNumber2` | queues two digits, blank leading zero |
| 08041508 | `Hud_DrawThreeSlotIcons` | queues three 2x2 icons from counters 168, 169 |
| 08041690 | `Hud_DrawGauge` | queues 7 tile bar at 50 steps; hp, special, exp |
| 08041748 | `EnemyGauge_LoadPalette` | palette 8 from file 0x1F, row 0 or 1 |
| 0804178C | `EnemyGauge_Create` | creates gauge object at x, y with width and owner |
| 08041810 | `EnemyGauge_Draw` | queues variable width bar, optionally mirrored |
| 08041A14 | `EnemyGauge_Init` | loads gauge palette, tiles and frame map |
| 08041B30 | `EnemyGauge_Update` | moves shown value towards owner hp, redraws |
| 08041BCC | `EnemyGauge_Destroy` | frees object |
| 08041BD8 | `EnemyGauge_Dispatch` | state table of enemy gauge |
| 08041BF0 | `Tilemap_ClearRows` | writes zero row of 22 tiles per line |
| 08041C1C | `SpeechText_ClearWindow` | clears four rows at screen block 7 |
| 08041C30 | `Text_GetLength` | counts halfwords before 0xFFFF |
| 08041C58 | `SpeechText_DrawFrame` | queues window tiles for given text width |
| 08041CFC | `SpeechText_Draw` | draws frame and text string by id |
| 08041D50 | `SpeechText_LoadGraphics` | clears text tiles, loads window tiles from file 30 |
| 08041D9C | `Text_LoadPalette15` | loads one 16 colour palette to BG 15 |
| 08041DBC | `InnText_ClearTiles` | clears three 22 cell text rows in VRAM |
| 08041DEC | `InnText_InitTilemap` | queues map entries for three text rows |
| 08041E94 | `InnText_DrawStringColor` | draws string id at column, row; returns next column |
| 08041EFC | `InnText_DrawBufferColor` | draws text buffer at column, row; returns next column |
| 08041F4C | `InnText_DrawNumberColor` | draws decimal number at column, row |
| 08042068 | `InnText_DrawLine` | string id at column 0 |
| 08042078 | `InnText_DrawString` | string id at column, default colour |
| 08042084 | `InnText_DrawBuffer` | text buffer, default colour |
| 08042090 | `InnText_DrawNumber` | number, default colour |
| 0804209C | `Text_DrawNumber2` | two digits, blank leading zero, renders and queues tiles |
| 080421E0 | `Text_DrawNumber2ZeroPadded` | two digits with leading zero |
| 08042308 | `Text_DrawScrollingString` | draws window of string at scroll offset |
| 08042414 | `Inn_Draw` | draws yes/no cursor and innkeeper picture |
| 08042450 | `Inn_CreateHomeRest` | creates inn object starting at morning state 17 |
| 080424A0 | `Inn_Create` | inn object from map id digits, price from table |
| 08042530 | `Inn_StateWelcome` | draws money and welcome text, plays inn music |
| 08042594 | `Inn_StateAskStay` | shows price, yes and no |
| 080425FC | `Inn_StateChooseStay` | left/right choice, pays price or leaves |
| 080426A8 | `Inn_StateRest` | heals all characters, morning greeting |
| 08042714 | `Inn_StateRollGift` | random chance of free service item |
| 080427A8 | `Inn_StateShowGift` | draws gift item text by town |
| 080428DC | `Inn_StateWaitGift` | A button then exit state |
| 08042900 | `Inn_StateNotEnoughMoney` | draws not enough money text |
| 0804293C | `Inn_StateWaitNotEnoughMoney` | A button then exit state |
| 08042960 | `Inn_StateHomeWelcome` | grandfather's welcome home text |
| 08042994 | `Inn_StateWaitHomeWelcome` | A button then next state |
| 080429B4 | `Inn_StateGoToRestEvent` | sets game mode 0x16 with return mode 0x12 |
| 080429D4 | `Inn_StateHomeMorning` | redraws text area, waits 60 frames |
| 080429FC | `Inn_StateHomeRest` | heals all characters, morning text |
| 08042A50 | `Inn_StateWaitHomeRest` | A button then exit state |
| 08042A6C | `Inn_StateFadeOutStart` | sets full window and brightness registers |
| 08042ABC | `Inn_StateFadeOut` | brightness up, then clears text |
| 08042AF8 | `Inn_StateFadeIn` | brightness down to zero |
| 08042B24 | `Inn_StateExit` | starts screen transition 4 |
| 08042B40 | `Inn_StateDone` | empty final state |
| 08042B44 | `Inn_Update` | dispatches inn state table |
| 08042B5C | `Title_DrawMenu` | draws one to three menu items with selection |
| 08042C8C | `Title_Create` | title object, checks save data for menu items |
| 08042DB0 | `Title_ScrollBackground` | scrolls BG1 and copies next map row block |
| 08042E1C | `Title_StateShowLayer1` | enables BG1, starts blend |
| 08042E6C | `Title_StateBlendIn` | alpha blend in over 64 frames |
| 08042EAC | `Title_StateSetBlend` | sets final blend registers |
| 08042EE8 | `Title_StateScrollStart` | scrolls four pixels |
| 08042F24 | `Title_StateScrollToLogo` | scrolls to 0xA0 then enables BG2 |
| 08042F78 | `Title_StateBlendLogo` | blends logo, spawns 50 sparks, plays 0x87 |
| 08042FE0 | `Title_StateFlash` | blend flash, then enables BG0 |
| 08043050 | `Title_StateWaitTimer` | counts down then sets 60 |
| 08043070 | `Title_StateWaitTimeout` | idle timer ends, fades music |
| 08043098 | `Title_StateWaitFade` | counts down then next state |
| 080430B4 | `Title_StateGoToDemo` | sets game mode 0x15 on timeout |
| 080430C0 | `Title_StateFadeOutStart` | brightness registers for fade |
| 080430EC | `Title_StateFadeOut` | brightness up, stops music |
| 08043144 | `Title_StateExecuteSelection` | new game, load save or third menu entry |
| 08043244 | `Title_StateDone` | empty final state |
| 08043248 | `Title_HandleInput` | start opens menu, up/down selects, A confirms |
| 08043338 | `Title_Update` | idle timer, L/R secret counter, state table |
| 080433FC | `PressStartLetter_Draw` | draws letter while menu closed |
| 08043434 | `PressStartLetter_Create` | maps letter character to OBJ tile |
| 08043534 | `PressStartLetter_StateWait` | after delay jumps up with random speed |
| 0804356C | `PressStartLetter_StateFall` | cycles palette, stops at y 0x82 |
| 080435A4 | `PressStartLetter_Destroy` | frees object |
| 080435B0 | `PressStartLetter_Update` | integrates motion, dispatches state |
| 080435E4 | `PressStart_CreateLetters` | creates PRESS START letters |
| 08043634 | `TitleSpark_Draw` | four frame sprite by timer |
| 0804366C | `TitleSpark_Create` | random direction and speed spark at logo centre |
| 08043744 | `TitleSpark_StateInit` | advances state |
| 0804374C | `TitleSpark_StateLive` | counts down lifetime |
| 0804376C | `TitleSpark_Destroy` | frees object |
| 08043778 | `TitleSpark_Update` | integrates motion, dispatches state |
| 080437AC | `Tilemap_CopyRect` | copies rectangle between screen blocks in VRAM |
| 08043800 | `SoundTest_Draw` | draws menu cursor and beat scaled speakers |
| 08043988 | `SoundTest_Create` | creates sound test object and state block |
| 08043A10 | `SoundTest_ResetPlayOrder` | order 0..37, 38 tracks |
| 08043A40 | `SoundTest_ShufflePlayOrder` | random swaps of 38 entries |
| 08043AB0 | `SoundTest_ApplyPlayOrder` | copies pending order to current |
| 08043AD4 | `SoundTest_Stop` | stops all songs, resets play time |
| 08043AFC | `SoundTest_Play` | starts song of current track |
| 08043B44 | `SoundTest_StartTrackFade` | fades music, sets signed delay for play or stop |
| 08043BA0 | `SoundTest_ChangeTrack` | moves track index with wrap |
| 08043BEC | `SoundTest_UpdatePlayback` | delays, track end by length, repeat, L/R skip |
| 08043CE4 | `Tilemap_ClearScreenBlock` | clears 20 rows of screen block |
| 08043D08 | `SoundTest_DrawButtons` | copies button tiles for mode and cursor |
| 08043EA8 | `SoundTest_StateInit` | default order and initial tilemaps |
| 08043F5C | `SoundTest_StateMain` | player screen: time, title, buttons, menus |
| 08044494 | `SoundTest_StateProgramInit` | clears program list, shows its screen |
| 0804452C | `SoundTest_StateProgram` | picks tracks into program play order |
| 08044844 | `SoundTest_StateDestroy` | frees state block and object |
| 0804485C | `SoundTest_Update` | counts play time, dispatches state |
| 0804488C | `ScreenTransition_Start` | creates fade object with target mode and speed |
| 080448FC | `ScreenTransition_StateInit` | sets brightness fade registers |
| 08044964 | `ScreenTransition_StateFade` | fade over 32 frames |
| 0804499C | `ScreenTransition_StateDisplayOff` | delay then display off |
| 080449E0 | `ScreenTransition_StateChangeMode` | stops sound, switches game mode by target |
| 08044A90 | `ScreenTransition_Update` | dispatches transition state |
| 08044AA8 | `Logo_LoadGraphics` | loads two compressed screens to BG0 and BG1 |
| 08044BD0 | `Logo_Create` | logo object, white palette |
| 08044C1C | `Logo_StateFadeInStart` | sets brightness registers |
| 08044C84 | `Logo_StateFadeIn` | fade in, voice after second logo by L/R |
| 08044D10 | `Logo_StateHold` | waits 120 frames |
| 08044D30 | `Logo_StateFadeOut` | first logo fade out |
| 08044D68 | `Logo_StateFadeOutLast` | second logo fade out |
| 08044DAC | `Logo_StateWait` | counts down delay |
| 08044DC8 | `Logo_StateSwitchLayer` | swaps BG0 for BG1 |
| 08044E0C | `Logo_StateGoToTitle` | sets game mode 0x13 |
| 08044E18 | `Logo_Update` | A or B skips, dispatches state |
| 08044E54 | `ScreenObject_Update` | dispatches inn, title, sound test, transition, logo |
| 08044E6C | `Inn_SetupBgRegs` | BG control and display control |
| 08044EB0 | `InnScreen_Init` | loads backgrounds and creates inn object |
| 08044F84 | `TitleScreen_Init` | loads title graphics, creates title and letters |
| 080451A4 | `SoundTestScreen_Init` | loads graphics, registers, creates sound test |
| 0804530C | `TownBg_Load` | loads palette, tiles and maps of two layers |
| 08045478 | `TownBg_LoadTiles` | loads palette and tiles only; shop screen |
| 080454F0 | `TownBg_DrawTilemaps` | writes two layer tilemaps only |
| 08045600 | `Pickup_RequestDestroy` | live pickup goes to state 3 |
| 08045610 | `Player_CollectPickup` | adds money or experience by kind and size |
| 08045738 | `Pickup_Scatter` | spawns count pickups with random directions |
| 0804580C | `ExpOrb_Scatter` | scatter with kind 0, size 0 |
| 0804581C | `Pickup_Draw` | draws sprite when visible flag set |
| 08045854 | `Coin_Spawn` | kind 1 pickup, five values; collected as money |
| 080459AC | `Coin_StateBounce` | bounces three times, magnet flag homes |
| 08045A1C | `Coin_StateHomeToPlayer` | velocity towards player over 30 frames |
| 08045A6C | `Coin_StateDestroy` | frees sprite and object |
| 08045A84 | `Coin_Update` | state, wall reflect, motion, lifetime blink |
| 08045B54 | `ExpOrb_Spawn` | kind 2 pickup, five values; collected as experience |
| 08045CAC | `ExpOrb_StateBounce` | bounces three times, magnet flag homes |
| 08045D1C | `ExpOrb_StateHomeToPlayer` | velocity towards player over 30 frames |
| 08045D6C | `ExpOrb_StateDestroy` | frees sprite and object |
| 08045D84 | `ExpOrb_Update` | state, wall reflect, motion, lifetime blink |
| 08045E54 | `Pickup_Update` | dispatches coin and experience pickups |
| 08045E6C | `Klonoa_SwitchIn` | takes over player entity as character 0 |
| 08045EF8 | `Klonoa_Create` | creates player entity as character 0 |
| 08046064 | `Klonoa_Free` | frees object |
| 08046070 | `Klonoa_BumpEnemy` | touching type 3 entity bounces back, state 1 |
| 080460BC | `Klonoa_CheckAttackInput` | A/B selects weapon slot, loads weapon sprite |
| 0804614C | `Klonoa_CheckComboInput` | A/B pressed during attack |
| 08046184 | `Klonoa_EnterIdle` | state 2 unless dead, clears flags |
| 080461B4 | `Klonoa_IdleInit` | sets idle animation |
| 080461CC | `Klonoa_IdleUpdate` | movement, attack and character switch input |
| 08046240 | `Klonoa_StateIdle` | dispatches idle substates |
| 08046258 | `Klonoa_SetVelocityFromDir` | velocity with Klonoa's direction tables |
| 08046278 | `Klonoa_WalkInit` | animation, direction and velocity from keys |
| 080462C4 | `Klonoa_MoveByInput` | direction keys set direction and velocity |
| 08046310 | `Klonoa_WalkUpdate` | stops to idle, attack and switch input |
| 080463A0 | `Klonoa_StateWalk` | dispatches walk substates |
| 080463B8 | `Klonoa_StartAttack16` | attack type 16 animation, substate 35 |
| 0804640C | `Klonoa_StartAttack14` | attack type 14 animation, substate 30 |
| 08046484 | `Klonoa_StartAttack15` | attack type 15 animation, substate 33 |
| 080464FC | `Klonoa_StartAttack11` | attack type 11 animation, substate 22 |
| 08046574 | `Klonoa_StartAttack9` | attack type 9 animation, substate 17 |
| 080465EC | `Klonoa_StartAttack10` | attack type 10 animation, substate 20 |
| 08046640 | `Klonoa_StartAttack12` | attack type 12 animation, substate 24 |
| 080466B8 | `Klonoa_StartAttack13` | attack type 13 animation, substate 26 |
| 08046730 | `Klonoa_StartAttack8` | attack type 8 animation, substate 12 |
| 08046780 | `Klonoa_StartAttack7` | attack type 7 animation, substate 9 |
| 080467E8 | `Klonoa_StartAttack5` | attack type 5 animation, substate 4 |
| 08046860 | `Klonoa_StartAttack6` | attack type 6 animation, substate 6 |
| 080468D8 | `Klonoa_StartAttack4` | attack type 4 animation, substate 1 |
| 08046950 | `Klonoa_StartAttackNone` | returns to idle state |
| 0804695C | `Klonoa_StartAttack` | dispatches by attack type of current table |
| 08046984 | `Klonoa_MoveDuringAttack` | input movement, returns pressed direction keys |
| 08046994 | `Klonoa_AttackInit` | moves and starts current attack |
| 080469BC | `Klonoa_Attack10Update` | animation end to attack, walk or idle |
| 080469FC | `Klonoa_Attack4Init` | spawns ring shot type 4 |
| 08046A40 | `Klonoa_Attack4Combo` | within 16 frames press releases shot |
| 08046AC8 | `Klonoa_Attack4Recover` | wait, then buffered attack, walk or idle |
| 08046B58 | `Klonoa_Attack7Init` | stops, plays 0x22D |
| 08046B78 | `Klonoa_Attack7Swing` | hit check from frame 2, ground impact, combo |
| 08046C38 | `Klonoa_Attack7Done` | empty substate |
| 08046C3C | `Klonoa_Attack8Init` | saves direction, plays 0x228 |
| 08046C64 | `Klonoa_Attack8Spin` | rotates eight times hitting, then jumps |
| 08046D1C | `Klonoa_Attack8Rise` | until falling, resumes animation |
| 08046D3C | `Klonoa_Attack8Slam` | hit check and landing |
| 08046DD0 | `Klonoa_Attack8Recover` | countdown to idle |
| 08046DF4 | `Klonoa_Attack5Init` | resets timers, plays 0x33 |
| 08046E0C | `Klonoa_Attack5Update` | hits every 8 frames, combo to next attack |
| 08046E90 | `Klonoa_Attack6Init` | 1.5 times velocity, plays 0x227 |
| 08046F04 | `Klonoa_Attack6Spin` | rotates direction while hitting |
| 08046FAC | `Klonoa_Attack6Slide` | decelerates for 30 frames, hits, ends |
| 08047050 | `Klonoa_Attack12Init` | resets timers, plays 0x37 |
| 08047070 | `Klonoa_Attack12Update` | hits every 12 frames, combo or buffered attack |
| 0804716C | `Klonoa_Attack13Init` | stops, first hit, plays 0x22B |
| 080471BC | `Klonoa_Attack13Spin` | turns every 4 frames, 24 steps |
| 0804723C | `Klonoa_Attack13Stop` | stops, 10 frame delay |
| 08047254 | `Klonoa_Attack13End` | stops song, walk or idle |
| 08047298 | `Klonoa_Attack9Init` | spawns ring shot type 1 |
| 080472DC | `Klonoa_Attack9Combo` | press within 16 frames starts next attack |
| 08047374 | `Klonoa_Attack9Recover` | wait, then next state |
| 080473F4 | `Klonoa_Attack11Init` | two type 1 shots to both sides |
| 08047484 | `Klonoa_Attack11Update` | animation end to walk or idle |
| 080474EC | `Klonoa_Attack14Init` | spawns ring shot type 6 |
| 08047530 | `Klonoa_Attack14Combo` | press within 16 frames starts next attack |
| 080475D4 | `Klonoa_Attack14Recover` | wait, then buffered attack or next state |
| 08047664 | `Klonoa_Attack15Init` | spawns ring shot type 3 |
| 08047694 | `Klonoa_Attack15Update` | 40 frame wait to idle |
| 080476F8 | `Klonoa_Attack16Init` | stops, plays 0x22C |
| 0804771C | `Klonoa_Attack16Update` | one hit at frame 2, ends with animation |
| 08047778 | `Klonoa_StateAttack` | dispatches 37 attack substates |
| 0804779C | `Player_RequestKnockback` | sets direction and speed unless already in knockback or special |
| 080477D4 | `Klonoa_EnterKnockback` | state 1 with requested velocity unless invulnerable |
| 08047838 | `Klonoa_KnockbackInit` | knockback animation, 8 frames |
| 08047858 | `Klonoa_KnockbackMove` | until timer or wall behind |
| 0804789C | `Klonoa_KnockbackEnd` | idle with 10 frames of invincibility |
| 080478D8 | `Klonoa_StateKnockback` | dispatches knockback substates |
| 080478F0 | `Klonoa_EnterDead` | state 5 |
| 080478FC | `Klonoa_TryDie` | Player_TryDie with state 5 |
| 08047908 | `Klonoa_DeadInit` | animation, portrait, 120 frame timer |
| 08047970 | `Klonoa_DeadUpdate` | Player_UpdateDeath returning to idle |
| 0804797C | `Klonoa_StateDead` | dispatches dead substates |
| 08047994 | `Klonoa_EnterHeld` | state 6 from hold request flag |
| 080479EC | `Klonoa_HeldInit` | standing animation |
| 08047A04 | `Klonoa_HeldUpdate` | turns and attacks in place |
| 08047A64 | `Klonoa_HeldDone1` | empty substate |
| 08047A68 | `Klonoa_HeldDone2` | empty substate |
| 08047A6C | `Klonoa_StateHeld` | dispatches held substates |
| 08047A84 | `Klonoa_EnterPushed` | Player_EnterPushState with state 7 |
| 08047A90 | `Klonoa_PushedInit` | input movement and walk animation |
| 08047AB0 | `Klonoa_PushedUpdate` | input movement |
| 08047ABC | `Klonoa_PushedDone` | empty substate |
| 08047AC0 | `Klonoa_StatePushed` | dispatches pushed substates |
| 08047AD8 | `Klonoa_EnterLocked` | Player_EnterLockState with state 8 |
| 08047AE4 | `Klonoa_LockedInit` | sets timer 10 |
| 08047AF0 | `Klonoa_LockedUpdate` | discards knockback requests |
| 08047B0C | `Klonoa_LockedDone` | empty substate |
| 08047B10 | `Klonoa_StateLocked` | dispatches locked substates |
| 08047B28 | `Klonoa_EnterState9` | state 9, clears lock flags |
| 08047B34 | `Klonoa_State9Init` | empty substate |
| 08047B38 | `Klonoa_State9Update` | empty substate |
| 08047B3C | `Klonoa_State9End` | clears flags, idle |
| 08047B64 | `Klonoa_State9` | dispatches state 9 substates |
| 08047B7C | `Klonoa_BeginCarried` | sets carried flag 0x100010 and stops |
| 08047BC0 | `Klonoa_State10Init` | input movement and walk animation |
| 08047BE0 | `Klonoa_State10Update` | input movement |
| 08047BEC | `Klonoa_State10Done` | empty substate |
| 08047BF0 | `Klonoa_State10` | dispatches state 10 substates |
| 08047C08 | `Klonoa_TornadoAttackInit` | portrait, special voice, stops |
| 08047CA4 | `Klonoa_TornadoAttackJump` | freezes time, jumps after delay |
| 08047CE8 | `Klonoa_TornadoAttackShout` | at height shows text 9, Tornado Attack |
| 08047D40 | `Klonoa_TornadoAttackLaunch` | spawns type 5 shot every 11 frames |
| 08047D94 | `Klonoa_TornadoAttackHit` | area hits for 216 frames |
| 08047E0C | `Klonoa_TornadoAttackFall` | starts falling after delay |
| 08047E3C | `Klonoa_TornadoAttackLand` | ground contact stops motion |
| 08047E60 | `Klonoa_TornadoAttackUnfreeze` | ends time freeze |
| 08047E74 | `Klonoa_TornadoAttackEnd` | idle with invincibility |
| 08047E8C | `Klonoa_StateTornadoAttack` | dispatches state 11 |
| 08047EA4 | `Klonoa_ThunderHurricaneInit` | portrait, special voice, stops |
| 08047F24 | `Klonoa_ThunderHurricaneShout` | shows text 10, Thunder Hurricane |
| 08047F74 | `Klonoa_ThunderHurricaneSpin` | moves, area hits, type 7 shots, repeat costs 200 |
| 0804808C | `Klonoa_ThunderHurricaneRecover` | waits 30 frames |
| 080480A4 | `Klonoa_ThunderHurricaneEnd` | idle with invincibility |
| 080480BC | `Klonoa_StateThunderHurricane` | dispatches state 12 |
| 080480D4 | `Klonoa_Update` | requests, charge, state table, pickups, movement |
| 08048190 | `KlonoaShot_GetHoldPosition` | owner position plus direction offset |
| 08048220 | `KlonoaShot_Destroy` | frees sprite, stats and object of subtype 5 |
| 08048244 | `KlonoaShot_Draw` | draws unless hidden, using 080350BC |
| 08048268 | `KlonoaShot_DrawAlt` | draws unless hidden, using 08035B0C |
| 0804828C | `KlonoaShot_Alloc` | allocates subtype 5, copies owner stats, weapon sprite |
| 0804836C | `KlonoaShot1_Spawn` | state type 1, timer 15 |
| 08048414 | `KlonoaShot_SpawnNone` | empty spawner in table slot 0 |
| 08048418 | `KlonoaShot1_Hold` | hits every 8 frames, 15 frame wait |
| 0804846C | `KlonoaShot1_Launch` | direction velocity with 1/32 deceleration |
| 08048518 | `KlonoaShot1_FlyOut` | until velocity reverses or wall |
| 08048574 | `KlonoaShot1_ReturnInit` | 16 frame return to owner |
| 080485D4 | `KlonoaShot1_Return` | interpolates towards hold position |
| 08048644 | `KlonoaShot1_End` | decrements owner's shot count, destroys |
| 08048680 | `KlonoaShot1_Update` | dispatches shot type 1 states |
| 08048698 | `KlonoaShot2_Spawn` | state type 2, animation 9 |
| 08048714 | `KlonoaShot2_Hold` | stays at owner, hits every 8 frames |
| 08048758 | `KlonoaShot2_CurveInit` | angle from owner direction |
| 08048774 | `KlonoaShot2_Curve` | sine motion plus half owner velocity |
| 080487F8 | `KlonoaShot2_ReturnInit` | 128 frame return setup |
| 0804884C | `KlonoaShot2_Return` | curve blended towards hold position |
| 08048924 | `KlonoaShot2_End` | clears owner's shot count, destroys |
| 08048954 | `KlonoaShot2_Update` | dispatches shot type 2 states |
| 0804896C | `KlonoaShot3_Spawn` | state type 3, alternate draw |
| 080489F0 | `KlonoaShot3_Hold` | hit check at owner |
| 08048A28 | `KlonoaShot3_OrbitInit` | angle from owner, 128 frames |
| 08048A58 | `KlonoaShot3_Orbit` | circles owner, radius changes every 32 frames |
| 08048B3C | `KlonoaShot3_ReturnInit` | 64 frame return setup |
| 08048B98 | `KlonoaShot3_Return` | curve to owner, ends within 32 pixels |
| 08048C7C | `KlonoaShot3_End` | clears owner's shot count, destroys |
| 08048CAC | `KlonoaShot3_Update` | dispatches shot type 3 states |
| 08048CC4 | `KlonoaShot6_Spawn` | state type 6, timer 10 |
| 08048D40 | `KlonoaShot6_Hold` | stays at owner, wall check |
| 08048D9C | `KlonoaShot6_HomingInit` | finds nearest enemy, sets angle |
| 08048DDC | `KlonoaShot6_Homing` | moves to nearest enemy or curves |
| 08048EC4 | `KlonoaShot6_ReturnInit` | 128 frame return setup |
| 08048F20 | `KlonoaShot6_Return` | curve to owner, ends within 32 pixels |
| 08049010 | `KlonoaShot6_End` | clears owner's shot count, destroys |
| 08049040 | `KlonoaShot6_WallReturnInit` | 16 frame return after wall contact |
| 080490A0 | `KlonoaShot6_WallReturn` | interpolates towards hold position |
| 08049110 | `KlonoaShot6_Update` | dispatches shot type 6 states |
| 08049128 | `KlonoaShot4_Spawn` | state type 4, timer 15 |
| 080491D0 | `KlonoaShot4_Release` | substates 0-2 jump to substate 6 |
| 080491E4 | `KlonoaShot4_Hold` | until hit, timer or wall |
| 0804924C | `KlonoaShot4_Launch` | double speed, 1/4 deceleration |
| 080492F4 | `KlonoaShot4_FlyOut` | until velocity reverses, hit or wall |
| 08049360 | `KlonoaShot4_ReturnInit` | 8 frame return setup |
| 080493C0 | `KlonoaShot4_Return` | interpolates towards hold position |
| 08049434 | `KlonoaShot4_End` | clears owner's shot count, destroys |
| 08049464 | `KlonoaShot4_ReleaseInit` | owner's direction, half speed, 40 frames |
| 080494DC | `KlonoaAttack4_State7` | state table 082520FC[7]; hits, ends on timer/hit/wall |
| 08049530 | `KlonoaAttack4_Update` | dispatches table 082520FC by substate |
| 08049548 | `KlonoaAttack5_Draw` | draw callback; affine scale grows with timer |
| 080495A4 | `KlonoaAttack5_Spawn` | spawns type 5 entity with state 5, draw callback |
| 08049654 | `KlonoaAttack5_Init` | state 0; clears counters, random duration |
| 0804967C | `KlonoaAttack5_SpiralOut` | state 1; sine/cosine velocity growing with timer |
| 080496E8 | `KlonoaAttack5_Destroy` | state 2; destroys attack entity |
| 080496F4 | `KlonoaAttack5_Update` | dispatches table 08252120 by substate |
| 0804970C | `KlonoaAttack7_Draw` | affine draw, in front or behind player by z |
| 08049778 | `KlonoaAttack7_Spawn` | spawns type 5 state 7 at random offset |
| 08049864 | `KlonoaAttack7_Init` | state 0; timers and sound 0x231 |
| 08049898 | `KlonoaAttack7_WaitAnimEnd` | advances when sprite animation finished |
| 080498B4 | `KlonoaAttack7_Destroy` | last state; destroys attack entity |
| 080498C0 | `KlonoaAttack7_Update` | dispatches table 0825212C by substate |
| 080498D8 | `KlonoaAttack_Spawn` | calls spawn table 0825213C by attack type |
| 08049904 | `KlonoaAttack_Update` | dispatches by state, then integrates velocity and acceleration |
| 08049954 | `PangoBomb_Kick` | sets velocity twice direction vector for 50 frames |
| 08049988 | `PangoBomb_KickTouched` | finds touching landed bomb, kicks it in facing direction |
| 080499C4 | `PangoBomb_Draw` | draws bomb sprite at position |
| 080499DC | `PangoBomb_DrawExplosion` | draw callback set on explosion; scaled 0x140 |
| 08049A0C | `PangoBomb_Destroy` | type 7: decrements bomb count, frees sprite, stats, entity |
| 08049A6C | `PangoBomb_TriggerObjects` | iterates touching category 14 type 4 entities, activates them |
| 08049AC4 | `PangoBomb_DestroyIfPlayerDown` | destroys bomb when player flag 0x100 set |
| 08049AF8 | `PangoBomb_Create` | allocates type 7 entity, copies owner's attack stats |
| 08049C00 | `PangoBomb_ChainExplode` | sets substate of other bombs in blast radius |
| 08049C64 | `PangoBomb_SetSubstateOnEnemyHit` | touching category 3 entity sets substate |
| 08049C90 | `PangoBomb2_Spawn` | bomb state 2; limit 3 bombs; arc velocity |
| 08049D98 | `PangoBomb2_Init` | substate 0: advance |
| 08049DA0 | `PangoBomb2_Fall` | stops on ground, fuse 100 frames |
| 08049DE4 | `PangoBomb2_WaitFuse` | counts fuse, explodes on enemy or bomb contact |
| 08049E60 | `PangoBomb2_Explode` | explosion animation, attack data, sound 0x49 |
| 08049EC0 | `PangoBomb2_Exploding` | damages targets, chains, destroys at animation end |
| 08049F04 | `PangoBomb2_Finish` | triggers objects and destroys |
| 08049F18 | `PangoBomb2_Update` | dispatches table 0825217C |
| 08049F40 | `PangoBomb3_Spawn` | bomb state 3; limit 5 bombs |
| 0804A048 | `PangoBomb3_Init` | substate 0: advance |
| 0804A050 | `PangoBomb3_Fall` | stops on ground, fuse 150 frames |
| 0804A088 | `PangoBomb3_WaitFuse` | counts fuse, explodes on contact |
| 0804A104 | `PangoBomb3_Explode` | explosion animation, attack data, sound |
| 0804A15C | `PangoBomb3_Exploding` | damages targets, chains, destroys |
| 0804A1A4 | `PangoBomb3_Finish` | triggers objects and destroys |
| 0804A1B8 | `PangoBomb3_Update` | dispatches table 08252194 |
| 0804A1E0 | `PangoBomb4_Spawn` | bomb state 4; limit 3 bombs |
| 0804A2E8 | `PangoBomb4_Init` | substate 0: advance |
| 0804A2F0 | `PangoBomb4_Fall` | stops on ground, fuse 1 frame |
| 0804A328 | `PangoBomb4_WaitFuse` | counts fuse, explodes on contact |
| 0804A3A4 | `PangoBomb4_Explode` | explosion animation, attack data, sound |
| 0804A3FC | `PangoBomb4_Exploding` | damages targets, chains, destroys |
| 0804A444 | `PangoBomb4_Finish` | triggers objects and destroys |
| 0804A458 | `PangoBomb4_Update` | dispatches table 082521AC |
| 0804A480 | `PangoBomb5_Spawn` | bomb state 5; limit 2 bombs |
| 0804A588 | `PangoBomb5_Init` | substate 0: advance |
| 0804A590 | `PangoBomb5_Fall` | stops on ground, fuse 200 frames |
| 0804A5C8 | `PangoBomb5_WaitFuse` | counts fuse, explodes on contact |
| 0804A644 | `PangoBomb5_Explode` | explosion animation, attack data, sound 0x4A |
| 0804A69C | `PangoBomb5_Exploding` | damages targets, chains, destroys |
| 0804A6E4 | `PangoBomb5_Finish` | triggers objects and destroys |
| 0804A6F8 | `PangoBomb5_Update` | dispatches table 082521C4 |
| 0804A720 | `PangoBomb12_Spawn` | bomb state 12; random direction and speed, limit 10 |
| 0804A7D4 | `PangoBomb12_Init` | substate 0: advance |
| 0804A7DC | `PangoBomb12_Fall` | stops on ground, fuse 1 frame |
| 0804A80C | `PangoBomb12_WaitFuse` | counts fuse, explodes on contact |
| 0804A888 | `PangoBomb12_Explode` | explosion animation, attack data, sound 0x4B |
| 0804A8C4 | `PangoBomb12_Exploding` | damages targets, chains, destroys |
| 0804A90C | `PangoBomb12_Finish` | triggers objects and destroys |
| 0804A920 | `PangoBomb12_Update` | dispatches table 082521DC |
| 0804A938 | `PangoBomb13_Spawn` | bomb state 13; explosion at random offset |
| 0804A9FC | `PangoBomb13_WaitAnimEnd` | advances when animation finished |
| 0804AA18 | `PangoBomb13_Destroy` | destroys bomb |
| 0804AA24 | `PangoBomb13_Update` | dispatches table 082521F4 |
| 0804AA3C | `PangoBomb_SpawnNone` | empty entry in bomb spawn table |
| 0804AA40 | `PangoBomb_Spawn` | calls spawn table 082521FC by attack data type |
| 0804AA60 | `PangoBomb_Update` | dispatches by state, moves, stops at walls and ground |
| 0804AADC | `PangoBomb_UnusedStub` | empty, never called; named by position |
| 0804AAE0 | `Sound_SetMasterVolume` | m4aSoundMode with nonzero volume in bits 12-15 |
| 0804AAF8 | `PauseMenu_TryOpen` | if paused flag, enters menu state, fades music |
| 0804AB38 | `StageTitle_Init` | maps stage id to title picture, loads it, sets window/blend |
| 0804B110 | `StageTitle_StartFadeIn` | sets 48 frame timer, advances |
| 0804B11C | `StageTitle_FadeIn` | BLDALPHA from timer, then 120 frame hold |
| 0804B158 | `StageTitle_Hold` | waits, then 48 frame timer |
| 0804B178 | `PauseMenu_ClearTilemapRows` | clears 16 tilemap rows of 22 tiles at 0x3800 |
| 0804B19C | `Bg_ClearTilemapRows` | clears 20 rows of 22 tiles in screen block arg |
| 0804B1C0 | `StageTitle_FadeOut` | fades blend, restores window and DISPCNT |
| 0804B238 | `StageTitle_RestoreBlend` | ramps blend back towards 12/8 |
| 0804B284 | `StageTitle_Finish` | restores blend, clears title flag, becomes pause menu |
| 0804B2B8 | `StageTitle_StartPlain` | state 6 without blending: 240 frame timer |
| 0804B2C4 | `StageTitle_HoldPlain` | waits then clears tilemap |
| 0804B2E4 | `StageTitle_Abort` | restores blend, clears title flag |
| 0804B30C | `StageTitle_Idle` | empty last state |
| 0804B310 | `StageTitle_Update` | dispatches table 0825226C; aborts on pause or map change |
| 0804B3D0 | `PauseMenu_Create` | spawns category 9 entity, starts stage title if requested |
| 0804B434 | `PauseMenu_WaitForPause` | menu state 1: calls TryOpen |
| 0804B440 | `PauseMenu_Hide` | clears menu tilemap rows |
| 0804B464 | `PauseMenu_DrawMainTilemap` | writes main page item tilemaps |
| 0804B558 | `PauseMenu_DrawMainPage` | wrapper of main tilemap drawing |
| 0804B564 | `Bg_QueueCopyTilemapRect` | queues copy of w x h tilemap rectangle between blocks |
| 0804B5B4 | `PauseMenu_DrawMainItems` | loads item tiles, highlighted variant for cursor |
| 0804B6BC | `PauseMenu_LoadMainTiles` | loads items plus frame tiles, copies window rectangle |
| 0804B754 | `PauseMenu_MainInit` | page substate 0: draws main page |
| 0804B78C | `Sound_ResumeAfterPause` | m4a fade in, players chosen by freeze state |
| 0804B7F8 | `PauseMenu_MainConfirm` | A button: resume or open settings page by cursor |
| 0804B854 | `PauseMenu_MainInput` | up/down cursor over 4 items, redraw |
| 0804B8B8 | `PauseMenu_MainRun` | page substate 1: input |
| 0804B8C4 | `PauseMenu_ButtonConfigInit` | draws page for swapping L/R button masks |
| 0804B960 | `PauseMenu_ButtonConfigRun` | left/right select; A stores L/R masks |
| 0804BA58 | `PauseMenu_MessageConfigInit` | draws on/off page for setting unk_FA (popup messages) |
| 0804BC18 | `PauseMenu_MessageConfigRun` | left/right select; A stores message setting |
| 0804BCE8 | `PauseMenu_DrawFrameNumber` | copies 2x2 digit tiles for frame index |
| 0804BD08 | `PauseMenu_FrameConfigInit` | draws page for window frame style unk_105 |
| 0804BDD4 | `PauseMenu_FrameConfigRun` | left/right changes frame style, reloads frame graphics |
| 0804BF48 | `PauseMenu_PageNone` | empty last page entry |
| 0804BF4C | `PauseMenu_StateMenu` | B/Start closes, else dispatches page table 08252298 |
| 0804BF98 | `PauseMenu_CloseInit` | sets 15 frame delay |
| 0804BFA4 | `PauseMenu_CloseWait` | counts down, advances |
| 0804BFC0 | `PauseMenu_CloseFinish` | hides menu, resumes music, clears pause flags |
| 0804BFF4 | `PauseMenu_StateClose` | dispatches table 082522BC |
| 0804C00C | `PauseMenu_FrameStepInit` | clears Select bits, hides menu |
| 0804C040 | `PauseMenu_FrameStepRun` | Select repeat sets unk_02; Start leaves |
| 0804C070 | `PauseMenu_FrameStepFinish` | resumes music, clears pause flags |
| 0804C0A0 | `PauseMenu_StateFrameStep` | dispatches table 082522C8 |
| 0804C0B8 | `PauseMenu_Update` | dispatches table 082522D4 by state |
| 0804C0D0 | `EntityCat9_Update` | category 9 update: type 1 pause menu, 2 title |
| 0804C118 | `Guntz_SwitchIn` | turns existing player entity into type 2 (Guntz) |
| 0804C1A0 | `Guntz_Spawn` | creates player entity type 2, character 1 |
| 0804C320 | `Guntz_ClearEntity` | zeroes entity |
| 0804C32C | `Guntz_CheckEnemyContact` | touching category 3: knockback away, notifies enemy |
| 0804C378 | `Guntz_CheckAttackInput` | A/B new keys set attack button 1/2 |
| 0804C3D8 | `Guntz_EndStatusState` | to idle unless dead; clears status flags and velocity |
| 0804C408 | `Guntz_IdleInit` | starts idle animation |
| 0804C420 | `Guntz_IdleRun` | d-pad to walk, attack input, character switch button |
| 0804C4C4 | `Guntz_StateIdle` | state 2; dispatches table 082524D8 |
| 0804C4DC | `Guntz_ApplyMove` | calls movement helper with Guntz speed tables |
| 0804C4FC | `Guntz_WalkInit` | starts walk animation |
| 0804C514 | `Guntz_HandleMoveInput` | d-pad to direction, moves, returns pad bits |
| 0804C590 | `Guntz_WalkRun` | movement, idle when stopped, attack and switch |
| 0804C65C | `Guntz_StateWalk` | state 3; dispatches table 082524E0 |
| 0804C674 | `Guntz_BeginAttackType1` | weapon type 1: animation 18, substate 11 |
| 0804C6B0 | `Guntz_BeginAttackType2` | weapon type 2: standing/walking animation, substate 1 |
| 0804C728 | `Guntz_BeginAttackType3` | weapon type 3: substate 3 |
| 0804C7A0 | `Guntz_BeginAttackType4` | weapon type 4: substate 5 |
| 0804C818 | `Guntz_BeginAttackType5` | weapon type 5: substate 7 |
| 0804C890 | `Guntz_BeginAttackType6` | weapon type 6: substate 9 |
| 0804C908 | `Guntz_CancelAttack` | unused weapon types: returns to idle |
| 0804C914 | `Guntz_BeginAttack` | dispatches table 082524E8 by attack data type |
| 0804C934 | `Guntz_MoveWhileAttacking` | movement input during attack, returns pad bits |
| 0804C944 | `Guntz_AttackInit` | attack substate 0; begins attack |
| 0804C96C | `Guntz_AttackWaitAnimEnd` | at animation end picks attack, walk or idle |
| 0804C9AC | `Guntz_AttackType2Fire` | fires shot, 6 frame delay, sound 0x3E |
| 0804C9E8 | `Guntz_AttackType2Recover` | delay; refires when attack pressed |
| 0804CA60 | `Guntz_AttackType3Fire` | fires shot, 60 frame delay, sound 0x3F |
| 0804CA98 | `Guntz_AttackType3Recover` | delay then idle |
| 0804CB04 | `Guntz_AttackType4Fire` | fires shot, 30 frame delay, sound 0x40 |
| 0804CB3C | `Guntz_AttackType4Recover` | delay then idle |
| 0804CBA8 | `Guntz_AttackType5Init` | 15 frame burst counters |
| 0804CBC4 | `Guntz_AttackType5Burst` | fires every 6 frames, refires when pressed |
| 0804CC64 | `Guntz_AttackType6Fire` | fires shot, 60 frame delay |
| 0804CC9C | `Guntz_AttackType6Recover` | delay then idle |
| 0804CD0C | `Guntz_AttackType1Init` | stops, sound 0x22C |
| 0804CD30 | `Guntz_AttackType1Strike` | direct hit on animation frame 2, then idle |
| 0804CD8C | `Guntz_StateAttack` | state 4; dispatches table 08252510 |
| 0804CDB0 | `Guntz_SetKnockback` | sets direction velocity, state 1 |
| 0804CDCC | `Guntz_StartPendingKnockback` | applies stored knockback direction and speed, state 1 |
| 0804CE54 | `Guntz_KnockbackInit` | 8 frame timer, hurt animation |
| 0804CE74 | `Guntz_KnockbackRun` | until timer ends or wall behind |
| 0804CEB8 | `Guntz_KnockbackEnd` | to idle unless dead; stops, invulnerability timer |
| 0804CEF4 | `Guntz_StateKnockback` | state 1; dispatches table 0825254C |
| 0804CF0C | `Guntz_SetStateDead` | sets state 5 |
| 0804CF18 | `Guntz_CheckDeath` | HP zero sets state 5 |
| 0804CF24 | `Guntz_DeadInit` | animation, 120 frame timer, stops sound player 5 |
| 0804CF8C | `Guntz_DeadRun` | shared death handler |
| 0804CF98 | `Guntz_StateDead` | state 5; dispatches table 08252558 |
| 0804CFB0 | `Guntz_EnterState6` | flag 0x800000 to 0x400000, stops, state 6 |
| 0804D008 | `Guntz_State6Init` | clears counter, animation |
| 0804D020 | `Guntz_State6Run` | turns by d-pad; attack input makes direct hit |
| 0804D080 | `Guntz_State6Nop1` | state 6 substate 2, empty |
| 0804D084 | `Guntz_State6Nop2` | state 6 substate 3, empty |
| 0804D088 | `Guntz_State6` | dispatches table 08252560 |
| 0804D0A0 | `Guntz_EnterState7` | shared setter with state 7 |
| 0804D0AC | `Guntz_State7Init` | movement input and animation |
| 0804D0CC | `Guntz_State7Run` | movement input only |
| 0804D0D8 | `Guntz_State7Nop` | state 7 last substate, empty |
| 0804D0DC | `Guntz_State7` | dispatches table 08252570 |
| 0804D0F4 | `Guntz_EnterState8` | shared setter with state 8 |
| 0804D100 | `Guntz_State8Init` | clears counter |
| 0804D10C | `Guntz_State8Update` | state 8 substate 1, empty |
| 0804D110 | `Guntz_State8Nop` | state 8 last substate, empty |
| 0804D114 | `Guntz_State8` | dispatches table 0825257C |
| 0804D12C | `Guntz_EnterState9` | shared setter with state 9 |
| 0804D138 | `Guntz_State9Init` | clears counter |
| 0804D144 | `Guntz_State9Run` | returns to idle |
| 0804D150 | `Guntz_State9Nop` | state 9 last substate, empty |
| 0804D154 | `Guntz_State9` | dispatches table 08252588 |
| 0804D16C | `Guntz_ApplyStatusFlag100000` | turns pending 0x200000 into active 0x100000, stops |
| 0804D1B0 | `Guntz_State10Init` | movement input and animation |
| 0804D1D0 | `Guntz_State10Run` | movement input only |
| 0804D1DC | `Guntz_State10Nop` | state 10 last substate, empty |
| 0804D1E0 | `Guntz_State10` | dispatches table 08252594 |
| 0804D1F8 | `Guntz_Special1Init` | voice, popup, stops, 30 frame timer |
| 0804D294 | `Guntz_Special1Jump` | upward velocity, music fade |
| 0804D2E0 | `Guntz_Special1Hover` | stops above height 0x1800, popup |
| 0804D328 | `Guntz_Special1Ready` | 64 frame wait, fire animation |
| 0804D36C | `Guntz_Special1Fire` | fires every 12 frames for 216 frames |
| 0804D3CC | `Guntz_Special1StartFall` | delay then downward acceleration |
| 0804D3F0 | `Guntz_Special1Fall` | until ground, landing animation |
| 0804D420 | `Guntz_Special1RestoreMusic` | music fade in |
| 0804D440 | `Guntz_Special1End` | clears flags, returns to idle |
| 0804D458 | `Guntz_StateSpecial1` | state 11; dispatches table 082525A0 |
| 0804D470 | `Guntz_Special2Init` | voice, popup, stops, 60 frame timer |
| 0804D4F0 | `Guntz_Special2Ready` | delay, animation, popup |
| 0804D534 | `Guntz_Special2Fire` | movable; three hits per frame, repeats with B |
| 0804D66C | `Guntz_Special2Recover` | 30 frame wait |
| 0804D684 | `Guntz_Special2End` | clears flags, returns to idle |
| 0804D69C | `Guntz_StateSpecial2` | state 12; dispatches table 082525C4 |
| 0804D6B4 | `Guntz_Update` | player type 2 update; dispatches table 082525D8, wall collision |
| 0804D770 | `Guntz_UnusedStub` | empty, never called; named by position |
| 0804D774 | `EntityCat4_Update` | category 4 entry of 082528E0; dispatches by type |
| 0804D78C | `Battle_CalcPlayerHitEnemy` | player attacker branch: damage, returns miss/hit/critical bits |
| 0804DA80 | `Battle_CalcEnemyHitPlayer` | hit chance, critical, damage subtraction from HP |
| 0804DC98 | `Battle_GetAttackOrigin` | adds per direction offset by attack data range |
| 0804DD50 | `Battle_FindNearestTargetByCategory` | nearest entity of category within attack cylinder |
| 0804DDDC | `Battle_FindNearestTargetByFlags` | nearest entity with flag mask within attack |
| 0804DE6C | `Battle_ResolveHit` | damage calc, knockback, hit/miss/critical effects and sounds |
| 0804E0D0 | `Battle_AttackNearest` | finds target by attack mode 1/2, resolves hit |
| 0804E124 | `Battle_NextTargetInRange` | iterates entities from index, returns next in range |
| 0804E1C8 | `Battle_TestTargetAtIndex` | tests one entity per call, index wraps |
| 0804E258 | `Battle_AttackNext` | iterating attack by mode 1 or 2/3 |
| 0804E2B4 | `EnemyStats_GetEntry` | TD table entry pointer, stride 0x30 |
| 0804E2C8 | `EnemyStats_GetNibbles` | unpacks nibbles at 9-0xB into five bytes |
| 0804E308 | `EnemyStats_CopyToEntity` | copies HP and stats to entity stats |
| 0804E348 | `EnemyStats_GetHp` | first s16 of TD entry |
| 0804E360 | `Enemy_DropRewards` | exp, chance based drop, item lists of TD entry |
| 0804E420 | `BytePair_GetCompressedSize` | first word of stream header |
| 0804E424 | `BytePair_GetDecompressedSize` | second word of stream header |
| 0804E428 | `BytePair_Decompress` | documented byte-pair decoder |
| 0804E54C | `Ct_GetWidth` | CT field 0x02 |
| 0804E554 | `Ct_GetHeight` | CT field 0x04 |
| 0804E55C | `Ct_GetTileSetWidth` | CT field 0x0C |
| 0804E564 | `Ct_GetTileSetHeight` | CT field 0x0E |
| 0804E56C | `Ct_GetTileSize` | CT field 0x10, tile set length |
| 0804E570 | `Ct_GetMapSize` | CT field 0x18, tile map length |
| 0804E574 | `Ct_GetPaletteCount` | CT field 0x07 |
| 0804E578 | `Ct_GetBpp` | CT field 0x06 |
| 0804E57C | `Ct_GetTiles` | pointer from CT offset 0x14 |
| 0804E584 | `Ct_GetMap` | pointer from CT offset 0x1C |
| 0804E58C | `Ct_GetPalettes` | pointer from CT offset 0x08 |
| 0804E594 | `Ct_LoadBgTiles` | copies tiles to 0x06000000+offset, DMA or CpuSet |
| 0804E5EC | `Ct_LoadObjTiles` | copies tiles to 0x06010000+offset |
| 0804E644 | `Ct_LoadBgTilesShiftPalette` | 8bpp copy adding palette*16 to every pixel |
| 0804E6A0 | `Ct_LoadBgTilesShiftPaletteKeep0` | same, but keeps transparent pixel 0 |
| 0804E710 | `Ct_CopyMap` | copies tile map to address |
| 0804E760 | `Ct_DrawMapToScreenblock` | map with tile/palette offsets to screen block x,y |
| 0804E824 | `Ct_DrawMapToVram` | map with tile/palette offsets to VRAM offset |
| 0804E8D4 | `Ct_DrawMapToBuffer` | map with tile/palette offsets to memory buffer |
| 0804E97C | `Ct_LoadPalettes` | loads all CT palettes to BG/OBJ slot |
| 0804E9AC | `Ct_LoadPaletteRange` | loads n palettes from index |
| 0804E9E0 | `Ct_GetPalette` | pointer to 16-colour palette by index |
| 0804E9EC | `Ct_GetPaletteColor` | one colour of palette |
| 0804E9FC | `DebugText_Init` | emptied; called when boot, stage setup and Game_ResetGraphics clear the display, directly before the DebugText functions |
| 0804EA00 | `DebugText_DrawString` | emptied; gets text, x, y; debug menu and StoryDebug_Draw pass labels |
| 0804EA04 | `DebugText_DrawValue8` | emptied; gets value, x, y; callers pass small values (world, actor index, menu state). Width inferred |
| 0804EA08 | `DebugText_DrawValue16` | emptied; gets value, x, y; callers pass 16-bit values (world map position, move duration). Width inferred |
| 0804EA0C | `DebugText_DrawValue32` | emptied; gets value, x, y; callers pass 32-bit values (POSX, POSY, ROT). Width inferred |
| 0804EA10 | `DebugText_DrawNumber` | emptied; gets value, x, y; debug menu passes level and stats |
| 0804EA14 | `DebugText_UnusedStub1` | empty, never called; named by position |
| 0804EA18 | `DebugText_UnusedStub2` | empty, never called; named by position |
| 0804EA1C | `Sound_RequestMode1` | sets request 1, applied in VBlank |
| 0804EA30 | `Sound_RequestMode2` | sets request 2, applied in VBlank |
| 0804EA44 | `Menu_CheckClearResult` | returns 0 when menu submode is 6, else -1 |
| 0804EA64 | `Game_GetStageResult` | returns unk_120, stage result code |
| 0804EA78 | `HBlankDma_SetBuffer` | stores src/dst/control for buffer index, enables |
| 0804EABC | `HBlankDma_Disable` | clears HBlank DMA enable |
| 0804EAD0 | `Map_ExchangeLayerTilemap` | swaps tilemap pointer of layer, returns old |
| 0804EAE8 | `Sound_PlayStageBgm` | selects song by world/stage/map |
| 0804ED88 | `Sound_FadeOutPlayers` | m4aMPlayFadeOutTemporarily for player mask |
| 0804EDD0 | `Sound_FadeInPlayers` | m4aMPlayFadeIn for player mask |
| 0804EE18 | `Sound_StopPlayers` | starts empty song 0x3D4+i for each mask bit |
| 0804EE44 | `Sound_CheckSongPlaying` | 0 if song header is active in its player, else -1 |
| 0804EE7C | `Money_Add` | adds with cap 9999999, returns change |
| 0804EEB4 | `Money_Get` | returns unk_160 |
| 0804EEC4 | `Game_RequestMapChange` | next map or stage exit code with entrance |
| 0804EF40 | `Game_EnterStage` | if map exists: destination, mode 2 |
| 0804EF94 | `Game_EnterMap` | destination world/stage/map/entrance, mode 2 |
| 0804EFF8 | `Game_GetCurrentStage` | world << 8 / stage |
| 0804F010 | `Game_GotoMode13` | stops music, mode 13 |
| 0804F040 | `Game_ReturnToWorldMap` | mode 1, or mode 13 from world 10 |
| 0804F070 | `Game_OpenMenu` | mode 8 submode 2 |
| 0804F090 | `Game_OpenSaveMenu` | mode 8 submode 4, stops music |
| 0804F0AC | `Game_CheckBootKeyCombo` | A+B+Right+R+L at boot opens menu submode 5 |
| 0804F0E4 | `Game_OpenMenuSubmode7` | mode 8 submode 7 |
| 0804F100 | `Game_CheckMenuSubmode6` | 0 if submode 6, else -1 |
| 0804F120 | `Game_CheckInMenu` | 0 in menu modes 4/8 except submodes 3, 6 |
| 0804F178 | `Game_OpenShop` | copies shop id, adds level digit, submode 3 |
| 0804F228 | `Game_LeaveMenu` | starts transition matching menu submode |
| 0804F2A0 | `Game_StartEventCutscene` | mode 16 with event ids |
| 0804F2D0 | `Game_StartMode18` | copies four byte id, mode 18 |
| 0804F330 | `Game_StartCutscene` | mode, cutscene number, return mode |
| 0804F360 | `Game_EndCutscene` | goes to return mode unk_D6 |
| 0804F394 | `Game_RunMapCommand` | executes command string A/W/T/H/V/Z/B/C/S/M/P/R |
| 0804F5CC | `Game_FinishCutscene` | wrapper of Game_EndCutscene |
| 0804F5D8 | `Game_GotoMode19` | resets state, mode 19 |
| 0804F5F8 | `Game_SoftReset` | stops all sound, mode 21 |
| 0804F618 | `Game_GotoMode11` | mode 11 |
| 0804F628 | `Game_StartEnding` | map 8-1-3: cutscene 8-0-1, bonus progress |
| 0804F668 | `Game_ResetGraphics` | clears VRAM, entities, stats, registers, HBlank DMA |
| 0804F79C | `Camera_InitView` | view 176x160 with centre 88,80 |
| 0804F7DC | `Game_InitNewGame` | money, party, button masks and options defaults |
| 0804F8AC | `Game_VBlankCallback` | OAM, DMA queue, BG, palette, register flush |
| 0804F8D0 | `Game_EnableInterrupts` | installs VBlank callback, IME/IE/DISPSTAT |
| 0804F90C | `Game_UnusedStub` | empty, never called; named by position |
| 0804F910 | `GameMode0_Init` | mode table entry, empty |
| 0804F914 | `GameMode0_Main` | mode table entry, empty |
| 0804F918 | `GameMode18_Init` | mode 18 substate 0 |
| 0804F974 | `GameMode21_Init` | mode 21 substate 0, resets game state |
| 0804F9D0 | `GameMode19_Init` | mode 19 substate 0, resets state, song 0 |
| 0804FA38 | `GameMode20_Init` | mode 20 substate 0 |
| 0804FA98 | `GameMode_RunEntities` | shared main: update and draw entities |
| 0804FAD0 | `GameModeMenu_Init` | opens menu by submode, enables characters |
| 0804FBE0 | `GameModeMenu_Main` | menu state, entities |
| 0804FBFC | `GameModeMenu_Exit` | display off, mode 0 |
| 0804FC18 | `GameModeWorldMap_Init` | restores party, world map init |
| 0804FC80 | `GameModeWorldMap_Main` | world map update, entities |
| 0804FC9C | `GameModeWorldMap_Exit` | display off, mode 0 |
| 0804FCB8 | `GameMode17_Init` | empty |
| 0804FCBC | `GameMode17_Main` | empty |
| 0804FCC0 | `GameMode17_Exit` | empty |
| 0804FCC4 | `GameModeCutscene_Init` | stops sound, starts scene by world/stage/number |
| 0804FD48 | `GameModeCutscene_CanSkip` | false for scene 8-0-1 |
| 0804FD80 | `GameModeCutscene_Main` | runs scene; Start skips |
| 0804FDB8 | `GameModeCutscene_Exit` | display off, return mode |
| 0804FDCC | `GameModeEventCutscene_Init` | starts event scene or returns to map |
| 0804FE3C | `GameModeEventCutscene_Main` | runs scene and entities |
| 0804FE58 | `GameModeEventCutscene_Exit` | display off, return mode |
| 0804FE6C | `GameMode11_Init` | mode 11 substate 0 |
| 0804FEBC | `GameMode11_Main` | mode 11 substate 1 |
| 0804FED8 | `GameMode11_Exit` | display off, mode 0 |
| 0804FEF4 | `GameMode12_Init` | mode 12 substate 0 |
| 0804FF60 | `GameMode12_Main` | mode 12 substate 1 |
| 0804FF7C | `GameMode12_Exit` | display off, mode 0 |
| 0804FF98 | `GameMode13_Init` | mode 13 substate 0 |
| 0804FFD4 | `GameMode13_Main` | mode 13 substate 1 |
| 0804FFF0 | `GameMode13_Exit` | display off, mode 0 |
| 0805000C | `GameMode14_Init` | mode 14 substate 0 |
| 08050048 | `GameMode14_Main` | mode 14 substate 1 |
| 08050064 | `GameMode14_Exit` | display off, mode 0 |
| 08050080 | `GameMode22_Init` | mode 22 substate 0 |
| 080500D8 | `GameMode22_Main` | mode 22 substate 1 |
| 080500F4 | `GameMode22_Exit` | display off, mode 0 |
| 08050110 | `Stage_LoadCommonObjPalettes` | gameplay file 17 to OBJ palette 3 |
| 08050128 | `Stage_LoadCommonObjGraphics` | OBJ tiles of gameplay files 10, 11, 34, 7 |
| 08050188 | `Hud_LoadFrame` | window frame style tiles and maps |
| 0805021C | `Hud_Init` | HUD map, frame, selected item icon |
| 08050294 | `Game_GotoStageMode` | mode 5, stops sound |
| 080502B4 | `GameModeStageIntro_Main` | plays unseen intro cutscene before map 1 |
| 08050344 | `GameModeStageSetup_Main` | clears state, active character, stage party |
| 08050404 | `Stage_SelectTitleForMap` | fixed map ids choose title variant 2-4 |
| 08050548 | `GameModeStage_Init` | loads map, HUD, player, interrupts, registers |
| 08050704 | `Stage_CheckMapChangeRequest` | unk_D4 starts exit sequence |
| 08050724 | `GameModeStage_Main` | keys, pause toggle, entities, scrolling |
| 0805082C | `GameModeStageOutro_Main` | progress on clear; unseen cutscene by exit code |
| 08050A24 | `GameModeStageExit_Main` | stores levels, map flags, result code |
| 08050B0C | `GameModeStageNext_Init` | chooses next map, world map or stage |
| 08050B80 | `GameModeStageNext_Exit` | display off, mode 0 |
| 08050B9C | `Game_InitMode` | mode 21, clears submode |
| 08050BC0 | `Game_RunMode` | calls 08252814[mode][substate] |
| 08050BEC | `Collision_CylinderDistSq` | squared distance if cylinders overlap, else 0x1000000 |
| 08050C54 | `Collision_FindNearestByCategory` | nearest overlapping entity of category |
| 08050CBC | `Collision_FindNearestByType` | nearest overlapping entity of category and type |
| 08050D2C | `Entity_FindNearestByCategory` | nearest entity by XZ distance, no overlap test |
| 08050D8C | `Collision_NextByCategory` | iterates overlapping entities of category |
| 08050E04 | `Collision_NextByType` | iterates overlapping entities of category and type |
| 08050E84 | `TileCollision_Empty` | always 0 |
| 08050E8C | `TileCollision_Solid` | always 1 |
| 08050E90 | `TileCollision_SlopeLowerRight` | solid where x + z > 32 |
| 08050EB4 | `TileCollision_SlopeLowerLeft` | solid where x < z |
| 08050ED8 | `TileCollision_SlopeUpperRight` | solid where x > z |
| 08050EFC | `TileCollision_SlopeUpperLeft` | solid where x + z < 32 |
| 08050F20 | `TileCollision_Solid2` | tile 6, always 1 |
| 08050F24 | `TileCollision_SlopeLowerRight2` | tiles 7, 12: x + z > 32 |
| 08050F48 | `TileCollision_SlopeLowerLeft2` | tiles 8, 13: x < z |
| 08050F6C | `TileCollision_SlopeUpperRight2` | tiles 9, 14: x > z |
| 08050F90 | `TileCollision_SlopeUpperLeft2` | tiles 10, 15: x + z < 32 |
| 08050FB4 | `TileCollision_BlockByFlags` | solid unless entity flags 0x0C200000 |
| 08050FD0 | `TileCollision_DamageFloor` | player loses 1/20 max HP every 60 frames |
| 08051058 | `TileCollision_TestWithEffect` | tests tile shape, clears floor flag, effects on |
| 080510DC | `TileCollision_Test` | tests tile shape without effects |
| 0805113C | `MapCollision_TestPoint` | tile at position plus optional direction offset |
| 080511E0 | `MapCollision_TestDir` | no entity, discards tile |
| 080511F8 | `MapCollision_TestDirGetTile` | no entity, returns tile |
| 08051210 | `MapCollision_TestEntityGetTile` | entity at own position, returns tile |
| 0805121C | `MapCollision_TestEntity` | entity at own position |
| 08051230 | `MapCollision_TestDirHigh` | ignores tiles 0-5, 16 and above 31 |
| 0805125C | `MapCollision_TestMove3Way` | ORs three directions around movement at radius |
| 080513C8 | `MapCollision_TestMove` | tile ahead of movement at radius, stores tile |
| 08051470 | `MapCollision_TestMoveGetTile` | three directions, returns tile coordinates and direction |
| 080516F4 | `Map_LoadLayer` | KS layer: tilemap, palette, tiles, shared tiles |
| 0805182C | `Map_LoadBaseLayer` | layer load to 0x06008000 with 9 palettes |
| 08051850 | `Map_FillCollision` | fills w x h collision cells with value |
| 080518DC | `Map_LoadLayers` | KM header: base and four layers, returns enemies |
| 08051A18 | `Map_GetObjects` | pointer from KM offset 0x14 |
| 08051A2C | `BgScroll_GetAutoOffset` | frame counter offset by direction and speed |
| 08051B70 | `BgScroll_Parallax` | scroll by layer ratio and auto scroll |
| 08051CF4 | `BgScroll_FixedBlend` | scroll 0, sets blend registers |
| 08051D40 | `BgScroll_Wave` | per scanline sine offsets through HBlank DMA |
| 0805206C | `BgScroll_ParallaxInverted` | mirrored ratios, 255 minus scroll |
| 080521DC | `BgScroll_WaveBlend` | blend registers plus wave |
| 08052250 | `Map_UpdateScroll` | frame counter, calls scroll table 082528C8 per layer |
| 080523F4 | `Map_FlushScroll` | writes BG offsets, DMA of streamed tilemaps |
| 080524AC | `MapPack_GetMapRecord` | map id to 8 byte flag record, returns next |
| 080524F4 | `MapPack_GetSharedData` | shared tile data of KW pack |
| 08052504 | `MapPack_FindMap` | finds map by world, stage, map; offset and flag |
| 0805254C | `Map_Load` | sets current map, decompresses, layers, enemies, objects |
| 08052644 | `Map_SetDestination` | stores next world, stage, map |
| 0805265C | `StatsPool_Reset` | zeroes allocation flags |
| 08052684 | `StatsPool_Alloc` | first free of 72 stats blocks |
| 080526B4 | `StatsPool_Free` | clears allocation flag |
| 080526EC | `Oam_Reset` | hides all, resets counts, affine and sort lists |
| 08052750 | `Oam_AddSorted` | queues sprite in depth list |
| 080527DC | `Oam_AddSortedBlend` | depth list, semi-transparent mode |
| 08052870 | `Oam_AddBack` | queues sprite in list 0 |
| 080528F0 | `Oam_AddBackBlend` | list 0, semi-transparent mode |
| 08052978 | `Oam_AddSortedRaw` | raw attributes into depth list |
| 080529D0 | `Oam_FlushSorted` | writes depth lists into OAM buffer |
| 08052A2C | `Oam_Add` | direct 16-colour sprite, priority 2 |
| 08052A88 | `Oam_AddPriority` | direct sprite with priority |
| 08052AF0 | `Oam_AddAffine` | direct sprite with matrix and affine mode |
| 08052B58 | `Oam_AddAffinePriority` | affine sprite with priority |
| 08052BCC | `Oam_Add256Color` | direct 256-colour sprite |
| 08052C38 | `Oam_AddRaw` | direct raw attributes |
| 08052C70 | `Oam_AllocAffine` | stores four matrix values, returns index |
| 08052CCC | `Oam_AllocAffineScaleRotate` | matrix from x/y scale and angle |
| 08052DA4 | `Oam_CopyToHardware` | flushes lists, DMA to 0x07000000 |
| 08052DCC | `VramQueue_Reset` | clears DMA queue and OBJ tile cache |
| 08052DF8 | `VramQueue_Add` | queues source, size, destination |
| 08052E50 | `VramQueue_AddVram` | destination relative to 0x06000000 |
| 08052EB0 | `ObjTiles_Load` | cached OBJ tile allocation, queues copy, returns tile |
| 08052F94 | `VramQueue_Flush` | performs queued DMA3 copies |
| 08052FE0 | `Entity_Clear` | zeroes 0x54 byte entity |
| 08053000 | `EntityPool_Reset` | zeroes 72 entities, stores pool pointer |
| 08053034 | `Entity_Alloc` | first entity with category 0 |
| 0805305C | `Entity_UpdateAll` | calls category table 082528E0 |
| 08053098 | `Entity_DrawAll` | calls draw callback of active entities |
| 080530C4 | `Entity_UpdatePaused` | updates entities with flag 0x1000 only |
| 080530FC | `Entity_UpdateFrozen` | skips living enemies during freeze |
| 08053158 | `Entity_DrawFrozen` | draws, stopping animation of living enemies |
| 080531CC | `Entity_UnusedStub` | empty, never called; named by position |
| 080531D0 | `Entity_CountByType` | counts category and type matches |
| 08053200 | `Vec3_GetDirection8` | eight way direction and unit vector |
| 080532FC | `Vec3_GetDirection4` | four way direction and unit vector |
| 08053374 | `GlobalVars_Clear` | clears 256 halfwords |
| 08053390 | `GlobalVars_SetHigh` | writes variable 200 + index |
| 080533A0 | `GlobalVars_GetHigh` | reads variable 200 + index |
| 080533B4 | `Party_SetMemberRank` | stores per character value 0-5 |
| 080533CC | `Party_GetMemberRank` | reads per character value |
| 080533DC | `Party_IsMemberAvailable` | availability bit of character |
| 080533FC | `Party_AddMember` | sets availability bit |
| 08053410 | `Party_RemoveMember` | clears availability bit |
| 08053424 | `Party_HasSkill` | tests two bits per character |
| 08053444 | `Party_AddSkill` | sets skill bits |
| 08053458 | `Party_RemoveSkill` | clears skill bits |
| 0805346C | `Progress_SetFlag80` | sets bit 7 of skill byte |
| 0805347C | `Progress_ClearFlag80` | clears bit 7 of skill byte |
| 0805348C | `Progress_IsFlag80Set` | tests bit 7 of skill byte |
| 080534AC | `CutsceneFlags_Clear` | clears 64 seen bytes |
| 080534C8 | `CutsceneFlags_SetSeen` | sets seen bit by world, stage, number |
| 080534FC | `CutsceneFlags_CheckSeen` | id if seen, -1 not seen, -2 missing |
| 08053558 | `EventFlags_Clear` | clears 32 words |
| 08053574 | `EventFlags_Check` | index if set, else -1 |
| 080535A8 | `EventFlags_Set` | sets bit, advances stage progress or gives items |
| 080536F4 | `MapFlags_Init` | builds flag record for every map |
| 08053724 | `MapFlags_Sync` | 0 loads working copy, 1 stores back |
| 08053824 | `MapFlags_Access` | test/set object bits by type, index, operation |
| 08053AE8 | `Progress_InitNewGame` | clears flags, progress 1-1, first character |
| 08053B48 | `Progress_UnlockAll` | progress 30-30, all characters and skills |
| 08053BA8 | `Progress_GetPackedStepHigh` | step << 16 / world << 8 / stage |
| 08053BD4 | `Progress_Get` | world << 24 / stage << 16 / step |
| 08053C00 | `Progress_CheckStageCleared` | 0 if stage is behind progress, else -1 |
| 08053CD8 | `Party_SaveMembers` | copies availability bits to high nibble |
| 08053CEC | `Party_RestoreMembers` | restores saved availability bits |
| 08053D08 | `Party_FixActiveMember` | selects next available character |
| 08053D54 | `Party_SetupForStage` | forces party composition for uncleared stages |
| 08053F1C | `Progress_OnStageClear` | skills, party and key items per stage |
| 08054110 | `Party_RestoreAfterStage` | restore members and fix active character |
| 08054120 | `Progress_AdvanceStage` | moves progress to next stage or world |
| 08054324 | `Party_RestoreAt3020000` | restores members at progress 3-2 step 0 |
| 08054340 | `Progress_TryStart3030000` | both parts done: progress 3-3, destination 3-3-1 |
| 08054398 | `Progress_CheckForced3030000` | 0 when 3-3 entered with entrance 11 |
| 080543C8 | `Progress_OnCutscene1_1` | called after cutscene 1-1; adds character 1 |
| 080543DC | `Progress_OnCutscene3_1` | called after cutscene 3-1; adds character 2 |
| 080543FC | `Progress_OnCutscene7_1` | called after cutscene 7-1; member levels 4 |
| 0805441C | `Progress_OnCutscene3_0` | called after cutscene 3-0; gives AE002 |
| 0805442C | `Progress_OnCutscene5_0` | called after cutscene 5-0; character 1 equipment |
| 08054440 | `Progress_SetEnding` | progress 11-1, member levels |
| 0805447C | `Progress_SetFinal` | progress 20-0, member levels 4 |
| 080544B8 | `Progress_IsPostGame` | progress beyond 9-0 |
| 080544D0 | `Save_WriteWords` | copies words into save buffer, returns index |
| 080544F8 | `Save_WriteSection` | map, event, cutscene flags or variables |
| 0805454C | `Save_WriteProgress` | header, progress, party, shuffled sections |
| 080547DC | `Save_ReadWords` | copies words out of save buffer |
| 08054804 | `Save_ReadProgress` | restores progress, party, options, flags |
| 080549DC | `Game_CheckSoftReset` | A+B+Select+Start calls Game_SoftReset |
| 08054A00 | `System_Init` | clears system struct, keys, palette |
| 08054A2C | `System_ClearMemory` | DMA clears EWRAM, IWRAM, VRAM, palette, OAM |
| 08054AA4 | `Video_ClearVramAndPalette` | DMA clears VRAM and palette RAM |
| 08054AE0 | `Keys_Init` | clears key state, repeat 32/4 |
| 08054B18 | `Keys_SetRepeat` | stores repeat delay and interval |
| 08054B24 | `Keys_Update` | reads KEYINPUT: held, new, repeat, released |
| 08054BD4 | `Intr_DummyCallback` | empty default callback |
| 08054BD8 | `Intr_SetVBlankFlag` | INTR_CHECK = 1 |
| 08054BE4 | `Intr_ClearVBlankFlag` | clears INTR_CHECK bit 0 |
| 08054BF8 | `Intr_Init` | copies interrupt handler to IWRAM, sets vector |
| 08054C38 | `Intr_VBlank` | m4aSoundVSync, HBlank DMA restart, m4aSoundMain |
| 08054CE4 | `Intr_RunVBlankCallback` | calls stored VBlank callback |
| 08054CF8 | `Intr_SetVBlankCallback` | stores callback, dummy if null |
| 08054D14 | `Intr_WaitVBlank` | clears flag, VBlankIntrWait |
| 08054D30 | `Intr_HBlank` | acknowledges IF 2, INTR_CHECK 2 |
| 08054D44 | `Intr_ClearHBlankFlag` | clears INTR_CHECK bit 1 |
| 08054D58 | `Intr_SetHBlankCallback` | stores callback at 0x3C |
| 08054D74 | `Intr_RunHBlankCallback` | calls callback at 0x3C |
| 08054D88 | `Intr_Timer3` | calls EEPROM timer handler |
| 08054DA8 | `Intr_SetTimer3Callback` | stores handler, returns its address for EEPROM library |
| 08054DC8 | `System_Hang` | infinite loop |
| 08054DCC | `Random_SeedFromTimer` | seed & 0x7FFF, nonzero |
| 08054DF8 | `Random_Next` | LCG 0x41C64E6D |
| 08054E1C | `Random_SetState` | stores state |
| 08054E28 | `Random_GetState` | returns state |
| 08054E34 | `EnemyPalette_AssignSlot` | gives slot to all types sharing palette |
| 08054EB4 | `EnemyPalette_Reset` | clears slot table, first slot 8 |
| 08054EE4 | `EnemyPalette_Load` | loads palette for enemy type once, max slot 14 |
| 08054F2C | `EnemyPalette_GetSlot` | slot of enemy type |
| 08054F38 | `Palette_FindSlot` | slot whose 15 colours match |
| 08054F80 | `Palette_GetColor` | reads palette buffer colour |
| 08054F94 | `Palette_SetColor` | stages one colour |
| 08054FA8 | `Palette_LoadSlot` | stages 16 colours |
| 08054FD4 | `Palette_Load` | stages n palettes to BG/OBJ slot |
| 08055004 | `Palette_Init` | clears staging and buffer |
| 08055028 | `Palette_ClearBuffer` | clears 512 colours |
| 08055044 | `Palette_ApplyStaged` | copies changed colours to buffer, blacks backdrop |
| 08055090 | `Palette_CopyToHardware` | DMA buffer to 0x05000000 |
| 080550B0 | `IoRegs_Clear` | clears shadow registers |
| 080550D8 | `IoRegs_Set` | writes shadow register |
| 080550FC | `IoRegs_Get` | reads shadow register |
| 08055120 | `IoRegs_CopyToHardware` | DMA shadow to 0x04000000 |
| 08055140 | `Menu_LoadStatusIcons` | three UI pictures to OBJ VRAM |
| 0805517C | `Menu_DrawStatusIcons` | sprite per status ailment of character |
| 080551CC | `Inventory_GainWeapon` | adds weapon and marks it new |
| 08055240 | `Inventory_GainArmor` | adds armor and marks it new |
| 080552C4 | `Inventory_GainAccessory` | adds accessory and marks it new |
| 08055318 | `Inventory_GainItem` | increments new item count |
| 08055358 | `Inventory_GainKeyItem` | increments new key item count |
| 080553E0 | `Inventory_GainById` | item id string; category W/D/A/I/E dispatch |
| 08055440 | `Inventory_AddWeapon` | adds weapon by owner, max 10 |
| 080554A8 | `Inventory_AddArmor` | adds armor by owner, max 10 |
| 08055518 | `Inventory_AddAccessory` | adds accessory, max 30 |
| 08055554 | `Inventory_AddItem` | increments count within per item limit |
| 080555E0 | `Inventory_AddKeyItem` | increments or appends key item |
| 08055668 | `Inventory_AddById` | item id string; adds without new mark |
| 080556C8 | `Inventory_SetupEquipment` | clears accessories, or gives character 1 GW015/GD020 |
| 0805578C | `Menu_FixActiveCharacter` | skips characters that are not available |
| 080557FC | `Menu_CycleHighlightPalette` | palette 14 from six step table |
| 08055834 | `Menu_LoadAccessoryIcon` | owned accessory index icon and palette |
| 08055898 | `Menu_LoadItemIcon` | item index icon and palette |
| 08055900 | `Menu_LoadKeyItemIcon` | owned key item icon and palette |
| 0805597C | `Hud_LoadItemIcon` | selected item icon to BG |
| 080559E8 | `Menu_LoadWeaponIcon` | character weapon icon and palette |
| 08055A54 | `Menu_LoadArmorIcon` | character armor icon and palette |
| 08055AC4 | `Menu_DrawAccessoryBonuses` | five stat bonuses of both accessories |
| 08055D64 | `Menu_DrawGauge` | filled and empty tiles by value and maximum |
| 08055E50 | `Menu_LoadCharacterGraphics` | character with weapon, portrait files |
| 08056040 | `Inventory_InitNewGame` | three characters' defaults and starting equipment |
| 0805628C | `Menu_InitNewGame` | inventory defaults, clears result counters |
| 080562C0 | `Menu_Reset` | state 0, common tiles |
| 08056334 | `Menu_OpenSave` | state 10 |
| 0805634C | `Menu_OpenSaveFlag40` | state 10, flag 0x40 |
| 08056374 | `Menu_OpenSaveFlag100` | state 10, flag 0x100 |
| 080563A0 | `Menu_OpenResult` | state 0, stage result |
| 080563B8 | `Menu_OpenEquip` | state 2 |
| 080563D0 | `Menu_OpenShop` | finds shop list by id, state 8 |
| 08056408 | `Menu_Main` | state table 08252940, frame counter |
| 08056438 | `Menu_QueueTilemap` | copies 0x500 bytes to screen block |
| 0805644C | `Menu_ClearTilemapBuffer` | DMA clears 0x500 bytes |
| 0805646C | `Menu_DrawTileRect` | fills w x h with consecutive tiles |
| 080564CC | `Ct_LoadOnePalette` | one palette of CT file to slot |
| 080564F4 | `Ct_QueueTiles` | queues CT tiles to VRAM offset |
| 08056508 | `Ct_QueueOneTile` | queues one 32 byte tile |
| 08056520 | `Save_CalcChecksum` | 16 byte sums over 0xCA rows |
| 08056554 | `Save_VerifyChecksum` | compares 16 byte sums |
| 08056594 | `Save_WriteInventory` | inventory and equipment to save |
| 0805671C | `Save_ReadInventory` | inventory and equipment from save |
| 080568F0 | `Save_ClearBuffer` | zeroes EEPROM sized buffer |
| 08056918 | `Save_InitEeprom` | EEPROMConfigure(0x40) |
| 08056924 | `Save_EnableTimer` | EEPROMSetTimerIntr on timer 3 |
| 08056938 | `Save_DisableTimer` | clears timer 3 handler |
| 08056944 | `Save_CheckExists` | signature 0x71050702 in block 0 |
| 080569B0 | `Save_Write` | signature, slot counter, writes next slot |
| 08056B00 | `Save_WriteSlot` | packs data, checksum, EEPROM write with progress bar |
| 08056C5C | `Save_EraseHeader` | zeroes and compares block 0 |
| 08056CB8 | `Save_EraseAll` | zeroes and verifies every block |
| 08056DC8 | `Save_Load` | latest slot, reads, unpacks, verifies checksum |
| 08056EF8 | `Menu_LoadCursorGraphics` | two UI pictures with palette to OBJ |
| 08056F3C | `Menu_DrawCursor` | sprite bobbing by frame counter |
| 08056F78 | `Menu_DrawRowHighlight` | row of blended sprites by menu mode |
| 08056FF4 | `Menu_DrawCursorRow` | cursor plus row highlight |
| 08057020 | `Menu_LoadDigitTiles` | digit graphics to BG and OBJ |
| 080570A4 | `Menu_PutGlyphTile` | writes one or two tilemap cells by CpuSet |
| 0805712C | `Menu_DrawText` | glyph string to tilemap and tiles |
| 080572B4 | `Text_SkipLines` | offset after n line/end marks |
| 08057300 | `Menu_DrawNumber3` | three digit number or symbol to tilemap |
| 080574A4 | `Menu_DrawNumber8` | eight digit number, returns digit count |
| 0805765C | `Menu_DrawNumberSprites` | three digit number with sprites |
| 080576F4 | `ResultMenu_Init` | state 0: graphics for stage result |
| 08057A3C | `ResultMenu_DrawWeaponRow` | new weapon name and icon |
| 08057B4C | `ResultMenu_DrawArmorRow` | new armor name and icon |
| 08057C64 | `ResultMenu_DrawAccessoryRow` | new accessory name and icon |
| 08057D74 | `ResultMenu_DrawItemRow` | new item name, count, icon |
| 08057EB0 | `ResultMenu_DrawKeyItemRow` | new key item name, count, icon |
| 08057FFC | `ResultMenu_DrawNewItems` | pages new items, returns overflow flags |
| 080584DC | `ResultMenu_Main` | state 1: counters, choices, character switch |
| 08058CB0 | `Inventory_GetKeyItemCount` | count by id string |
| 08058CFC | `Inventory_SetKeyItemCount` | sets count by id string |
| 08058D50 | `Inventory_RemoveKeyItemById` | finds index, calls removal |
| 08058DA0 | `Party_SetActiveMember` | stores current character |
| 08058DAC | `Party_GetActiveMember` | returns current character |
| 08058DB8 | `Menu_EnableCharacter` | sets character bit in menu flags |
| 08058DD0 | `Menu_DisableCharacter` | clears character bit in menu flags |
| 08058DE8 | `Party_SetMemberLevel` | stores level, marks level-up |
| 08058E1C | `Party_GetMemberLevel` | reads stored level |
| 08058E2C | `Inventory_GetItemCount` | count of item index - 1 |
| 08058E54 | `Inventory_UseItem` | decrements count, returns remaining |
| 08058EE8 | `Inventory_RemoveWeapon` | removes index, shifts list and bits |
| 08058F58 | `Inventory_RemoveArmor` | removes index, shifts list and bits |
| 08058FD8 | `Inventory_RemoveAccessory` | shifts accessory list and new-item bits, fixes equipped indices |
| 0805912C | `Inventory_RemoveConsumable` | decrements new count f[id], else kept count e[id] |
| 08059180 | `Inventory_RemoveKeyItemSlot` | shifts key item ids and counts down |
| 080591F0 | `Inventory_RemoveItemByCode` | dispatches on category letter W/D/A/I to removers |
| 0805932C | `Inventory_DiscardNewItems` | removes all items flagged new; called on stage failure |
| 08059480 | `Item_GetPrice` | price field of record found by item code |
| 08059518 | `Item_GetName` | name text pointer of record found by item code |
| 080595A4 | `Item_GetParam` | returns record halfword selected by index k |
| 08059748 | `Inventory_GetEquippedWeaponCode` | writes 5-char code of character's equipped weapon |
| 08059794 | `Inventory_GetEquippedArmorCode` | writes 5-char code of character's equipped armor |
| 080597EC | `Inventory_GetEquippedAccessoryCode` | writes 5-char code of accessory in slot arg2 |
| 08059844 | `Inventory_UnequipAccessory` | zeroes character's accessory slot index |
| 0805985C | `Inventory_ConsumeEquippedAccessory` | removes equipped accessory from inventory, clears slot |
| 08059884 | `Item_FindIndexByCode` | searches W/D/A/I/E tables, returns index or 0xFFFF |
| 08059A54 | `Item_FindWeaponRecord` | returns weapon record pointer matching item code |
| 08059AAC | `Inventory_GetEquippedWeaponDigit` | first code digit of current character's equipped weapon |
| 08059AE0 | `Inventory_GetAccessoryAT` | sums AT bonus of both equipped accessories |
| 08059B40 | `Inventory_GetAccessorySP` | sums SP bonus of both equipped accessories |
| 08059BA0 | `Inventory_GetAccessoryDF` | sums DF bonus of both equipped accessories |
| 08059C00 | `Inventory_GetAccessoryAG` | sums AG bonus of both equipped accessories |
| 08059C60 | `Character_SetATPoints` | writes u16 at 4 of character record; used for AT |
| 08059C70 | `Character_SetSPPoints` | writes u16 at 6 of character record; used for SP |
| 08059C80 | `Character_SetDFPoints` | writes u16 at 8 of character record; used for DF |
| 08059C90 | `Character_SetAGPoints` | writes u16 at 0xA of character record; used for AG |
| 08059CA0 | `Character_GetTotalAT` | growth table column 0 plus accessory AT, min 0 |
| 08059D00 | `Character_GetTotalSP` | growth table column 1 plus accessory SP, min 0 |
| 08059D60 | `Character_GetTotalDF` | growth table column 2 plus accessory DF, min 0 |
| 08059DC8 | `Character_GetTotalAG` | growth table column 3 plus accessory AG, min 0 |
| 08059E30 | `Character_GetMaxHP` | level-based HP plus accessory HP, clamped 0-999 |
| 08059EB8 | `ItemRecord_GetField1A` | returns u16 at 0x1A (weapon AT) |
| 08059EBC | `Item_GetField1AByCode` | weapon lookup then getter of field 0x1A |
| 08059ED0 | `ItemRecord_GetField1C` | returns u16 at 0x1C (weapon SP) |
| 08059ED4 | `Item_GetField1CByCode` | weapon lookup then getter of field 0x1C |
| 08059EE8 | `ItemRecord_GetField1A_2` | duplicate getter of u16 at 0x1A |
| 08059EEC | `Item_GetField1AByCode_2` | duplicate lookup and getter of field 0x1A |
| 08059F00 | `ItemRecord_GetField1C_2` | duplicate getter of u16 at 0x1C |
| 08059F04 | `Item_GetField1CByCode_2` | duplicate lookup and getter of field 0x1C |
| 08059F18 | `Item_CompareCodes` | three-way compare of 5 code bytes |
| 08059F44 | `Inventory_SortWeaponsAscending` | quicksort of weapon indices by item code |
| 0805A04C | `Inventory_SortWeaponsDescending` | same quicksort with reversed comparisons |
| 0805A154 | `Inventory_SortArmor` | quicksort of armor indices by item code, ascending |
| 0805A264 | `Inventory_SortArmor_2` | identical armor quicksort; the one menus call |
| 0805A374 | `Inventory_SortAccessoriesAscending` | quicksort of accessory indices by item code |
| 0805A474 | `Inventory_SortAccessoriesDescending` | same quicksort with reversed comparisons |
| 0805A574 | `Menu_LoadMedalIcon` | loads icon arg0 of UI file 74, palette 5 |
| 0805A5AC | `Menu_DrawMedalIcon` | draws current character's medal icon if value above 0 |
| 0805A5E4 | `AccessoryMenu_PreviewAT` | total AT with two given accessories |
| 0805A674 | `AccessoryMenu_PreviewSP` | total SP with two given accessories |
| 0805A704 | `AccessoryMenu_PreviewDF` | total DF with two given accessories |
| 0805A7A0 | `AccessoryMenu_PreviewAG` | total AG with two given accessories |
| 0805A83C | `AccessoryMenu_PreviewHP` | max HP with two given accessories |
| 0805A8BC | `AccessoryMenu_Init` | menu state 4: loads graphics, goes to state 5 |
| 0805AAC4 | `AccessoryMenu_Update` | menu state 5: picks slot, equips accessory, draws previews |
| 0805B8FC | `OrganizeMenu_LoadCategoryButton` | loads three pieces of a category button to VRAM |
| 0805B934 | `OrganizeMenu_DrawCategoryButton` | three sprites, palette by selected flag |
| 0805B9E8 | `OrganizeMenu_HandleListInput` | moves cursor and scroll of 5-row list |
| 0805BB30 | `OrganizeMenu_DrawListCursor` | scroll arrows and row cursor sprites |
| 0805BC90 | `OrganizeMenu_Init` | menu state 6: loads graphics, goes to state 7 |
| 0805BF50 | `OrganizeMenu_CategoryInit` | substate 0: header graphics, goes to substate 1 |
| 0805BFB0 | `OrganizeMenu_CategoryUpdate` | chooses weapon/armor/accessory/item/key item; text 'organize?' |
| 0805C1D8 | `OrganizeMenu_WeaponListInit` | substate 2: resets cursor, goes to 3 |
| 0805C218 | `OrganizeMenu_WeaponListUpdate` | lists unequipped weapons; text 'choose weapon to discard' |
| 0805C478 | `OrganizeMenu_WeaponDiscardConfirm` | yes/no, removes selected weapon |
| 0805C7B8 | `OrganizeMenu_ArmorListInit` | substate 5: resets cursor, goes to 6 |
| 0805C7F8 | `OrganizeMenu_ArmorListUpdate` | lists unequipped armor; text 'choose armor to discard' |
| 0805CA68 | `OrganizeMenu_ArmorDiscardConfirm` | yes/no, removes selected armor |
| 0805CDAC | `OrganizeMenu_AccessoryListInit` | substate 8: resets cursor, goes to 9 |
| 0805CDEC | `OrganizeMenu_AccessoryListUpdate` | lists accessories nobody has equipped |
| 0805D08C | `OrganizeMenu_AccessoryDiscardConfirm` | yes/no, removes selected accessory |
| 0805D400 | `OrganizeMenu_ConsumableListInit` | substate 11: resets cursor, goes to 12 |
| 0805D440 | `OrganizeMenu_ConsumableListUpdate` | lists 7 consumables with count and maximum |
| 0805D7D0 | `OrganizeMenu_ConsumableActionSelect` | text 'use? discard?'; goes to substate 14 or 15 |
| 0805DABC | `OrganizeMenu_ConsumableUseConfirm` | yes/no, calls item use; text 'use it?' |
| 0805DDF8 | `OrganizeMenu_ConsumableDiscardConfirm` | yes/no, removes one; text 'discard it?' |
| 0805E120 | `OrganizeMenu_KeyItemListInit` | substate 16: resets cursor, goes to 17 |
| 0805E160 | `OrganizeMenu_KeyItemListUpdate` | lists E-category items with description |
| 0805E3B4 | `OrganizeMenu_Update` | menu state 7: common drawing, dispatches substate table |
| 0805E7D8 | `CustomMenu_FindEquippedPositions` | sorted list positions of equipped weapon and armor |
| 0805E8DC | `CustomMenu_FindEquippedWeaponPosition` | sorts weapons, stores position of equipped one |
| 0805E964 | `CustomMenu_FindEquippedArmorPosition` | sorts armor, stores position of equipped one |
| 0805E9FC | `CustomMenu_Init` | menu state 2: loads customize screen graphics |
| 0805ECD8 | `CustomMenu_Update` | menu state 3: equips weapon/armor, moves custom points to stats |
| 0805FEC4 | `SaveMenu_Init` | menu state 10: loads save messages, selects save/delete/broken state |
| 080601D4 | `SaveMenu_ReturnToTitleConfirm` | text 'return to title without saving?' |
| 08060344 | `SaveMenu_SaveConfirm` | menu state 11: yes/no, writes save |
| 080605E4 | `SaveMenu_DeleteConfirm` | menu state 12: two yes/no prompts, erases save |
| 080607A0 | `SaveMenu_ShowResult` | menu state 13: saved/deleted/broken message until key |
| 08060874 | `SaveData_CheckExists` | sets EEPROM timer, checks save magic |
| 08060884 | `Shop_DrawScrollArrows` | up/down arrows from scroll and shop list count |
| 080608F0 | `Shop_AddWeapon` | owner from K/G/P letter, max 10, appends index |
| 0806096C | `Shop_AddArmor` | owner from K/G/P letter, max 10, appends index |
| 080609EC | `Shop_AddAccessory` | appends accessory index, max 30 |
| 08060A58 | `Inventory_AddConsumable` | increments count unless per-item maximum reached |
| 08060B04 | `Shop_DrawCharacterPanel` | loads and draws six pieces for character arg0 |
| 08060C00 | `Shop_CopyStockToList` | copies stock indices to displayed list |
| 08060C44 | `Shop_DrawBuyList` | names and prices of five visible stock rows |
| 08060E3C | `Shop_FindStockList` | finds 4-char id in items pack file 5 |
| 08060E94 | `Shop_LoadStock` | decodes stock entries to kind and item index |
| 08060FE0 | `Shop_Init` | menu state 8: loads stock, graphics, starts music |
| 08061400 | `Item_CodesEqual` | compares 5 bytes of two codes |
| 08061428 | `Shop_MainMenuUpdate` | greeting; buy, sell, leave |
| 08061720 | `Shop_DrawWeaponInfo` | weapon picture, AT/SP bars, owner's equipped weapon |
| 08061A5C | `Shop_DrawArmorInfo` | armor picture, DF/AG bars, owner's equipped armor |
| 08061DA0 | `Shop_BuyListUpdate` | scrolls stock, shows selected item |
| 08062300 | `Shop_BuyConfirmUpdate` | buy/cancel; checks gold, adds item, pays price |
| 08062844 | `Shop_BuyThanksUpdate` | text 'thank you, anything else to buy?' |
| 0806294C | `Shop_NotEnoughGoldUpdate` | text 'not enough money' |
| 08062A34 | `Shop_InventoryFullUpdate` | text 'cannot carry any more' |
| 08062C38 | `Shop_Update` | menu state 9: draws gold, dispatches shop substates 0-11 |
| 08063000 | `Shop_LoadPortrait` | loads five OBJ pieces from shop archive entry 7 |
| 080630A0 | `Shop_DrawPortrait` | five sprites at the shop portrait position |
| 08063108 | `Shop_LoadBackground` | loads shop world's background palette, tiles, map |
| 0806317C | `Shop_BuildSellWeaponList` | unequipped weapons of current character, sorted |
| 080631E0 | `Shop_DrawSellWeaponList` | weapon names with half price |
| 080632B4 | `Shop_BuildSellArmorList` | unequipped armor of current character, sorted |
| 08063320 | `Shop_DrawSellArmorList` | armor names with half price |
| 080633F8 | `Shop_BuildSellAccessoryList` | accessories nobody has equipped, sorted |
| 080634B0 | `Shop_DrawSellAccessoryList` | accessory names with half price |
| 080635A0 | `Shop_BuildSellConsumableList` | consumables with a nonzero count |
| 080635F0 | `Shop_DrawSellConsumableList` | consumable names with half price |
| 080636D8 | `Shop_SellCharacterSelect` | text 'whose things to sell?'; sets current character |
| 08063934 | `Shop_SellCategorySelect` | weapon, armor, accessory, consumable |
| 08063B48 | `Shop_SellListUpdate` | scrolls sell list, shows offered half price |
| 08064214 | `Shop_SellConfirmUpdate` | sell/cancel; adds half price, removes item |
| 08064908 | `Shop_SellThanksUpdate` | text 'thank you, anything else to sell?' |
| 080649E0 | `Shop_CannotSellUpdate` | text 'cannot buy this'; reached when price is 0 |
| 08064B7C | `Sound_Init` | calls m4aSoundInit |
| 08064B88 | `Sound_Main` | calls m4aSoundMain |
| 08064B94 | `Sound_StopSongIfCurrent` | if song plays, starts song 0x3D4+player |
| 08064BD0 | `Sound_SetMode97FC00` | m4aSoundMode(0x97FC00) |
| 08064BE0 | `Sound_SetMode93EC00` | m4aSoundMode(0x93EC00), lower sample rate |

## Variables and tables

| Address | Name | Evidence |
|---|---|---|
| 02000000 | `gDecompressionBuffer` | menu pack files are decompressed here |
| 0202D000 | `gSeenEventFlags` | bit per event, tested when building event replay list |
| 0202F440 | `gHBlankDmaBuffers` | two scanline scroll tables |
| 0202FC40 | `gVramQueue` | source, size, destination records |
| 02031440 | `gGlobalVars` | 256 halfwords, saved |
| 02031640 | `gEventFlags` | 32 words of bits |
| 020316C0 | `gSharedWork` | cleared and reused as menu work, boss data, register backup |
| 0203170C | `gChainLinks` | ten links of 0x54 bytes, used by ChainLink functions |
| 020317C8 | `gFloorGridFlags` | 16x16 cell flags at work 0x108 |
| 020356C0 | `gMapFlags` | 8 byte record per map |
| 02035EC0 | `gSprites` | 72 sprites of 28 bytes |
| 0203FB60 | `gMPlayInfoBgm` | m4a player 1, faded by menus as music |
| 0203FBA0 | `gCutsceneMusicPlayerAlt` | player faded for music id 0x18 |
| 03000000 | `gWorldMapObjects` | object list work, set by init objects |
| 03000004 | `gWorldMapWork` | pointer to world map work memory |
| 03000008 | `gWorldMapProgress` | saved with AMSD tag, world and node |
| 0300000C | `gWorldMapFinishedStage` | masked progress id in advance function |
| 03000010 | `gWorldMapNextNode` | next node id in advance function |
| 03000018 | `gWorldMapExitCode` | four-character destination string |
| 03000030 | `gStoryDebugActor` | actor index of debug editor |
| 03000032 | `gStoryDebugField` | field index of debug editor |
| 03000034 | `gStoryWork` | pointer to story buffer list |
| 03000038 | `gCutsceneCmdS16` | current command viewed with one s16 argument |
| 0300003C | `gCutsceneCmdU16` | current command viewed with one u16 argument |
| 03000040 | `gCutsceneCmdS16x2` | current command viewed with two 16-bit arguments |
| 03000044 | `gCutsceneCmdBytes` | current command viewed with byte arguments |
| 03000054 | `gSceneSelection` | world<<16 / stage<<8 / scene |
| 0300005C | `gCutsceneModeState` | index into mode function table; 0 when finished |
| 0300006C | `gCutsceneWork` | work pointers returned by first allocation |
| 03000074 | `gCutsceneWorkSize` | sizes returned by work setup calls |
| 03000078 | `gSpriteUsed` | 72 use flags of sprite pool |
| 030000C0 | `gSpriteAffineAttr1` | matrix index << 9, ored into attr1 |
| 030000C2 | `gSpriteAffineAttr0` | affine 0x100 or double-size 0x300 bits |
| 030000C8 | `gSpritePaletteMap` | palette indices already assigned, 0xFF free |
| 030001D0 | `gStatsUsed` | 72 allocation flags |
| 03000218 | `gEntities` | pool of 72 entities, stride 0x54 |
| 030019B8 | `gProgressWorld` | story progress world |
| 030019B9 | `gProgressStage` | story progress stage |
| 030019BA | `gProgressStep` | story progress step or bits |
| 030019BC | `gPartySkills` | two skill bits per character |
| 030019BD | `gPartyMembers` | availability bits, saved copy in high nibble |
| 030019BE | `gPartyMemberRanks` | value 0-5 per character |
| 030019C4 | `gMapFlagCount` | number of map flag records |
| 030019C8 | `gRandomState` | LCG state |
| 030019D0 | `gEnemyPaletteSlots` | palette slot per enemy type |
| 03001A84 | `gNextEnemyPaletteSlot` | starts at 8 |
| 03001A88 | `gPaletteStaging` | colour with changed flag, 8 bytes |
| 03002A88 | `gPaletteBuffer` | DMA source for palette RAM |
| 03002E88 | `gIoRegBuffer` | shadow LCD registers |
| 03002F8C | `gResultMenuTimer` | frame counter of new item list |
| 03002F90 | `gResultMenuScroll` | first row of new item list |
| 03003060 | `gTimeScaleFriction` | 0x100 normal, 0x60 slow; used by friction |
| 03003070 | `gBossState` | player mask, pending kill, elapsed boss time |
| 03003080 | `gTimeScale` | 0x100 normal, 0xA0 slow; scales velocities, durations |
| 03003084 | `gStoryScript` | script pointer used by story start |
| 03003090 | `gDebugCharacterStats` | 12 bytes per character edited by debug menu |
| 030030C0 | `gDebugAttackParams` | 12 values of ATK CALC PARAM screen |
| 03003100 | `gCharacterRecords` | 0x6C byte record per character: hp, gauge, level, exp |
| 03003250 | `gTileQueue` | queued VRAM tile runs ended by 0xFFFF |
| 03003654 | `gTileQueueLength` | halfword index into tile queue |
| 03003660 | `gShopId` | shop id characters |
| 03003670 | `gGameState` | mode at 0, current map 0xCC, screen size 0xE4, entity array 0x130 |
| 0300367C | `gMapLayers` | layer structs used by map loading and scrolling |
| 03003820 | `gLayerTilemapDma` | per layer streamed tilemap source |
| 03003830 | `gStatsPool` | 72 stats blocks of 72 bytes |
| 03004C70 | `gOamNodes` | depth list nodes of 12 bytes |
| 03005270 | `gObjTileCacheCount` | entries in OBJ tile cache |
| 03005274 | `gVramQueueCount` | queued copies |
| 03005680 | `gOamBuffer` | DMA source for OAM |
| 03005A80 | `gOamCount` | sprites written to buffer |
| 03005A84 | `gOamNodeCount` | depth list nodes used |
| 03005A88 | `gObjTilesUsed` | OBJ tiles allocated this frame |
| 03005A90 | `gOamDepthLists` | 288 list heads by depth |
| 03005F14 | `gObjTileDest` | next OBJ VRAM address, reset 0x06010000 |
| 03005F18 | `gOamAffineIndex` | next free affine matrix |
| 03005F60 | `gInput` | held keys 0x08, pressed 0x0A, repeat 0x0C |
| 030061D0 | `gIntrHandlerRam` | IWRAM copy of interrupt handler |
| 030069D0 | `gMenu` | menu state plus inventory |
| 030069E4 | `gMenuCharacters` | per character blocks, stride 0xA4 |
| 03006E10 | `gShop` | stock indices, kinds, list, mode, shop id string |
| 08068024 | `gEntity3DTrailOffsets` | X/Z trail offset per direction |
| 08068064 | `gEntity3DMuzzleOffsets` | two X/Z spawn offsets per direction for Entity71 |
| 080680E4 | `gEntity3DActionChances` | random action by remaining HP quarter, type 3D |
| 08068104 | `gEntity8DActionChances` | random action by remaining HP quarter, other type |
| 08068124 | `gEntity80PreviewStateFuncs` | preview state function table |
| 0806813C | `gEntity62DirectionVelocities` | X/Z velocity per 4-way direction |
| 0806815C | `gDirectionAngles` | 40 60 80 A0 C0 E0 00 20 |
| 08068164 | `gWallSlideDir1UpTiles` | direction 1, tile above |
| 08068174 | `gWallSlideDir1RightTiles` | direction 1, tile at X+32 |
| 08068184 | `gWallSlideDir3DownTiles` | direction 3, tile at Z+32 |
| 08068194 | `gWallSlideDir3RightTiles` | direction 3, tile at X+32 |
| 080681A4 | `gWallSlideDir5LeftTiles` | direction 5, tile at X-32 |
| 080681B4 | `gWallSlideDir5DownTiles` | direction 5, tile at Z+32 |
| 080681C4 | `gWallSlideDir7LeftTiles` | direction 7, tile at X-32 |
| 080681D4 | `gWallSlideDir7UpTiles` | direction 7, tile at Z-32 |
| 080681E4 | `gWallSlideBottomRightDirs` | directions for diagonal tile 2/7 |
| 080681EC | `gWallSlideBottomLeftDirs` | directions for diagonal tile 3/8 |
| 080681F4 | `gWallSlideTopRightDirs` | directions for diagonal tile 4/9 |
| 080681FC | `gWallSlideTopLeftDirs` | directions for diagonal tile 5/10 |
| 08068204 | `gWallShapeFuncs` | 16 shape handlers by tile |
| 08068244 | `gWallTypeFuncs` | 16 type handlers by tile |
| 08068284 | `gHighWallShapeEdges` | blocked edges per shape, high wall sweep |
| 080682C4 | `gHighWallTileShapes` | tile to shape, tiles 1 to 5 open |
| 080682D4 | `gAllWallShapeEdges` | blocked edges per shape, all wall sweep |
| 08068314 | `gAllWallTileShapes` | tile to shape, tiles 1 to 5 included |
| 0806833C | `gEntity33BestiaryPartAnims` | animation of each 0x6C sprite in preview |
| 08068340 | `gEntity3FAngles` | six angles 60 degrees apart, picked at random |
| 0806834C | `gEntity59SegmentAnims` | animation number by segment index |
| 08068354 | `gEntity0BAnimIds` | animation numbers per variant 0B/0D/0F |
| 08068360 | `gEntity3AState1ActionTable` | random next action, rows chosen by minion count |
| 08068378 | `gEntity3AMinionWaves` | pairs per wave, 0xFF ends, used by State1_Sub9 |
| 08068384 | `gEntity3APartAnimIds` | animations of parts 77/78 per pose and broken part |
| 08068390 | `gEntity3AGrabOffsets` | per-direction xyz offset of held player |
| 080683C0 | `gEntity3AShotDirOffsets` | per-direction offset for spawning type 98 |
| 080683D0 | `gEntity3AState3ActionTable` | 2x8 table copied for action choice in State3_Sub2 |
| 080683E0 | `gEntity35PullOffsets` | per-direction point toward which players are pulled |
| 08068400 | `gEntity3CActionTable` | table copied for action choice in Entity3C_State3 |
| 08068460 | `gEntity1CJumpOffsets` | per-direction xz jump distance |
| 08068480 | `gEntityAttackTable` | 0x24-byte records pointed to by stats+4 |
| 08068654 | `gDirectionSearchOrder8` | offsets tried by 8-way search |
| 08068664 | `gDirectionSearchOrder4` | offsets tried by 4-way search |
| 0806866C | `gPowersOfTen` | divisors in number formatting |
| 0806868C | `gBestiaryPicturePositions` | tile x,y of six pictures |
| 08068698 | `gBestiaryUnknownText` | printed when stats are locked |
| 080686A0 | `gBestiaryRankText1` | stat category 1 string |
| 080686A8 | `gBestiaryRankText2` | stat category 2 string |
| 080686B0 | `gBestiaryRankText3` | stat category 3 string |
| 080686B8 | `gBestiaryRankTextDefault` | string for other categories |
| 080686C0 | `gDirectionVectors` | eight vectors of length 256 |
| 08068720 | `gEntityTypes` | spawn/update pointers and animation data |
| 08068FA8 | `gWorldMapStatusColors` | three colours per character status |
| 08068FC8 | `gWorldMapOverviewRanges` | start and end entries per world |
| 08068FF8 | `gStoryDebugTextCall` | string CALL |
| 08069000 | `gStoryDebugTextPosX` | string POSX |
| 08069008 | `gStoryDebugTextPosY` | string POSY |
| 08069010 | `gStoryDebugTextRot` | string ROT |
| 08069014 | `gStoryDebugTextC` | string C |
| 08069018 | `gStoryDebugTextTime` | string TIME |
| 08069020 | `gCutsceneSoundSongs` | 104 song numbers |
| 080690F0 | `gCutsceneMusicSongs` | 29 song numbers |
| 0806912A | `gCutsceneLoopSoundSongs` | 17 song numbers |
| 0806914C | `gDebugTextCursor` | string X |
| 08069150 | `gDebugTextLvl` | string LVL |
| 08069154 | `gDebugTextSkl` | string SKL |
| 08069158 | `gDebugTextAtk` | string ATK |
| 0806915C | `gDebugTextDeadly` | string DEADLY |
| 08069164 | `gDebugTextDef` | string DEF |
| 08069168 | `gDebugTextDex` | string DEX |
| 0806916C | `gDebugTextAtkMax` | string ATK MAX |
| 08069174 | `gDebugTextDeadlyMax` | string DEADLY MAX |
| 08069180 | `gDebugTextDefMax` | string DEF MAX |
| 08069188 | `gDebugTextDexMax` | string DEX MAX |
| 08069190 | `gDebugTextWeaponNum` | string WEAPON NUM |
| 0806919B | `gDebugKlonoaWeaponNames` | 18 strings KAZE, SWORD1, HAMMER1... |
| 080692BB | `gDebugGuntzWeaponNames` | 16 strings BULLET, BAZOOKA, MPOD... |
| 080693BB | `gDebugPangoWeaponNames` | 16 strings NORMAL BOMB, PINEAPPLE... |
| 080694BC | `gDebugTextAtkParam` | string ATK |
| 080694C4 | `gDebugTextKlonoa` | string KLONOA |
| 080694CC | `gDebugTextGuntz` | string GUNTZ |
| 080694D4 | `gDebugTextPango` | string PANGO |
| 080694DC | `gDebugTextAtkCalcParam` | string ATK CALC PARAM |
| 080694EC | `gItemCharacterLetters` | letters KGPAE indexed by item id nibble |
| 080694F1 | `gItemCategoryLetters` | letters WDAIE indexed by item id nibble |
| 080694F8 | `gShotVelocities` | x,y,z velocity per direction |
| 08069558 | `gShotMuzzleOffsets` | x,y,z spawn offset per direction |
| 08069838 | `gKlonoaWalkVelocities` | eight direction x,y,z vectors, speed 448 |
| 080699B8 | `gPangoWalkTable1` | first table of Pango walk motion helper |
| 08069A78 | `gDir8Vectors` | eight direction x,y,z vectors, length 512 |
| 08069B98 | `gEmptyAccessoryId` | string AA000, marks empty accessory slot |
| 08069BA0 | `gGaugeTileOffsets` | 50 rows of 7 tile offsets for bars |
| 08069D00 | `gZeroTiles` | zero filled source for clearing tiles |
| 08069D44 | `gInnPrices` | s32 price per town and stay |
| 08069DA4 | `gInnGiftItems` | two item id strings per inn |
| 08069F24 | `gPressStartString` | PRESS START BUTTON |
| 08069F38 | `gSoundTestTracks` | song number and length in frames, 38 tracks |
| 0806A198 | `gZeroTilemapRow` | zero filled source for clearing map rows |
| 0806A1D8 | `gKlonoaShotVelocities` | eight direction x,y,z vectors, speed 1024 |
| 0806A238 | `gKlonoaShotHoldOffsets` | shot offsets from owner by direction, two sets |
| 0806A2F8 | `gKlonoaShot3RadiusDivisors` | six divisors of sine per orbit phase |
| 0806A310 | `gBombThrowVelocities` | eight thrown bomb velocities |
| 0806A410 | `gBlankTilemapRow` | source for clearing 22 tile rows |
| 0806A63C | `gDirectionOffsets` | eight vectors, 8 pixel length |
| 0806A69C | `gDirectionVectors2` | eight unit vectors, 256 length |
| 0806A6FC | `gPickupScatterVectors` | eight direction vectors, length 362 |
| 0806A82C | `gSineTable` | indexed by angle, +0x40 for cosine |
| 0806AAEC | `gShopIdW511` | string 'W511', shop with medal message |
| 0806AAF4 | `gShopIdW721` | string 'W721', shop with medal message |
| 0806AAFC | `gShopIdA721` | string 'A721', shop with medal message |
| 0824FF7C | `gEntity09Animations` | animation numbers stored in data 8 by Entity09_Spawn |
| 0824FF80 | `gEntity0AAnimations` | animation numbers stored in data 8 by Entity0A_Spawn |
| 0824FF84 | `gEntity09StateFuncs` | state table called by Entity09_Update |
| 0824FFD4 | `gEntity8BStateFuncs` | state table called by Entity8B_Update |
| 0824FFE8 | `gEntity97StateFuncs` | state table called by Entity97_Update |
| 0824FFF8 | `gEntity8EStateFuncs` | state table called by Entity8E_Update |
| 0825000C | `gEntity3DStateFuncs` | state table called by Entity3D_Update |
| 08250074 | `gEntity7CAnimations` | animation by action and remaining parts |
| 08250084 | `gEntity7CStateFuncs` | Entity7C state table |
| 082500B0 | `gEntity7DStateFuncs` | Entity7D state table |
| 082500D0 | `gEntity80StateFuncs` | Entity80 state table |
| 08250104 | `gEntity86Animations` | animation numbers for types 86 and 87 |
| 08250108 | `gEntity86StateFuncs` | Entity86 state table |
| 08250134 | `gEntity87StateFuncs` | Entity86 table with Entity87_State5 |
| 08250160 | `gEntity88StateFuncs` | Entity88 state table |
| 08250170 | `gEntity1FStateFuncs` | Entity1F state table |
| 08250190 | `gEntity21StateFuncs` | Entity21 state table |
| 082501B4 | `gEntity51StateFuncs` | Entity51 state table |
| 082501CC | `gEntity62StateFuncs` | Entity62 state table |
| 0825020C | `gWallSlideFuncs` | slide handlers by tile type |
| 0825024C | `gEntity11StateFuncs` | Entity11 state table |
| 08250284 | `gEntity46StateFuncs` | state table called by Entity46_Update |
| 0825029C | `gEntity39State1Funcs` | substate table of Entity39 state 1 |
| 082502AC | `gEntity39State2Funcs` | substate table of Entity39 state 2 |
| 08250304 | `gEntity39State3Funcs` | substate table of Entity39 state 3 |
| 08250378 | `gEntity39State4Funcs` | substate table of Entity39 state 4 |
| 0825038C | `gEntity39StateFuncs` | Entity39 state table |
| 082503A0 | `gEntity70StateFuncs` | Entity70 state table |
| 082503B4 | `gEntity74StateFuncs` | Entity74 state table |
| 082503D0 | `gEntity73FrameCentres` | x/y centre per frame, subtracted from scroll |
| 082503F0 | `gEntity73StateFuncs` | state dispatch table |
| 0825042C | `gEntityA3StateFuncs` | state dispatch table |
| 0825043C | `gEntity6CPartOffsets` | x/z offsets of the four drawn sprites |
| 08250444 | `gEntity33StateFuncs` | state dispatch table |
| 08250458 | `gEntity2DAnimSet` | animation numbers of types 0x2D-0x2F |
| 0825045B | `gEntity30AnimSet` | animation numbers of types 0x30/0x4A/0x4B |
| 08250460 | `gEntity2AStateFuncs` | state dispatch table |
| 082504AC | `gEntity26StateFuncs` | state dispatch table |
| 082504F8 | `gEntity14AnimSet` | animation numbers of types 0x14-0x17 |
| 082504FC | `gEntity18AnimSet` | animation numbers of types 0x18/0x48/0x49 |
| 08250500 | `gEntity14StateFuncs` | state dispatch table |
| 0825052C | `gEntity2DShotOffsetsA` | per-direction x/z projectile start offsets |
| 0825054C | `gEntity2DShotOffsetsB` | per-direction x/z projectile start offsets |
| 0825056C | `gEntity2DStateFuncs` | state dispatch table |
| 08250598 | `gEntity27StateFuncs` | state dispatch table |
| 082505E4 | `gEntity3FState1SubFuncs` | substate dispatch table |
| 082505F4 | `gEntity3FState2SubFuncs` | substate dispatch table |
| 0825066C | `gEntity3FState3SubFuncs` | substate dispatch table |
| 082506BC | `gEntity3FState4SubFuncs` | substate dispatch table |
| 08250704 | `gEntity3FState5SubFuncs` | substate dispatch table |
| 08250714 | `gEntity3FStateFuncs` | state dispatch table |
| 0825072C | `gEntity3EStateFuncs` | state dispatch table |
| 08250790 | `gEntity57State1SubFuncs` | substate dispatch table |
| 082507C0 | `gEntity58State2SubFuncs` | substate dispatch table |
| 082507E0 | `gEntity58StateFuncs` | state dispatch table |
| 082507EC | `gEntity57State2SubFuncs` | substate dispatch table |
| 08250814 | `gEntity57StateFuncs` | state dispatch table |
| 08250820 | `gEntity8CParticleAnims` | five animations picked at random |
| 08250828 | `gEntity06StateFuncs` | state dispatch table |
| 08250858 | `gEntity37StateFuncs` | state dispatch table |
| 08250884 | `gDollPrizeTable` | doll threshold plus item id, 8 bytes, ends -1 |
| 08250886 | `gDollPrizeItemIds` | item id field of prize table, stride 8 |
| 0825090C | `gDollExchangeMenuStates` | next state per menu choice: 12, 10, 11 |
| 08250910 | `gDollExchangeStateFuncs` | doll exchange state dispatch table |
| 0825095C | `gEntity3BStateFuncs` | state dispatch table |
| 0825097C | `gEntity23StateTable` | indexed by state in Entity23_Update |
| 082509C0 | `gEntity0DStateTable` | passed by Entity0D_Update to common update |
| 082509E4 | `gEntity0FStateTable` | passed by Entity0F_Update to common update |
| 08250A08 | `gEntity0BStateTable` | passed by Entity0B_Update to common update |
| 08250A2C | `gTimeAttackPictureFiles` | two bytes per course: UI file and index |
| 08250A3C | `gTimeAttackCourseCounterIds` | per course index of saved counter |
| 08250A44 | `gTimeAttackMapDigits` | per course third character of V map code |
| 08250A4C | `gTimeAttackRecordOffsets` | per course index of saved best time |
| 08250A54 | `gTimeAttackMainChoiceStates` | next state per choice entry |
| 08250A58 | `gTimeAttackStateTable` | indexed by menu state in TimeAttack_Update |
| 08250AA8 | `gEntity01AnimIds` | animation numbers stored in entity 01 data |
| 08250AAC | `gEntity01StateTable` | indexed by state in Entity01_Update |
| 08250AF0 | `gEntity3AState1SubTable` | indexed by substate in Entity3A_State1 |
| 08250B60 | `gEntity3AShotOffsets` | s8 xyz spawn offsets of type 7A per part |
| 08250B68 | `gEntity3AState2SubTable` | indexed by substate in Entity3A_State2 |
| 08250BB4 | `gEntity3AState3SubTable` | indexed by substate in Entity3A_State3 |
| 08250C6C | `gEntity3AStateTable` | indexed by state in Entity3A_Update |
| 08250C7C | `gEntity6DStateTable` | indexed by state in Entity6D_Update |
| 08250C90 | `gEntity7AStateTable` | indexed by state in Entity7A_Update |
| 08250CA4 | `gEntity83StateTable` | indexed by state in Entity83_Update |
| 08250CBC | `gEntity89OffsetsAnim16` | per-direction offset for owner animation 16 |
| 08250CCC | `gEntity89OffsetsAnim11` | per-direction offset for owner animation 11 |
| 08250CDC | `gEntity89OffsetsDefault` | per-direction offset for owner animations 0,2,4,6,7 |
| 08250CEC | `gEntity89OffsetsAnim10` | per-direction offset for owner animation 10 |
| 08250CFC | `gEntity89OffsetAnim8` | offset for owner animations 8 and 9 |
| 08250CFE | `gEntity89OffsetAnim18` | offset for owner animation 18 |
| 08250D00 | `gEntity35StateTable` | indexed by state in Entity35_Update |
| 08250D30 | `gEntity3CStateTable` | indexed by state in Entity3C_Update |
| 08250D98 | `gEntity6AStateTable` | indexed by state in Entity6A_Update |
| 08250DB0 | `gEntity1CStateTable` | indexed by state in Entity1C_Update |
| 08250DD4 | `gEventReplayStateTable` | indexed by menu state in EventReplay_Update |
| 08250E00 | `gEntity31StateTable` | indexed by state in Entity31_Update |
| 08250E24 | `gEntity19States` | state functions |
| 08250E38 | `gEntity5FStates` | state functions |
| 08250E50 | `gEntity36States` | state functions |
| 08250E78 | `gEntity03States` | state functions |
| 08250EA8 | `gTopicMenuStates` | state functions |
| 08250EC8 | `gEnemyPaletteGroups` | enemy types sharing one palette |
| 08251008 | `gBestiaryStates` | state functions |
| 08251050 | `gLcdShadowRegOffsets` | 18 register offsets |
| 08251074 | `gStoryTextStates` | state functions |
| 0825135C | `gCutsceneCommandTables` | four handler tables indexed by primary |
| 08251370 | `gCutsceneModeFuncs` | mode functions indexed by state |
| 08251388 | `gEnemyAnimationsPackPtr` | points to enemy animations pack 0x08399F10 |
| 0825138C | `gGameplayPackPtr` | points to gameplay pack 0x088FDA70 |
| 082513A0 | `gPangoAttackData` | 36-byte attack records, first word attack type |
| 082513C4 | `gPangoPunchAttackData` | record 1, used for punch in state 6 |
| 0825149C | `gPangoBomb2ExplosionAttack` | attack data set on explosion |
| 082514C0 | `gPangoBomb3ExplosionAttack` | attack data set on explosion |
| 082514E4 | `gPangoBomb4ExplosionAttack` | attack data set on explosion |
| 08251508 | `gPangoBomb5ExplosionAttack` | attack data set on explosion |
| 08251574 | `gPangoSpecial2AttackData` | record used during special 2 |
| 082515BC | `gPangoIdleFuncs` | idle state functions |
| 082515C4 | `gPangoWalkFuncs` | walk state functions |
| 082515CC | `gPangoAttackStartFuncs` | by attack type |
| 082515E4 | `gPangoAttackFuncs` | attack substates |
| 08251610 | `gPangoKnockbackFuncs` | knockback substates |
| 0825161C | `gPangoDeathFuncs` | death substates |
| 08251624 | `gPangoStatus6Funcs` | state 6 substates |
| 08251634 | `gPangoStatus7Funcs` | state 7 substates |
| 08251640 | `gPangoStatus8Funcs` | state 8 substates |
| 0825164C | `gPangoStatus9Funcs` | state 9 substates |
| 08251658 | `gPangoStatus10Funcs` | state 10 substates |
| 08251664 | `gPangoSpecial1Funcs` | state 11 substates |
| 08251688 | `gPangoSpecial2Funcs` | state 12 substates |
| 0825169C | `gPangoStateFuncs` | Pango states 1-12 |
| 082516D0 | `gDebugMenuTop` | y position of first text line |
| 082516D4 | `gDebugMenuFuncs` | debug menu states |
| 082516E0 | `gEntity07Funcs` | type 7 by subtype |
| 082516E8 | `gEffectSpreadFuncs` | effect subtype 1 states |
| 082516F4 | `gHitParticleFuncs` | effect subtype 2 states |
| 08251700 | `gPortraitChangeFuncs` | effect subtype 3 states |
| 0825170C | `gDefeatEffectFuncs` | effect subtype 4 states |
| 0825171C | `gScreenShakeFuncs` | effect subtype 5 states |
| 08251728 | `gPlayerWarpFuncs` | effect subtype 6 states |
| 0825173C | `gPaletteAnimFuncs` | effect subtype 7 states |
| 08251754 | `gCharSwitchFuncs` | effect subtype 8 states |
| 08251760 | `gPlayerEffectFuncs` | effect subtype 9 states |
| 0825176C | `gChargeEffectFuncs` | effect subtype 10 states |
| 0825177C | `gEnemyStopTimerFuncs` | effect subtype 11 states |
| 08251788 | `gScreenTransitionFuncs` | effect subtype 12 states |
| 08251798 | `gSectionSpawnerFuncs` | effect subtype 13 states |
| 082517A0 | `gDelayedVoiceFuncs` | effect subtype 14 states |
| 082517A8 | `gDelayedMapExitFuncs` | effect subtype 15 states |
| 082517B0 | `gEntity02Funcs` | type 2 effects by subtype |
| 082517F0 | `gLockedDoorFuncs` | object subtype 1 states |
| 082517FC | `gSectionClearFuncs` | object subtype 2 states |
| 08251804 | `gPickupFuncs` | object subtype 3 states |
| 0825181C | `gItemBoxFuncs` | object subtype 4 states |
| 0825182C | `gExitDoorFuncs` | object subtype 5 states |
| 08251844 | `gTimeLimitFuncs` | object subtype 6 states |
| 08251854 | `gMapPropSubFuncs` | single empty prop function |
| 08251858 | `gMapPropFuncs` | by prop kind |
| 0825187C | `gEntity0EFuncs` | type 14 objects by subtype |
| 0825189C | `gMapTriggerFuncs` | by map object type |
| 082518E8 | `gBulletFuncs` | bullet states |
| 082518FC | `gBazookaFuncs` | bazooka states |
| 08251910 | `gMpodFuncs` | MPOD missile states |
| 08251930 | `gFlameFuncs` | flame states |
| 0825193C | `gLaserFuncs` | laser states |
| 08251948 | `gScatterBombFuncs` | shot kind 8 states |
| 0825195C | `gGuntzShot11States` | state handlers |
| 0825196C | `gGuntzShotSpawners` | spawner by attack type |
| 0825199C | `gGuntzShotUpdates` | update by shot type |
| 082519CC | `gCharacterVoiceSongs` | song numbers, 3 characters per voice line |
| 08251A38 | `gPlayerStateRequestHandlers` | handlers by request kind, Klonoa/Guntz/Pango columns |
| 08251AA8 | `gPlayerUpdates` | update by player entity subtype |
| 08251AC8 | `gSpeechTextStates` | state handlers |
| 08251AD8 | `gHudObjectUpdates` | update by HUD object subtype |
| 08251AE4 | `gEnemyGaugeStates` | state handlers |
| 08251AF4 | `gInnStates` | state handlers |
| 08251B50 | `gTitleStates` | state handlers |
| 08251B8C | `gPressStartLetterStates` | state handlers |
| 08251B98 | `gTitleSparkStates` | state handlers |
| 08251BA4 | `gSoundTestStates` | state handlers |
| 08251BB8 | `gScreenTransitionStates` | state handlers |
| 08251BC8 | `gLogoStates` | state handlers |
| 08251BF8 | `gScreenObjectUpdates` | update by screen object subtype |
| 08251C1C | `gCoinStates` | state handlers |
| 08251C2C | `gExpOrbStates` | state handlers |
| 08251C3C | `gPickupUpdates` | update by pickup kind |
| 08251C58 | `gKlonoaAttacks` | 36 byte attack records indexed by attack type |
| 08251C7C | `gKlonoaTornadoAttackData` | attack record used during Tornado Attack |
| 08251CA0 | `gKlonoaThunderHurricaneData` | attack record used during Thunder Hurricane |
| 08251D30 | `gKlonoaAttack6Data` | record 6 of attack table, 36 byte stride |
| 08251D78 | `gKlonoaAttack8Data` | record 8 of attack table, 36 byte stride |
| 08251DE4 | `gKlonoaAttack11Data` | record 11 of attack table, 36 byte stride |
| 08251E2C | `gKlonoaAttack13Data` | record 13 of attack table, 36 byte stride |
| 08251E74 | `gKlonoaAttack15Data` | record 15 of attack table, 36 byte stride |
| 08251E98 | `gKlonoaAttack16Data` | record 16 of attack table, 36 byte stride |
| 08251EE0 | `gKlonoaIdleStates` | substate handlers |
| 08251EE8 | `gKlonoaWalkStates` | substate handlers |
| 08251EF0 | `gKlonoaAttackStarters` | attack start by attack type |
| 08251F3C | `gKlonoaAttackStates` | 37 attack substate handlers |
| 08251FD0 | `gKlonoaKnockbackStates` | substate handlers |
| 08251FDC | `gKlonoaDeadStates` | substate handlers |
| 08251FE4 | `gKlonoaHeldStates` | substate handlers |
| 08251FF4 | `gKlonoaPushedStates` | substate handlers |
| 08252000 | `gKlonoaLockedStates` | substate handlers |
| 0825200C | `gKlonoaState9States` | substate handlers |
| 08252018 | `gKlonoaState10States` | substate handlers |
| 08252024 | `gKlonoaTornadoAttackStates` | substate handlers |
| 08252048 | `gKlonoaThunderHurricaneStates` | substate handlers |
| 0825205C | `gKlonoaStates` | main state handlers |
| 08252090 | `gKlonoaShot1States` | state handlers |
| 082520A8 | `gKlonoaShot2States` | state handlers |
| 082520C0 | `gKlonoaShot3States` | state handlers |
| 082520D8 | `gKlonoaShot6States` | state handlers |
| 08252120 | `gKlonoaAttack5Funcs` | substate handlers |
| 0825212C | `gKlonoaAttack7Funcs` | substate handlers |
| 0825213C | `gKlonoaAttackSpawnFuncs` | spawn per attack type |
| 0825215C | `gKlonoaAttackUpdateFuncs` | update per attack type |
| 0825217C | `gPangoBomb2Funcs` | substate handlers |
| 08252194 | `gPangoBomb3Funcs` | substate handlers |
| 082521AC | `gPangoBomb4Funcs` | substate handlers |
| 082521C4 | `gPangoBomb5Funcs` | substate handlers |
| 082521DC | `gPangoBomb12Funcs` | substate handlers |
| 082521F4 | `gPangoBomb13Funcs` | substate handlers |
| 082521FC | `gPangoBombSpawnFuncs` | spawn per attack data type |
| 08252234 | `gPangoBombUpdateFuncs` | update per state |
| 0825226C | `gStageTitleFuncs` | stage title states |
| 08252298 | `gPauseMenuPageFuncs` | menu page handlers |
| 082522BC | `gPauseMenuCloseFuncs` | close substates |
| 082522C8 | `gPauseMenuFrameStepFuncs` | frame step substates |
| 082522D4 | `gPauseMenuStateFuncs` | pause menu states |
| 082522E8 | `gEntityCat9UpdateFuncs` | update per type |
| 08252304 | `gGuntzAttackData` | 36 byte attack records by weapon level |
| 08252328 | `gGuntzState6Attack` | attack data for state 6 hit |
| 08252400 | `gBazookaExplosionAttackData` | attack record set when bazooka explodes |
| 08252424 | `gGuntzSpecial1Attack` | attack data for special 1 shots |
| 08252448 | `gScatterBombExplosionAttackData` | attack record set when scatter bomb explodes |
| 0825246C | `gGuntzSpecial2Attack` | attack data for special 2 hits |
| 082524D8 | `gGuntzIdleFuncs` | substate handlers |
| 082524E0 | `gGuntzWalkFuncs` | substate handlers |
| 082524E8 | `gGuntzBeginAttackFuncs` | per attack data type |
| 08252510 | `gGuntzAttackFuncs` | substate handlers |
| 0825254C | `gGuntzKnockbackFuncs` | substate handlers |
| 08252558 | `gGuntzDeadFuncs` | substate handlers |
| 08252560 | `gGuntzState6Funcs` | substate handlers |
| 08252570 | `gGuntzState7Funcs` | substate handlers |
| 0825257C | `gGuntzState8Funcs` | substate handlers |
| 08252588 | `gGuntzState9Funcs` | substate handlers |
| 08252594 | `gGuntzState10Funcs` | substate handlers |
| 082525A0 | `gGuntzSpecial1Funcs` | substate handlers |
| 082525C4 | `gGuntzSpecial2Funcs` | substate handlers |
| 082525D8 | `gGuntzStateFuncs` | state handlers |
| 082526C0 | `gAttackOriginOffsets` | offset tables by attack data range |
| 082526D0 | `gSoundPlayers` | m4a player pointers by mask bit |
| 08252814 | `gGameModeFuncs` | function lists per game mode |
| 08252870 | `gTileCollisionFuncs` | shape test per collision value |
| 082528C8 | `gBgScrollFuncs` | scroll function per layer type |
| 082528DC | `gMapPack` | pointer to KW maps pack |
| 082528E0 | `gEntityUpdateFuncs` | update function per category |
| 08252934 | `gHighlightPaletteCycle` | palette indices for highlight |
| 08252940 | `gMenuStateFuncs` | menu state handlers |
| 0825297C | `gMenuCursorPaletteCycle` | palette index sequence for flashing cursor |
| 08252984 | `gOrganizeListIconPalettes` | OBJ palette slot for each visible list row |
| 0825298A | `gOrganizeCursorPaletteCycle` | palette index sequence for flashing list cursor |
| 08252990 | `gOrganizeMenuHandlers` | 18 substate functions indexed by gInventory+0x10 |
| 08259E00 | `gCharacterGrowthTable` | HG table, documented in formats.md |
| 0825A2B0 | `gEnemyStats` | TD enemy stat table |
| 0825C884 | `gItemsPackWeaponsOffset` | items pack offset entry 0, weapons |
| 0825C888 | `gItemsPackArmorOffset` | items pack offset entry 1, armor |
| 0825C88C | `gItemsPackAccessoriesOffset` | items pack offset entry 2, accessories |
| 08267940 | `gMenuPack` | named gMenuPack in layout.json |
| 0828FD20 | `gUiPack` | UI pack header, base of its offsets |
| 0828FD2C | `gUiPackOrganizeListBgOffset` | UI file 2, background of organize lists |
| 0828FD30 | `gUiPackOrganizeCategoryBgOffset` | UI file 3, background of organize category screen |
| 0828FD70 | `gUiPackCharacterPanelsOffset` | UI file 19, character pieces drawn in shop |
| 0828FDD0 | `gUiPackWeaponButtonOffset` | UI file 43, first organize category button |
| 0828FE4C | `gUiPackMedalIconsOffset` | UI file 74, medal icons |
