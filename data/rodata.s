	.section .rodata
	.align 2, 0


	.global gEntity3DTrailOffsets
gEntity3DTrailOffsets:
	.incbin "baserom.gba", 0x068024, 0x40

	.global gEntity3DMuzzleOffsets
gEntity3DMuzzleOffsets:
	.incbin "baserom.gba", 0x068064, 0x80

	.global gEntity3DActionChances
gEntity3DActionChances:
	.incbin "baserom.gba", 0x0680E4, 0x20

	.global gEntity8DActionChances
gEntity8DActionChances:
	.incbin "baserom.gba", 0x068104, 0x20

	.global gEntity80PreviewStateFuncs
gEntity80PreviewStateFuncs:
	.4byte Entity80_PreviewState0
	.4byte Entity80_PreviewState1
	.4byte Entity80_PreviewState2
	.4byte Entity80_PreviewState3
	.4byte Entity80_PreviewState4
	.4byte Entity80_PreviewState5

	.global gEntity62DirectionVelocities
gEntity62DirectionVelocities:
	.incbin "baserom.gba", 0x06813C, 0x20

	.global gDirectionAngles
gDirectionAngles:
	.incbin "baserom.gba", 0x06815C, 0x8

	.global gWallSlideDir1UpTiles
gWallSlideDir1UpTiles:
	.incbin "baserom.gba", 0x068164, 0x10

	.global gWallSlideDir1RightTiles
gWallSlideDir1RightTiles:
	.incbin "baserom.gba", 0x068174, 0x10

	.global gWallSlideDir3DownTiles
gWallSlideDir3DownTiles:
	.incbin "baserom.gba", 0x068184, 0x10

	.global gWallSlideDir3RightTiles
gWallSlideDir3RightTiles:
	.incbin "baserom.gba", 0x068194, 0x10

	.global gWallSlideDir5LeftTiles
gWallSlideDir5LeftTiles:
	.incbin "baserom.gba", 0x0681A4, 0x10

	.global gWallSlideDir5DownTiles
gWallSlideDir5DownTiles:
	.incbin "baserom.gba", 0x0681B4, 0x10

	.global gWallSlideDir7LeftTiles
gWallSlideDir7LeftTiles:
	.incbin "baserom.gba", 0x0681C4, 0x10

	.global gWallSlideDir7UpTiles
gWallSlideDir7UpTiles:
	.incbin "baserom.gba", 0x0681D4, 0x10

	.global gWallSlideBottomRightDirs
gWallSlideBottomRightDirs:
	.incbin "baserom.gba", 0x0681E4, 0x8

	.global gWallSlideBottomLeftDirs
gWallSlideBottomLeftDirs:
	.incbin "baserom.gba", 0x0681EC, 0x8

	.global gWallSlideTopRightDirs
gWallSlideTopRightDirs:
	.incbin "baserom.gba", 0x0681F4, 0x8

	.global gWallSlideTopLeftDirs
gWallSlideTopLeftDirs:
	.incbin "baserom.gba", 0x0681FC, 0x8

	.global gWallShapeFuncs
gWallShapeFuncs:
	.4byte WallShape_Open
	.4byte WallShape_Solid
	.4byte WallShape_DiagonalBottomRight
	.4byte WallShape_DiagonalBottomLeft
	.4byte WallShape_DiagonalTopRight
	.4byte WallShape_DiagonalTopLeft
	.4byte WallShape_Solid
	.4byte WallShape_DiagonalBottomRight
	.4byte WallShape_DiagonalBottomLeft
	.4byte WallShape_DiagonalTopRight
	.4byte WallShape_DiagonalTopLeft
	.4byte WallShape_Solid
	.4byte WallShape_Solid
	.4byte WallShape_Solid
	.4byte WallShape_Solid
	.4byte WallShape_Solid

	.global gWallTypeFuncs
gWallTypeFuncs:
	.4byte WallType_Open
	.4byte WallType_Solid1
	.4byte WallType_BottomRight1
	.4byte WallType_BottomLeft1
	.4byte WallType_TopRight1
	.4byte WallType_TopLeft1
	.4byte WallType_Solid2
	.4byte WallType_BottomRight2
	.4byte WallType_BottomLeft2
	.4byte WallType_TopRight2
	.4byte WallType_TopLeft2
	.4byte WallType_OpenTile11
	.4byte WallType_BottomRight2Else1
	.4byte WallType_BottomLeft2Else1
	.4byte WallType_TopRight2Else1
	.4byte WallType_TopLeft2Else1

	.global gHighWallShapeEdges
gHighWallShapeEdges:
	.incbin "baserom.gba", 0x068284, 0x40

	.global gHighWallTileShapes
gHighWallTileShapes:
	.incbin "baserom.gba", 0x0682C4, 0x10

	.global gAllWallShapeEdges
gAllWallShapeEdges:
	.incbin "baserom.gba", 0x0682D4, 0x40

	.global gAllWallTileShapes
gAllWallTileShapes:
	.incbin "baserom.gba", 0x068314, 0x10

	.global gUnk_08068324
gUnk_08068324:
	.incbin "baserom.gba", 0x068324, 0x8

	.global gUnk_0806832C
gUnk_0806832C:
	.incbin "baserom.gba", 0x06832C, 0x8

	.global gUnk_08068334
gUnk_08068334:
	.incbin "baserom.gba", 0x068334, 0x8

	.global gEntity33BestiaryPartAnims
gEntity33BestiaryPartAnims:
	.incbin "baserom.gba", 0x06833C, 0x4

	.global gEntity3FAngles
gEntity3FAngles:
	.incbin "baserom.gba", 0x068340, 0xC

	.global gEntity59SegmentAnims
gEntity59SegmentAnims:
	.incbin "baserom.gba", 0x06834C, 0x8

	.global gEntity0BAnimIds
gEntity0BAnimIds:
	.incbin "baserom.gba", 0x068354, 0xC

	.global gEntity3AState1ActionTable
gEntity3AState1ActionTable:
	.incbin "baserom.gba", 0x068360, 0x18

	.global gEntity3AMinionWaves
gEntity3AMinionWaves:
	.incbin "baserom.gba", 0x068378, 0xC

	.global gEntity3APartAnimIds
gEntity3APartAnimIds:
	.incbin "baserom.gba", 0x068384, 0xC

	.global gEntity3AGrabOffsets
gEntity3AGrabOffsets:
	.incbin "baserom.gba", 0x068390, 0x30

	.global gEntity3AShotDirOffsets
gEntity3AShotDirOffsets:
	.incbin "baserom.gba", 0x0683C0, 0x10

	.global gEntity3AState3ActionTable
gEntity3AState3ActionTable:
	.incbin "baserom.gba", 0x0683D0, 0x10

	.global gEntity35PullOffsets
gEntity35PullOffsets:
	.incbin "baserom.gba", 0x0683E0, 0x4

	.global gUnk_080683E4
gUnk_080683E4:
	.incbin "baserom.gba", 0x0683E4, 0x1C

	.global gEntity3CActionTable
gEntity3CActionTable:
	.incbin "baserom.gba", 0x068400, 0x60

	.global gEntity1CJumpOffsets
gEntity1CJumpOffsets:
	.incbin "baserom.gba", 0x068460, 0x20

	.global gEntityAttackTable
gEntityAttackTable:
	.incbin "baserom.gba", 0x068480, 0x1D4

	.global gDirectionSearchOrder8
gDirectionSearchOrder8:
	.incbin "baserom.gba", 0x068654, 0x10

	.global gDirectionSearchOrder4
gDirectionSearchOrder4:
	.incbin "baserom.gba", 0x068664, 0x8

	.global gPowersOfTen
gPowersOfTen:
	.incbin "baserom.gba", 0x06866C, 0x20

	.global gBestiaryPicturePositions
gBestiaryPicturePositions:
	.incbin "baserom.gba", 0x06868C, 0xC

	.global gBestiaryUnknownText
gBestiaryUnknownText:
	.incbin "baserom.gba", 0x068698, 0x8

	.global gBestiaryRankText1
gBestiaryRankText1:
	.incbin "baserom.gba", 0x0686A0, 0x8

	.global gBestiaryRankText2
gBestiaryRankText2:
	.incbin "baserom.gba", 0x0686A8, 0x8

	.global gBestiaryRankText3
gBestiaryRankText3:
	.incbin "baserom.gba", 0x0686B0, 0x8

	.global gBestiaryRankTextDefault
gBestiaryRankTextDefault:
	.incbin "baserom.gba", 0x0686B8, 0x8

	.global gDirectionVectors
gDirectionVectors:
	.incbin "baserom.gba", 0x0686C0, 0x60

	.global gEntityTypes
gEntityTypes:
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068728, 0x4
	.4byte Entity01_Update
	.4byte Entity01_Spawn
	.incbin "baserom.gba", 0x068734, 0x4
	.4byte Entity01_Update
	.4byte Entity02_Spawn
	.incbin "baserom.gba", 0x068740, 0x4
	.4byte Entity03_Update
	.4byte Entity03_Spawn
	.incbin "baserom.gba", 0x06874C, 0x4
	.4byte Entity03_Update
	.4byte Entity04_Spawn
	.incbin "baserom.gba", 0x068758, 0x4
	.4byte Entity03_Update
	.4byte Entity05_Spawn
	.incbin "baserom.gba", 0x068764, 0x4
	.4byte Entity06_Update
	.4byte Entity06_Spawn
	.incbin "baserom.gba", 0x068770, 0x4
	.4byte Entity06_Update
	.4byte Entity07_Spawn
	.incbin "baserom.gba", 0x06877C, 0x4
	.4byte Entity06_Update
	.4byte Entity08_Spawn
	.incbin "baserom.gba", 0x068788, 0x4
	.4byte Entity09_Update
	.4byte Entity09_Spawn
	.incbin "baserom.gba", 0x068794, 0x4
	.4byte Entity09_Update
	.4byte Entity0A_Spawn
	.incbin "baserom.gba", 0x0687A0, 0x4
	.4byte Entity0B_Update
	.4byte Entity0B_Spawn
	.incbin "baserom.gba", 0x0687AC, 0x4
	.4byte Entity0B_Update
	.4byte Entity0C_Spawn
	.incbin "baserom.gba", 0x0687B8, 0x4
	.4byte Entity0D_Update
	.4byte Entity0D_Spawn
	.incbin "baserom.gba", 0x0687C4, 0x4
	.4byte Entity0D_Update
	.4byte Entity0E_Spawn
	.incbin "baserom.gba", 0x0687D0, 0x4
	.4byte Entity0F_Update
	.4byte Entity0F_Spawn
	.incbin "baserom.gba", 0x0687DC, 0x4
	.4byte Entity0F_Update
	.4byte Entity10_Spawn
	.incbin "baserom.gba", 0x0687E8, 0x4
	.4byte Entity11_Update
	.4byte Entity11_Spawn
	.incbin "baserom.gba", 0x0687F4, 0x4
	.4byte Entity11_Update
	.4byte Entity12_Spawn
	.incbin "baserom.gba", 0x068800, 0x4
	.4byte Entity11_Update
	.4byte Entity13_Spawn
	.incbin "baserom.gba", 0x06880C, 0x4
	.4byte Entity14_Update
	.4byte Entity14_Spawn
	.incbin "baserom.gba", 0x068818, 0x4
	.4byte Entity14_Update
	.4byte Entity15_Spawn
	.incbin "baserom.gba", 0x068824, 0x4
	.4byte Entity14_Update
	.4byte Entity16_Spawn
	.incbin "baserom.gba", 0x068830, 0x4
	.4byte Entity14_Update
	.4byte Entity17_Spawn
	.incbin "baserom.gba", 0x06883C, 0x4
	.4byte Entity14_Update
	.4byte Entity18_Spawn
	.incbin "baserom.gba", 0x068848, 0x4
	.4byte Entity19_Update
	.4byte Entity19_Spawn
	.incbin "baserom.gba", 0x068854, 0x4
	.4byte Entity19_Update
	.4byte Entity1A_Spawn
	.incbin "baserom.gba", 0x068860, 0x4
	.4byte Entity19_Update
	.4byte Entity1B_Spawn
	.incbin "baserom.gba", 0x06886C, 0x4
	.4byte Entity1C_Update
	.4byte Entity1C_Spawn
	.incbin "baserom.gba", 0x068878, 0x4
	.4byte Entity1C_Update
	.4byte Entity1D_Spawn
	.incbin "baserom.gba", 0x068884, 0x4
	.4byte Entity1C_Update
	.4byte Entity1E_Spawn
	.incbin "baserom.gba", 0x068890, 0x4
	.4byte Entity1F_Update
	.4byte Entity1F_Spawn
	.incbin "baserom.gba", 0x06889C, 0x4
	.4byte Entity1F_Update
	.4byte Entity20_Spawn
	.incbin "baserom.gba", 0x0688A8, 0x4
	.4byte Entity21_Update
	.4byte Entity21_Spawn
	.incbin "baserom.gba", 0x0688B4, 0x4
	.4byte Entity21_Update
	.4byte Entity22_Spawn
	.incbin "baserom.gba", 0x0688C0, 0x4
	.4byte Entity23_Update
	.4byte Entity23_Spawn
	.incbin "baserom.gba", 0x0688CC, 0x4
	.4byte Entity23_Update
	.4byte Entity24_Spawn
	.incbin "baserom.gba", 0x0688D8, 0x4
	.4byte Entity23_Update
	.4byte Entity25_Spawn
	.incbin "baserom.gba", 0x0688E4, 0x4
	.4byte Entity26_Update
	.4byte Entity26_Spawn
	.incbin "baserom.gba", 0x0688F0, 0x4
	.4byte Entity27_Update
	.4byte Entity27_Spawn
	.incbin "baserom.gba", 0x0688FC, 0x4
	.4byte Entity27_Update
	.4byte Entity28_Spawn
	.incbin "baserom.gba", 0x068908, 0x4
	.4byte Entity27_Update
	.4byte Entity29_Spawn
	.incbin "baserom.gba", 0x068914, 0x4
	.4byte Entity2A_Update
	.4byte Entity2A_Spawn
	.incbin "baserom.gba", 0x068920, 0x4
	.4byte Entity2A_Update
	.4byte Entity2B_Spawn
	.incbin "baserom.gba", 0x06892C, 0x4
	.4byte Entity2A_Update
	.4byte Entity2C_Spawn
	.incbin "baserom.gba", 0x068938, 0x4
	.4byte Entity2D_Update
	.4byte Entity2D_Spawn
	.incbin "baserom.gba", 0x068944, 0x4
	.4byte Entity2D_Update
	.4byte Entity2E_Spawn
	.incbin "baserom.gba", 0x068950, 0x4
	.4byte Entity2D_Update
	.4byte Entity2F_Spawn
	.incbin "baserom.gba", 0x06895C, 0x4
	.4byte Entity2D_Update
	.4byte Entity30_Spawn
	.incbin "baserom.gba", 0x068968, 0x4
	.4byte Entity31_Update
	.4byte Entity31_Spawn
	.incbin "baserom.gba", 0x068974, 0x4
	.4byte Entity31_Update
	.4byte Entity32_Spawn
	.incbin "baserom.gba", 0x068980, 0x4
	.4byte Entity33_Update
	.4byte Entity33_Spawn
	.incbin "baserom.gba", 0x06898C, 0x4
	.4byte Entity33_Update
	.4byte Entity34_Spawn
	.incbin "baserom.gba", 0x068998, 0x4
	.4byte Entity35_Update
	.4byte Entity35_Spawn
	.incbin "baserom.gba", 0x0689A4, 0x4
	.4byte Entity36_Update
	.4byte Entity36_Spawn
	.incbin "baserom.gba", 0x0689B0, 0x4
	.4byte Entity37_Update
	.4byte Entity37_Spawn
	.incbin "baserom.gba", 0x0689BC, 0x4
	.4byte Entity37_Update
	.4byte Entity38_Spawn
	.incbin "baserom.gba", 0x0689C8, 0x4
	.4byte Entity39_Update
	.4byte Entity39_Spawn
	.incbin "baserom.gba", 0x0689D4, 0x4
	.4byte Entity3A_Update
	.4byte Entity3A_Spawn
	.incbin "baserom.gba", 0x0689E0, 0x4
	.4byte Entity3B_Update
	.4byte Entity3B_Spawn
	.incbin "baserom.gba", 0x0689EC, 0x4
	.4byte Entity3C_Update
	.4byte Entity3C_Spawn
	.incbin "baserom.gba", 0x0689F8, 0x4
	.4byte Entity3D_Update
	.4byte Entity3D_Spawn
	.incbin "baserom.gba", 0x068A04, 0x4
	.4byte Entity3E_Update
	.4byte Entity3E_Spawn
	.incbin "baserom.gba", 0x068A10, 0x4
	.4byte Entity3F_Update
	.4byte Entity3F_Spawn
	.incbin "baserom.gba", 0x068A1C, 0x4
	.4byte Entity01_Update
	.4byte Entity40_Spawn
	.incbin "baserom.gba", 0x068A28, 0x4
	.4byte Entity0B_Update
	.4byte Entity41_Spawn
	.incbin "baserom.gba", 0x068A34, 0x4
	.4byte Entity0D_Update
	.4byte Entity42_Spawn
	.incbin "baserom.gba", 0x068A40, 0x4
	.4byte Entity0F_Update
	.4byte Entity43_Spawn
	.incbin "baserom.gba", 0x068A4C, 0x4
	.4byte Entity19_Update
	.4byte Entity44_Spawn
	.incbin "baserom.gba", 0x068A58, 0x4
	.4byte Entity1F_Update
	.4byte Entity45_Spawn
	.incbin "baserom.gba", 0x068A64, 0x4
	.4byte Entity46_Update
	.4byte Entity46_Spawn
	.incbin "baserom.gba", 0x068A70, 0x4
	.4byte Entity21_Update
	.4byte Entity47_Spawn
	.incbin "baserom.gba", 0x068A7C, 0x4
	.4byte Entity14_Update
	.4byte Entity48_Spawn
	.incbin "baserom.gba", 0x068A88, 0x4
	.4byte Entity14_Update
	.4byte Entity49_Spawn
	.incbin "baserom.gba", 0x068A94, 0x4
	.4byte Entity2D_Update
	.4byte Entity4A_Spawn
	.incbin "baserom.gba", 0x068AA0, 0x4
	.4byte Entity2D_Update
	.4byte Entity4B_Spawn
	.incbin "baserom.gba", 0x068AAC, 0x4
	.4byte Entity37_Update
	.4byte Entity4C_Spawn
	.incbin "baserom.gba", 0x068AB8, 0x4
	.4byte Entity3B_Update
	.4byte Entity4D_Spawn
	.incbin "baserom.gba", 0x068AC4, 0x4
	.4byte Entity3B_Update
	.4byte Entity4E_Spawn
	.incbin "baserom.gba", 0x068AD0, 0x4
	.4byte Entity35_Update
	.4byte Entity4F_Spawn
	.incbin "baserom.gba", 0x068ADC, 0x4
	.4byte Entity50_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068AE8, 0x4
	.4byte Entity51_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068AF4, 0x4
	.4byte Entity52_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068B00, 0x4
	.4byte Entity53_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068B0C, 0x4
	.4byte Entity54_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068B18, 0x4
	.4byte Entity55_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068B24, 0x4
	.4byte Entity56_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068B30, 0x4
	.4byte Entity57_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068B3C, 0x4
	.4byte Entity58_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068B48, 0x4
	.4byte Entity59_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068B54, 0x4
	.4byte Entity5A_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068B60, 0x4
	.4byte Entity5B_Update
	.4byte Entity5B_Spawn
	.incbin "baserom.gba", 0x068B6C, 0x4
	.4byte Entity31_Update
	.4byte Entity5C_Spawn
	.incbin "baserom.gba", 0x068B78, 0x4
	.4byte Entity36_Update
	.4byte Entity5D_Spawn
	.incbin "baserom.gba", 0x068B84, 0x4
	.4byte Entity36_Update
	.4byte Entity5E_Spawn
	.incbin "baserom.gba", 0x068B90, 0x4
	.4byte Entity5F_Update
	.4byte Entity5F_Spawn
	.incbin "baserom.gba", 0x068B9C, 0x4
	.4byte Entity5F_Update
	.4byte Entity60_Spawn
	.incbin "baserom.gba", 0x068BA8, 0x4
	.4byte Entity5F_Update
	.4byte Entity61_Spawn
	.incbin "baserom.gba", 0x068BB4, 0x4
	.4byte Entity62_Update
	.4byte Entity62_Spawn
	.incbin "baserom.gba", 0x068BC0, 0x4
	.4byte Entity62_Update
	.4byte Entity63_Spawn
	.incbin "baserom.gba", 0x068BCC, 0x4
	.4byte Entity64_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068BD8, 0x4
	.4byte Entity65_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068BE4, 0x4
	.4byte Entity66_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068BF0, 0x4
	.4byte Entity67_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068BFC, 0x4
	.4byte Entity68_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068C08, 0x4
	.4byte Entity69_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068C14, 0x4
	.4byte Entity6A_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068C20, 0x4
	.4byte Entity3F_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068C2C, 0x4
	.4byte Entity6C_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068C38, 0x4
	.4byte Entity6D_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068C44, 0x4
	.4byte Entity6E_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068C50, 0x4
	.4byte Entity6F_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068C5C, 0x4
	.4byte Entity70_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068C68, 0x4
	.4byte Entity71_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068C74, 0x4
	.4byte Entity72_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068C80, 0x4
	.4byte Entity73_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068C8C, 0x4
	.4byte Entity74_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068C98, 0x4
	.4byte Entity3A_Update
	.4byte Entity75_Spawn
	.incbin "baserom.gba", 0x068CA4, 0x4
	.4byte Entity3A_Update
	.4byte Entity76_Spawn
	.incbin "baserom.gba", 0x068CB0, 0x4
	.4byte Entity77_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068CBC, 0x4
	.4byte Entity78_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068CC8, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068CD4, 0x4
	.4byte Entity7A_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068CE0, 0x4
	.4byte Entity7B_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068CEC, 0x4
	.4byte Entity7C_Update
	.4byte Entity7C_Spawn
	.incbin "baserom.gba", 0x068CF8, 0x4
	.4byte Entity7D_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068D04, 0x4
	.4byte Entity7E_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068D10, 0x4
	.4byte Entity7F_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068D1C, 0x4
	.4byte Entity80_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068D28, 0x4
	.4byte Entity81_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068D34, 0x4
	.4byte Entity81_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068D40, 0x4
	.4byte Entity83_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068D4C, 0x4
	.4byte Entity84_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068D58, 0x4
	.4byte Entity85_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068D64, 0x4
	.4byte Entity86_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068D70, 0x4
	.4byte Entity87_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068D7C, 0x4
	.4byte Entity88_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068D88, 0x4
	.4byte Entity89_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068D94, 0x4
	.4byte Entity8A_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068DA0, 0x4
	.4byte Entity8B_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068DAC, 0x4
	.4byte Entity8C_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068DB8, 0x4
	.4byte Entity3D_Update
	.4byte Entity8D_Spawn
	.incbin "baserom.gba", 0x068DC4, 0x4
	.4byte Entity8E_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068DD0, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068DDC, 0x4
	.4byte Entity52_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068DE8, 0x4
	.4byte Entity52_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068DF4, 0x4
	.4byte Entity53_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068E00, 0x4
	.4byte Entity53_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068E0C, 0x4
	.4byte Entity53_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068E18, 0x4
	.4byte Entity56_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068E24, 0x4
	.4byte Entity96_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068E30, 0x4
	.4byte Entity97_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068E3C, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068E48, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068E54, 0x4
	.4byte Entity3E_Update
	.4byte Entity9A_Spawn
	.incbin "baserom.gba", 0x068E60, 0x4
	.4byte Entity57_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068E6C, 0x4
	.4byte Entity58_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068E78, 0x4
	.4byte Entity59_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068E84, 0x4
	.4byte Entity5A_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068E90, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068E9C, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068EA8, 0x4
	.4byte EntityA1_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068EB4, 0x4
	.4byte EntityA2_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068EC0, 0x4
	.4byte EntityA3_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068ECC, 0x4
	.4byte Entity01_Update
	.4byte EntityA4_Spawn
	.incbin "baserom.gba", 0x068ED8, 0x4
	.4byte Entity19_Update
	.4byte EntityA5_Spawn
	.incbin "baserom.gba", 0x068EE4, 0x4
	.4byte Entity14_Update
	.4byte EntityA6_Spawn
	.incbin "baserom.gba", 0x068EF0, 0x4
	.4byte Entity1F_Update
	.4byte EntityA7_Spawn
	.incbin "baserom.gba", 0x068EFC, 0x4
	.4byte Entity0B_Update
	.4byte EntityA8_Spawn
	.incbin "baserom.gba", 0x068F08, 0x4
	.4byte EntityA9_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068F14, 0x4
	.4byte EntityAA_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068F20, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068F2C, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068F38, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068F44, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068F50, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068F5C, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068F68, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068F74, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068F80, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068F8C, 0x4
	.4byte Entity_UpdateNone
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068F98, 0x4
	.4byte EntityB5_Update
	.4byte Entity_SpawnNone
	.incbin "baserom.gba", 0x068FA4, 0x4

	.global gWorldMapStatusColors
gWorldMapStatusColors:
	.incbin "baserom.gba", 0x068FA8, 0x20

	.global gWorldMapOverviewRanges
gWorldMapOverviewRanges:
	.incbin "baserom.gba", 0x068FC8, 0x30

	.global gStoryDebugTextCall
gStoryDebugTextCall:
	.incbin "baserom.gba", 0x068FF8, 0x8

	.global gStoryDebugTextPosX
gStoryDebugTextPosX:
	.incbin "baserom.gba", 0x069000, 0x8

	.global gStoryDebugTextPosY
gStoryDebugTextPosY:
	.incbin "baserom.gba", 0x069008, 0x8

	.global gStoryDebugTextRot
gStoryDebugTextRot:
	.incbin "baserom.gba", 0x069010, 0x4

	.global gStoryDebugTextC
gStoryDebugTextC:
	.incbin "baserom.gba", 0x069014, 0x4

	.global gStoryDebugTextTime
gStoryDebugTextTime:
	.incbin "baserom.gba", 0x069018, 0x8

	.global gCutsceneSoundSongs
gCutsceneSoundSongs:
	.incbin "baserom.gba", 0x069020, 0xD0

	.global gCutsceneMusicSongs
gCutsceneMusicSongs:
	.incbin "baserom.gba", 0x0690F0, 0x3A

	.global gCutsceneLoopSoundSongs
gCutsceneLoopSoundSongs:
	.incbin "baserom.gba", 0x06912A, 0x22

	.global gDebugTextCursor
gDebugTextCursor:
	.incbin "baserom.gba", 0x06914C, 0x4

	.global gDebugTextLvl
gDebugTextLvl:
	.incbin "baserom.gba", 0x069150, 0x4

	.global gDebugTextSkl
gDebugTextSkl:
	.incbin "baserom.gba", 0x069154, 0x4

	.global gDebugTextAtk
gDebugTextAtk:
	.incbin "baserom.gba", 0x069158, 0x4

	.global gDebugTextDeadly
gDebugTextDeadly:
	.incbin "baserom.gba", 0x06915C, 0x8

	.global gDebugTextDef
gDebugTextDef:
	.incbin "baserom.gba", 0x069164, 0x4

	.global gDebugTextDex
gDebugTextDex:
	.incbin "baserom.gba", 0x069168, 0x4

	.global gDebugTextAtkMax
gDebugTextAtkMax:
	.incbin "baserom.gba", 0x06916C, 0x8

	.global gDebugTextDeadlyMax
gDebugTextDeadlyMax:
	.incbin "baserom.gba", 0x069174, 0xC

	.global gDebugTextDefMax
gDebugTextDefMax:
	.incbin "baserom.gba", 0x069180, 0x8

	.global gDebugTextDexMax
gDebugTextDexMax:
	.incbin "baserom.gba", 0x069188, 0x8

	.global gDebugTextWeaponNum
gDebugTextWeaponNum:
	.incbin "baserom.gba", 0x069190, 0xB

	.global gDebugKlonoaWeaponNames
gDebugKlonoaWeaponNames:
	.incbin "baserom.gba", 0x06919B, 0x120

	.global gDebugGuntzWeaponNames
gDebugGuntzWeaponNames:
	.incbin "baserom.gba", 0x0692BB, 0x100

	.global gDebugPangoWeaponNames
gDebugPangoWeaponNames:
	.incbin "baserom.gba", 0x0693BB, 0x101

	.global gDebugTextAtkParam
gDebugTextAtkParam:
	.incbin "baserom.gba", 0x0694BC, 0x8

	.global gDebugTextKlonoa
gDebugTextKlonoa:
	.incbin "baserom.gba", 0x0694C4, 0x8

	.global gDebugTextGuntz
gDebugTextGuntz:
	.incbin "baserom.gba", 0x0694CC, 0x8

	.global gDebugTextPango
gDebugTextPango:
	.incbin "baserom.gba", 0x0694D4, 0x8

	.global gDebugTextAtkCalcParam
gDebugTextAtkCalcParam:
	.incbin "baserom.gba", 0x0694DC, 0x10

	.global gItemCharacterLetters
gItemCharacterLetters:
	.incbin "baserom.gba", 0x0694EC, 0x5

	.global gItemCategoryLetters
gItemCategoryLetters:
	.incbin "baserom.gba", 0x0694F1, 0x7

	.global gShotVelocities
gShotVelocities:
	.incbin "baserom.gba", 0x0694F8, 0x60

	.global gShotMuzzleOffsets
gShotMuzzleOffsets:
	.incbin "baserom.gba", 0x069558, 0x120

	.global gUnk_08069678
gUnk_08069678:
	.incbin "baserom.gba", 0x069678, 0x60

	.global gUnk_080696D8
gUnk_080696D8:
	.incbin "baserom.gba", 0x0696D8, 0x160

	.global gKlonoaWalkVelocities
gKlonoaWalkVelocities:
	.incbin "baserom.gba", 0x069838, 0xC0

	.global gUnk_080698F8
gUnk_080698F8:
	.incbin "baserom.gba", 0x0698F8, 0xC0

	.global gPangoWalkTable1
gPangoWalkTable1:
	.incbin "baserom.gba", 0x0699B8, 0xC0

	.global gDir8Vectors
gDir8Vectors:
	.incbin "baserom.gba", 0x069A78, 0x60

	.global gUnk_08069AD8
gUnk_08069AD8:
	.incbin "baserom.gba", 0x069AD8, 0xC0

	.global gEmptyAccessoryId
gEmptyAccessoryId:
	.incbin "baserom.gba", 0x069B98, 0x8

	.global gGaugeTileOffsets
gGaugeTileOffsets:
	.incbin "baserom.gba", 0x069BA0, 0x160

	.global gZeroTiles
gZeroTiles:
	.incbin "baserom.gba", 0x069D00, 0x44

	.global gInnPrices
gInnPrices:
	.incbin "baserom.gba", 0x069D44, 0x60

	.global gInnGiftItems
gInnGiftItems:
	.incbin "baserom.gba", 0x069DA4, 0x180

	.global gPressStartString
gPressStartString:
	.incbin "baserom.gba", 0x069F24, 0x14

	.global gSoundTestTracks
gSoundTestTracks:
	.incbin "baserom.gba", 0x069F38, 0x260

	.global gZeroTilemapRow
gZeroTilemapRow:
	.incbin "baserom.gba", 0x06A198, 0x40

	.global gKlonoaShotVelocities
gKlonoaShotVelocities:
	.incbin "baserom.gba", 0x06A1D8, 0x60

	.global gKlonoaShotHoldOffsets
gKlonoaShotHoldOffsets:
	.incbin "baserom.gba", 0x06A238, 0xC0

	.global gKlonoaShot3RadiusDivisors
gKlonoaShot3RadiusDivisors:
	.incbin "baserom.gba", 0x06A2F8, 0x18

	.global gBombThrowVelocities
gBombThrowVelocities:
	.incbin "baserom.gba", 0x06A310, 0x100

	.global gBlankTilemapRow
gBlankTilemapRow:
	.incbin "baserom.gba", 0x06A410, 0x22C

	.global gDirectionOffsets
gDirectionOffsets:
	.incbin "baserom.gba", 0x06A63C, 0x60

	.global gDirectionVectors2
gDirectionVectors2:
	.incbin "baserom.gba", 0x06A69C, 0x8

	.global gUnk_0806A6A4
gUnk_0806A6A4:
	.incbin "baserom.gba", 0x06A6A4, 0x58

	.global gPickupScatterVectors
gPickupScatterVectors:
	.incbin "baserom.gba", 0x06A6FC, 0x8

	.global gUnk_0806A704
gUnk_0806A704:
	.incbin "baserom.gba", 0x06A704, 0xB8

	.global gUnk_0806A7BC
gUnk_0806A7BC:
	.incbin "baserom.gba", 0x06A7BC, 0x8

	.global gUnk_0806A7C4
gUnk_0806A7C4:
	.incbin "baserom.gba", 0x06A7C4, 0x8

	.global gUnk_0806A7CC
gUnk_0806A7CC:
	.incbin "baserom.gba", 0x06A7CC, 0x8

	.global gUnk_0806A7D4
gUnk_0806A7D4:
	.incbin "baserom.gba", 0x06A7D4, 0x8

	.global gUnk_0806A7DC
gUnk_0806A7DC:
	.incbin "baserom.gba", 0x06A7DC, 0x8

	.global gUnk_0806A7E4
gUnk_0806A7E4:
	.incbin "baserom.gba", 0x06A7E4, 0x8

	.global gUnk_0806A7EC
gUnk_0806A7EC:
	.incbin "baserom.gba", 0x06A7EC, 0x8

	.global gIntrTable
gIntrTable:
	.4byte Intr_DummyCallback
	.4byte Intr_VBlank
	.4byte Intr_DummyCallback
	.4byte Intr_DummyCallback
	.4byte Intr_DummyCallback
	.4byte Intr_DummyCallback
	.4byte Intr_Timer3
	.4byte Intr_DummyCallback
	.4byte Intr_DummyCallback
	.4byte Intr_DummyCallback
	.4byte Intr_DummyCallback
	.4byte Intr_DummyCallback
	.4byte System_Hang
	.4byte System_Hang

	.global gSineTable
gSineTable:
	.incbin "baserom.gba", 0x06A82C, 0x280

	.global gUnk_0806AAAC
gUnk_0806AAAC:
	.incbin "baserom.gba", 0x06AAAC, 0x8

	.global gUnk_0806AAB4
gUnk_0806AAB4:
	.incbin "baserom.gba", 0x06AAB4, 0x8

	.global gUnk_0806AABC
gUnk_0806AABC:
	.incbin "baserom.gba", 0x06AABC, 0x8

	.global gUnk_0806AAC4
gUnk_0806AAC4:
	.incbin "baserom.gba", 0x06AAC4, 0x8

	.global gUnk_0806AACC
gUnk_0806AACC:
	.incbin "baserom.gba", 0x06AACC, 0x8

	.global gUnk_0806AAD4
gUnk_0806AAD4:
	.incbin "baserom.gba", 0x06AAD4, 0x8

	.global gUnk_0806AADC
gUnk_0806AADC:
	.incbin "baserom.gba", 0x06AADC, 0x8

	.global gUnk_0806AAE4
gUnk_0806AAE4:
	.incbin "baserom.gba", 0x06AAE4, 0x8

	.global gShopIdW511
gShopIdW511:
	.incbin "baserom.gba", 0x06AAEC, 0x8

	.global gShopIdW721
gShopIdW721:
	.incbin "baserom.gba", 0x06AAF4, 0x8

	.global gShopIdA721
gShopIdA721:
	.incbin "baserom.gba", 0x06AAFC, 0x8

	.global EEPROM_V122
EEPROM_V122:
	.incbin "baserom.gba", 0x06AB04, 0xC

	.global gEEPROMConfig512
gEEPROMConfig512:
	.incbin "baserom.gba", 0x06AB10, 0xC

	.global gEEPROMConfig8k
gEEPROMConfig8k:
	.incbin "baserom.gba", 0x06AB1C, 0xC

	.global gEEPROMMaxTime
gEEPROMMaxTime:
	.incbin "baserom.gba", 0x06AB28, 0x8
