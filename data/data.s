	.section .rodata
	.align 2, 0


	.global gEntity09Animations
gEntity09Animations:
	.incbin "baserom.gba", 0x24FF7C, 0x4

	.global gEntity0AAnimations
gEntity0AAnimations:
	.incbin "baserom.gba", 0x24FF80, 0x4

	.global gEntity09StateFuncs
gEntity09StateFuncs:
	.4byte Entity01_State0
	.4byte Entity01_State1
	.4byte Entity01_State2
	.4byte Entity01_State3
	.4byte Entity01_State4
	.4byte Entity01_State5
	.4byte Entity01_State6
	.4byte Entity01_State7
	.4byte Entity01_State8
	.4byte Entity01_State9
	.4byte Entity01_State10
	.4byte Entity01_State11
	.4byte Entity01_State12
	.4byte Entity01_State13
	.4byte Entity01_State14
	.4byte Entity01_State15
	.4byte Entity09_State16
	.4byte Entity09_State17
	.4byte Entity09_State18
	.4byte Entity09_State19

	.global gEntity8BStateFuncs
gEntity8BStateFuncs:
	.4byte Entity_UpdateNone
	.4byte Entity8B_State1
	.4byte Entity8B_State2
	.4byte Entity8B_State3
	.4byte Entity8B_State4

	.global gEntity97StateFuncs
gEntity97StateFuncs:
	.4byte Entity_UpdateNone
	.4byte Entity97_State1
	.4byte Entity97_State2
	.4byte Entity8B_State4

	.global gEntity8EStateFuncs
gEntity8EStateFuncs:
	.4byte Entity_UpdateNone
	.4byte Entity8E_State1
	.4byte Entity8E_State2
	.4byte Entity8E_State3
	.4byte Entity8B_State4

	.global gEntity3DStateFuncs
gEntity3DStateFuncs:
	.4byte Entity3D_State0
	.4byte Entity3D_State1
	.4byte Entity3D_State2
	.4byte Entity3D_State3
	.4byte Entity3D_State4
	.4byte Entity3D_State5
	.4byte Entity3D_State6
	.4byte Entity3D_State7
	.4byte Entity3D_State8
	.4byte Entity3D_State9
	.4byte Entity3D_State10
	.4byte Entity3D_State11
	.4byte Entity3D_State12
	.4byte Entity3D_State13
	.4byte Entity3D_State14
	.4byte Entity3D_State15
	.4byte Entity3D_State16
	.4byte Entity3D_State17
	.4byte Entity3D_State18
	.4byte Entity3D_State19
	.4byte Entity3D_State20
	.4byte Entity3D_State21
	.4byte Entity3D_State22
	.4byte Entity3D_State23
	.4byte Entity3D_State24
	.4byte Entity3D_State25

	.global gEntity7CAnimations
gEntity7CAnimations:
	.incbin "baserom.gba", 0x250074, 0x10

	.global gEntity7CStateFuncs
gEntity7CStateFuncs:
	.4byte Entity7C_State0
	.4byte Entity7C_State1
	.4byte Entity7C_State2
	.4byte Entity7C_State3
	.4byte Entity7C_State4
	.4byte Entity7C_State5
	.4byte Entity7C_State6
	.4byte Entity7C_State7
	.4byte Entity7C_State8
	.4byte Entity7C_State9
	.4byte Entity7C_State10

	.global gEntity7DStateFuncs
gEntity7DStateFuncs:
	.4byte Entity7D_State0
	.4byte Entity7D_State1
	.4byte Entity7D_State2
	.4byte Entity7D_State3
	.4byte Entity7D_State4
	.4byte Entity7D_State5
	.4byte Entity7D_State6
	.4byte Entity7D_State7

	.global gEntity80StateFuncs
gEntity80StateFuncs:
	.4byte Entity_UpdateNone
	.4byte Entity80_State1
	.4byte Entity80_State2
	.4byte Entity80_State3
	.4byte Entity80_State4
	.4byte Entity80_State5
	.4byte Entity80_State6
	.4byte Entity80_State7
	.4byte Entity80_State8
	.4byte Entity80_State9
	.4byte Entity80_State10
	.4byte Entity80_State11
	.4byte Entity80_State12

	.global gEntity86Animations
gEntity86Animations:
	.incbin "baserom.gba", 0x250104, 0x4

	.global gEntity86StateFuncs
gEntity86StateFuncs:
	.4byte Entity_UpdateNone
	.4byte Entity86_State1
	.4byte Entity86_State2
	.4byte Entity86_State3
	.4byte Entity86_State4
	.4byte Entity86_State5
	.4byte Entity86_State6
	.4byte Entity86_State7
	.4byte Entity86_State8
	.4byte Entity86_State9
	.4byte Entity86_State10

	.global gEntity87StateFuncs
gEntity87StateFuncs:
	.4byte Entity_UpdateNone
	.4byte Entity86_State1
	.4byte Entity86_State2
	.4byte Entity86_State3
	.4byte Entity86_State4
	.4byte Entity87_State5
	.4byte Entity86_State6
	.4byte Entity86_State7
	.4byte Entity86_State8
	.4byte Entity86_State9
	.4byte Entity86_State10

	.global gEntity88StateFuncs
gEntity88StateFuncs:
	.4byte Entity_UpdateNone
	.4byte Entity88_State1
	.4byte Entity88_State2
	.4byte Entity88_State3

	.global gEntity1FStateFuncs
gEntity1FStateFuncs:
	.4byte Entity1F_State0
	.4byte Entity1F_State1
	.4byte Entity1F_State2
	.4byte Entity1F_State3
	.4byte Entity1F_State4
	.4byte Entity1F_State5
	.4byte Entity1F_State6
	.4byte Entity1F_State7

	.global gEntity21StateFuncs
gEntity21StateFuncs:
	.4byte Entity21_State0
	.4byte Entity21_State1
	.4byte Entity21_State2
	.4byte Entity21_State3
	.4byte Entity21_State4
	.4byte Entity21_State5
	.4byte Entity21_State6
	.4byte Entity21_State7
	.4byte Entity21_State8

	.global gEntity51StateFuncs
gEntity51StateFuncs:
	.4byte Entity51_State0
	.4byte Entity51_State1
	.4byte Entity51_State2
	.4byte Entity51_State3
	.4byte Entity51_State4
	.4byte Entity51_State5

	.global gEntity62StateFuncs
gEntity62StateFuncs:
	.4byte Entity62_State0
	.4byte Entity62_State1
	.4byte Entity62_State2
	.4byte Entity62_State3
	.4byte Entity62_State4
	.4byte Entity62_State5
	.4byte Entity62_State6
	.4byte Entity62_State7
	.4byte Entity62_State8
	.4byte Entity62_State9
	.4byte Entity62_State10
	.4byte Entity62_State11
	.4byte Entity62_State12
	.4byte Entity62_State13
	.4byte Entity62_State14
	.4byte Entity62_State15

	.global gWallSlideFuncs
gWallSlideFuncs:
	.4byte WallSlide_KeepDirection
	.4byte WallSlide_ByNeighborTile
	.4byte WallSlide_DiagonalBottomRight
	.4byte WallSlide_DiagonalBottomLeft
	.4byte WallSlide_DiagonalTopRight
	.4byte WallSlide_DiagonalTopLeft
	.4byte WallSlide_ByNeighborTile
	.4byte WallSlide_DiagonalBottomRight
	.4byte WallSlide_DiagonalBottomLeft
	.4byte WallSlide_DiagonalTopRight
	.4byte WallSlide_DiagonalTopLeft
	.4byte WallSlide_ByNeighborTile
	.4byte WallSlide_ByNeighborTile
	.4byte WallSlide_ByNeighborTile
	.4byte WallSlide_ByNeighborTile
	.4byte WallSlide_ByNeighborTile

	.global gEntity11StateFuncs
gEntity11StateFuncs:
	.4byte Entity11_State0
	.4byte Entity11_State1
	.4byte Entity11_State2
	.4byte Entity11_State3
	.4byte Entity11_State4
	.4byte Entity11_State5
	.4byte Entity11_State6
	.4byte Entity11_State7
	.4byte Entity11_State8
	.4byte Entity11_State9
	.4byte Entity11_State10
	.4byte Entity11_State11
	.4byte Entity11_State12
	.4byte Entity11_State13

	.global gEntity46StateFuncs
gEntity46StateFuncs:
	.4byte Entity46_State0
	.4byte Entity46_State1
	.4byte Entity46_State2
	.4byte Entity46_State3
	.4byte Entity46_State4
	.4byte Entity46_State5

	.global gEntity39State1Funcs
gEntity39State1Funcs:
	.4byte Entity39_State0
	.4byte Entity39_State1_Sub1
	.4byte Entity39_State1_Sub2
	.4byte Entity39_State1_Sub3

	.global gEntity39State2Funcs
gEntity39State2Funcs:
	.4byte Entity39_State0
	.4byte Entity39_State2_Sub1
	.4byte Entity39_State2_Sub2
	.4byte Entity39_State2_Sub3
	.4byte Entity39_State2_Sub4
	.4byte Entity39_State2_Sub5
	.4byte Entity39_State2_Sub6
	.4byte Entity39_State2_Sub7
	.4byte Entity39_State2_Sub8
	.4byte Entity39_State2_Sub9
	.4byte Entity39_State2_Sub10
	.4byte Entity39_State2_Sub11
	.4byte Entity39_State2_Sub12
	.4byte Entity39_State2_Sub13
	.4byte Entity39_State2_Sub14
	.4byte Entity39_State2_Sub15
	.4byte Entity39_State2_Sub16
	.4byte Entity39_State2_Sub17
	.4byte Entity39_State2_Sub18
	.4byte Entity39_State2_Sub19
	.4byte Entity39_State1_Sub2
	.4byte Entity39_State2_Sub21

	.global gEntity39State3Funcs
gEntity39State3Funcs:
	.4byte Entity39_State0
	.4byte Entity39_State3_Sub1
	.4byte Entity39_State3_Sub2
	.4byte Entity39_State3_Sub3
	.4byte Entity39_State3_Sub4
	.4byte Entity39_State3_Sub5
	.4byte Entity39_State3_Sub6
	.4byte Entity39_State3_Sub7
	.4byte Entity39_State3_Sub8
	.4byte Entity39_State3_Sub9
	.4byte Entity39_State3_Sub10
	.4byte Entity39_State3_Sub11
	.4byte Entity39_State3_Sub12
	.4byte Entity39_State3_Sub13
	.4byte Entity39_State3_Sub14
	.4byte Entity39_State3_Sub15
	.4byte Entity39_State3_Sub16
	.4byte Entity39_State3_Sub17
	.4byte Entity39_State3_Sub18
	.4byte Entity39_State3_Sub19
	.4byte Entity39_State3_Sub20
	.4byte Entity39_State3_Sub21
	.4byte Entity39_State3_Sub22
	.4byte Entity39_State3_Sub23
	.4byte Entity39_State3_Sub24
	.4byte Entity39_State3_Sub25
	.4byte Entity39_State3_Sub26
	.4byte Entity39_State1_Sub2
	.4byte Entity39_State3_Sub28

	.global gEntity39State4Funcs
gEntity39State4Funcs:
	.4byte Entity39_State0
	.4byte Entity39_State4_Sub1
	.4byte Entity39_State4_Sub2
	.4byte Entity39_State4_Sub3
	.4byte Entity39_State4_Sub4

	.global gEntity39StateFuncs
gEntity39StateFuncs:
	.4byte Entity39_State0
	.4byte Entity39_State1
	.4byte Entity39_State2
	.4byte Entity39_State3
	.4byte Entity39_State4

	.global gEntity70StateFuncs
gEntity70StateFuncs:
	.4byte Entity70_State0
	.4byte Entity70_State1
	.4byte Entity70_State2
	.4byte Entity70_State3
	.4byte Entity70_State4

	.global gEntity74StateFuncs
gEntity74StateFuncs:
	.4byte Entity74_State0
	.4byte Entity74_State1
	.4byte Entity74_State2
	.4byte Entity74_State3
	.4byte Entity74_State4
	.4byte Entity74_State5
	.4byte Entity74_State6

	.global gEntity73FrameCentres
gEntity73FrameCentres:
	.incbin "baserom.gba", 0x2503D0, 0x20

	.global gEntity73StateFuncs
gEntity73StateFuncs:
	.4byte Entity73_State0
	.4byte Entity73_State1
	.4byte Entity73_State2
	.4byte Entity73_State3
	.4byte Entity73_State4
	.4byte Entity73_State1
	.4byte Entity73_State2
	.4byte Entity73_State3
	.4byte Entity73_State8
	.4byte Entity73_State9
	.4byte Entity73_State1
	.4byte Entity73_State2
	.4byte Entity73_State3
	.4byte Entity73_State8
	.4byte Entity73_State14

	.global gEntityA3StateFuncs
gEntityA3StateFuncs:
	.4byte EntityA3_State0
	.4byte EntityA3_State1
	.4byte EntityA3_State2
	.4byte EntityA3_State3

	.global gEntity6CPartOffsets
gEntity6CPartOffsets:
	.incbin "baserom.gba", 0x25043C, 0x8

	.global gEntity33StateFuncs
gEntity33StateFuncs:
	.4byte Entity_UpdateNone
	.4byte Entity33_State1
	.4byte Entity33_State2
	.4byte Entity33_State3
	.4byte Entity33_State4

	.global gEntity2DAnimSet
gEntity2DAnimSet:
	.incbin "baserom.gba", 0x250458, 0x3

	.global gEntity30AnimSet
gEntity30AnimSet:
	.incbin "baserom.gba", 0x25045B, 0x5

	.global gEntity2AStateFuncs
gEntity2AStateFuncs:
	.4byte Entity2A_State0
	.4byte Entity2A_State1
	.4byte Entity2A_State2
	.4byte Entity2A_State3
	.4byte Entity2A_State4
	.4byte Entity2A_State5
	.4byte Entity2A_State6
	.4byte Entity2A_State7
	.4byte Entity2A_State8
	.4byte Entity2A_State9
	.4byte Entity2A_State10
	.4byte Entity2A_State11
	.4byte Entity2A_State12
	.4byte Entity2A_State13
	.4byte Entity2A_State14
	.4byte Entity2A_State15
	.4byte Entity2A_State16
	.4byte Entity2A_State17
	.4byte Entity2A_State18

	.global gEntity26StateFuncs
gEntity26StateFuncs:
	.4byte Entity_UpdateNone
	.4byte Entity26_State1
	.4byte Entity26_State2
	.4byte Entity26_State3
	.4byte Entity26_State4
	.4byte Entity26_State5
	.4byte Entity26_State6
	.4byte Entity26_State7
	.4byte Entity26_State8
	.4byte Entity26_State9
	.4byte Entity26_State10
	.4byte Entity26_State11
	.4byte Entity26_State12
	.4byte Entity26_State13
	.4byte Entity26_State14
	.4byte Entity26_State15
	.4byte Entity26_State16
	.4byte Entity26_State17
	.4byte Entity26_State18

	.global gEntity14AnimSet
gEntity14AnimSet:
	.incbin "baserom.gba", 0x2504F8, 0x4

	.global gEntity18AnimSet
gEntity18AnimSet:
	.incbin "baserom.gba", 0x2504FC, 0x4

	.global gEntity14StateFuncs
gEntity14StateFuncs:
	.4byte Entity14_State0
	.4byte Entity14_State1
	.4byte Entity14_State2
	.4byte Entity14_State3
	.4byte Entity14_State4
	.4byte Entity14_State5
	.4byte Entity14_State6
	.4byte Entity14_State7
	.4byte Entity14_State8
	.4byte Entity14_State9
	.4byte Entity14_State10

	.global gEntity2DShotOffsetsA
gEntity2DShotOffsetsA:
	.incbin "baserom.gba", 0x25052C, 0x20

	.global gEntity2DShotOffsetsB
gEntity2DShotOffsetsB:
	.incbin "baserom.gba", 0x25054C, 0x20

	.global gEntity2DStateFuncs
gEntity2DStateFuncs:
	.4byte Entity14_State0
	.4byte Entity14_State1
	.4byte Entity14_State2
	.4byte Entity14_State3
	.4byte Entity14_State4
	.4byte Entity14_State5
	.4byte Entity14_State6
	.4byte Entity14_State7
	.4byte Entity2D_State8
	.4byte Entity14_State9
	.4byte Entity14_State10

	.global gEntity27StateFuncs
gEntity27StateFuncs:
	.4byte Entity27_State0
	.4byte Entity27_State1
	.4byte Entity27_State2
	.4byte Entity27_State3
	.4byte Entity27_State4
	.4byte Entity27_State5
	.4byte Entity27_State6
	.4byte Entity27_State7
	.4byte Entity27_State8
	.4byte Entity27_State9
	.4byte Entity27_State10
	.4byte Entity27_State11
	.4byte Entity27_State12
	.4byte Entity27_State13
	.4byte Entity27_State14
	.4byte Entity27_State15
	.4byte Entity27_State16
	.4byte Entity27_State17
	.4byte Entity27_State18

	.global gEntity3FState1SubFuncs
gEntity3FState1SubFuncs:
	.4byte Entity3F_State0
	.4byte Entity3F_State1_Sub1
	.4byte Entity3F_State1_Sub2
	.4byte Entity3F_State1_Sub3

	.global gEntity3FState2SubFuncs
gEntity3FState2SubFuncs:
	.4byte Entity3F_State0
	.4byte Entity3F_State2_Sub1
	.4byte Entity3F_State2_Sub2
	.4byte Entity3F_State2_Sub3
	.4byte Entity3F_State2_Sub4
	.4byte Entity3F_State2_Sub5
	.4byte Entity3F_State2_Sub6
	.4byte Entity3F_State2_Sub7
	.4byte Entity3F_State2_Sub8
	.4byte Entity3F_State2_Sub9
	.4byte Entity3F_State2_Sub10
	.4byte Entity3F_State2_Sub11
	.4byte Entity3F_State2_Sub12
	.4byte Entity3F_State2_Sub13
	.4byte Entity3F_State2_Sub14
	.4byte Entity3F_State2_Sub15
	.4byte Entity3F_State2_Sub16
	.4byte Entity3F_State2_Sub17
	.4byte Entity3F_State2_Sub18
	.4byte Entity3F_State2_Sub19
	.4byte Entity3F_State2_Sub20
	.4byte Entity3F_State2_Sub21
	.4byte Entity3F_State2_Sub22
	.4byte Entity3F_State2_Sub23
	.4byte Entity3F_State2_Sub24
	.4byte Entity3F_State2_Sub25
	.4byte Entity3F_State2_Sub26
	.4byte Entity3F_State2_Sub27
	.4byte Entity3F_State1_Sub2
	.4byte Entity3F_State2_Sub29

	.global gEntity3FState3SubFuncs
gEntity3FState3SubFuncs:
	.4byte Entity3F_State0
	.4byte Entity3F_State3_Sub1
	.4byte Entity3F_State3_Sub2
	.4byte Entity3F_State3_Sub3
	.4byte Entity3F_State3_Sub4
	.4byte Entity3F_State3_Sub5
	.4byte Entity3F_State3_Sub6
	.4byte Entity3F_State3_Sub7
	.4byte Entity3F_State3_Sub8
	.4byte Entity3F_State3_Sub9
	.4byte Entity3F_State3_Sub10
	.4byte Entity3F_State3_Sub11
	.4byte Entity3F_State3_Sub12
	.4byte Entity3F_State3_Sub13
	.4byte Entity3F_State2_Sub24
	.4byte Entity3F_State2_Sub25
	.4byte Entity3F_State2_Sub26
	.4byte Entity3F_State2_Sub27
	.4byte Entity3F_State1_Sub2
	.4byte Entity3F_State2_Sub29

	.global gEntity3FState4SubFuncs
gEntity3FState4SubFuncs:
	.4byte Entity3F_State0
	.4byte Entity3F_State4_Sub1
	.4byte Entity3F_State4_Sub2
	.4byte Entity3F_State4_Sub3
	.4byte Entity3F_State4_Sub4
	.4byte Entity3F_State4_Sub5
	.4byte Entity3F_State4_Sub6
	.4byte Entity3F_State4_Sub7
	.4byte Entity3F_State4_Sub8
	.4byte Entity3F_State4_Sub9
	.4byte Entity3F_State4_Sub10
	.4byte Entity3F_State4_Sub11
	.4byte Entity3F_State2_Sub24
	.4byte Entity3F_State2_Sub25
	.4byte Entity3F_State2_Sub26
	.4byte Entity3F_State2_Sub27
	.4byte Entity3F_State1_Sub2
	.4byte Entity3F_State2_Sub29

	.global gEntity3FState5SubFuncs
gEntity3FState5SubFuncs:
	.4byte Entity3F_State0
	.4byte Entity3F_State5_Sub1
	.4byte Entity3F_State5_Sub2
	.4byte Entity3F_State5_Sub3

	.global gEntity3FStateFuncs
gEntity3FStateFuncs:
	.4byte Entity3F_State0
	.4byte Entity3F_State1
	.4byte Entity3F_State2
	.4byte Entity3F_State3
	.4byte Entity3F_State4
	.4byte Entity3F_State5

	.global gEntity3EStateFuncs
gEntity3EStateFuncs:
	.4byte Entity3E_State0
	.4byte Entity3E_State1
	.4byte Entity3E_State2
	.4byte Entity3E_State3
	.4byte Entity3E_State4
	.4byte Entity3E_State5
	.4byte Entity3E_State6
	.4byte Entity3E_State7
	.4byte Entity3E_State8
	.4byte Entity3E_State9
	.4byte Entity3E_State10
	.4byte Entity3E_State11
	.4byte Entity3E_State12
	.4byte Entity3E_State13
	.4byte Entity3E_State14
	.4byte Entity3E_State15
	.4byte Entity3E_State16
	.4byte Entity3E_State17
	.4byte Entity3E_State18
	.4byte Entity3E_State19
	.4byte Entity3E_State20
	.4byte Entity3E_State21
	.4byte Entity3E_State22
	.4byte Entity3E_State23
	.4byte Entity3E_State24

	.global gEntity57State1SubFuncs
gEntity57State1SubFuncs:
	.4byte Entity57_State1_Sub0
	.4byte Entity57_State1_Sub1
	.4byte Entity57_State1_Sub2
	.4byte Entity57_State1_Sub3
	.4byte Entity57_State1_Sub4
	.4byte Entity57_State1_Sub5
	.4byte Entity57_State1_Sub6
	.4byte Entity57_State1_Sub7
	.4byte Entity57_State1_Sub8
	.4byte Entity57_State1_Sub9
	.4byte Entity57_State1_Sub10
	.4byte Entity57_State1_Sub11

	.global gEntity58State2SubFuncs
gEntity58State2SubFuncs:
	.4byte Entity57_State1_Sub0
	.4byte Entity58_State2_Sub1
	.4byte Entity58_State2_Sub2
	.4byte Entity58_State2_Sub3
	.4byte Entity58_State2_Sub4
	.4byte Entity58_State2_Sub5
	.4byte Entity58_State2_Sub6
	.4byte Entity58_State2_Sub7

	.global gEntity58StateFuncs
gEntity58StateFuncs:
	.4byte Entity_UpdateNone
	.4byte Entity57_State1
	.4byte Entity58_State2

	.global gEntity57State2SubFuncs
gEntity57State2SubFuncs:
	.4byte Entity57_State1_Sub0
	.4byte Entity57_State2_Sub1
	.4byte Entity57_State2_Sub2
	.4byte Entity57_State2_Sub3
	.4byte Entity57_State2_Sub4
	.4byte Entity57_State2_Sub5
	.4byte Entity57_State2_Sub6
	.4byte Entity57_State2_Sub7
	.4byte Entity57_State2_Sub8
	.4byte Entity57_State2_Sub9

	.global gEntity57StateFuncs
gEntity57StateFuncs:
	.4byte Entity_UpdateNone
	.4byte Entity57_State1
	.4byte Entity57_State2

	.global gEntity8CParticleAnims
gEntity8CParticleAnims:
	.incbin "baserom.gba", 0x250820, 0x8

	.global gEntity06StateFuncs
gEntity06StateFuncs:
	.4byte Entity06_State0
	.4byte Entity06_State1
	.4byte Entity06_State2
	.4byte Entity06_State3
	.4byte Entity06_State4
	.4byte Entity06_State5
	.4byte Entity06_State6
	.4byte Entity06_State7
	.4byte Entity06_State8
	.4byte Entity06_State9
	.4byte Entity06_State10
	.4byte Entity06_State11

	.global gEntity37StateFuncs
gEntity37StateFuncs:
	.4byte Entity37_State0
	.4byte Entity37_State1
	.4byte Entity37_State2
	.4byte Entity37_State3
	.4byte Entity37_State4
	.4byte Entity37_State5
	.4byte Entity37_State6
	.4byte Entity37_State7
	.4byte Entity37_State8

	.global gUnk_0825087C
gUnk_0825087C:
	.incbin "baserom.gba", 0x25087C, 0x8

	.global gDollPrizeTable
gDollPrizeTable:
	.incbin "baserom.gba", 0x250884, 0x2

	.global gDollPrizeItemIds
gDollPrizeItemIds:
	.incbin "baserom.gba", 0x250886, 0x86

	.global gDollExchangeMenuStates
gDollExchangeMenuStates:
	.incbin "baserom.gba", 0x25090C, 0x4

	.global gDollExchangeStateFuncs
gDollExchangeStateFuncs:
	.4byte DollExchange_StateNone
	.4byte DollExchange_StateInit
	.4byte DollExchange_StateFadeIn
	.4byte DollExchange_StateWaitB
	.4byte DollExchange_StateMessage
	.4byte DollExchange_StateChoice
	.4byte DollExchange_StateBeginFadeOut
	.4byte DollExchange_StateFadeOut
	.4byte DollExchange_StateGreeting
	.4byte DollExchange_StateOpenMainMenu
	.4byte DollExchange_StateExplain
	.4byte DollExchange_StateFarewell
	.4byte DollExchange_StateAskDolls
	.4byte DollExchange_StateTransferDolls
	.4byte DollExchange_StateReceivedMessage
	.4byte DollExchange_StateCheckPrize
	.4byte DollExchange_StatePrizeMessage
	.4byte DollExchange_StateGivePrize
	.4byte DollExchange_StateReturnDolls

	.global gEntity3BStateFuncs
gEntity3BStateFuncs:
	.4byte Entity3B_State0
	.4byte Entity3B_State1
	.4byte Entity3B_State2
	.4byte Entity3B_State3
	.4byte Entity3B_State4
	.4byte Entity3B_State5
	.4byte Entity3B_State6
	.4byte Entity3B_State7

	.global gEntity23StateTable
gEntity23StateTable:
	.4byte Entity23_State0
	.4byte Entity23_State1
	.4byte Entity23_State2
	.4byte Entity23_State3
	.4byte Entity23_State4
	.4byte Entity23_State5
	.4byte Entity23_State6
	.4byte Entity23_State7
	.4byte Entity23_State8
	.4byte Entity23_State9
	.4byte Entity23_State10
	.4byte Entity23_State11
	.4byte Entity23_State12
	.4byte Entity23_State13
	.4byte Entity23_State14
	.4byte Entity23_State15
	.4byte Entity23_State16

	.global gEntity0DStateTable
gEntity0DStateTable:
	.4byte Entity0B_State0
	.4byte Entity0B_State1
	.4byte Entity0B_State2
	.4byte Entity0B_State3
	.4byte Entity0B_State4
	.4byte Entity0B_State5
	.4byte Entity0B_State6
	.4byte Entity0B_State7
	.4byte Entity0D_State8

	.global gEntity0FStateTable
gEntity0FStateTable:
	.4byte Entity0B_State0
	.4byte Entity0B_State1
	.4byte Entity0B_State2
	.4byte Entity0B_State3
	.4byte Entity0B_State4
	.4byte Entity0B_State5
	.4byte Entity0B_State6
	.4byte Entity0B_State7
	.4byte Entity0F_State8

	.global gEntity0BStateTable
gEntity0BStateTable:
	.4byte Entity0B_State0
	.4byte Entity0B_State1
	.4byte Entity0B_State2
	.4byte Entity0B_State3
	.4byte Entity0B_State4
	.4byte Entity0B_State5
	.4byte Entity0B_State6
	.4byte Entity0B_State7
	.4byte Entity0B_State8

	.global gTimeAttackPictureFiles
gTimeAttackPictureFiles:
	.incbin "baserom.gba", 0x250A2C, 0x10

	.global gTimeAttackCourseCounterIds
gTimeAttackCourseCounterIds:
	.incbin "baserom.gba", 0x250A3C, 0x8

	.global gTimeAttackMapDigits
gTimeAttackMapDigits:
	.incbin "baserom.gba", 0x250A44, 0x8

	.global gTimeAttackRecordOffsets
gTimeAttackRecordOffsets:
	.incbin "baserom.gba", 0x250A4C, 0x8

	.global gTimeAttackMainChoiceStates
gTimeAttackMainChoiceStates:
	.incbin "baserom.gba", 0x250A54, 0x4

	.global gTimeAttackStateTable
gTimeAttackStateTable:
	.4byte TimeAttack_State0
	.4byte TimeAttack_StateInit
	.4byte TimeAttack_StateFadeIn
	.4byte TimeAttack_StateSelectSimple
	.4byte TimeAttack_StateMessage
	.4byte TimeAttack_StateChoice
	.4byte TimeAttack_StateMessageNoWait
	.4byte TimeAttack_StateShowIntro
	.4byte TimeAttack_StateStartMainChoice
	.4byte TimeAttack_StateShowHelp
	.4byte TimeAttack_StateShowExitMessage
	.4byte TimeAttack_StateAskCourse
	.4byte TimeAttack_StateSelectCourse
	.4byte TimeAttack_StateConfirmCourse
	.4byte TimeAttack_StateShowResult
	.4byte TimeAttack_StateCheckFirstClear
	.4byte TimeAttack_StateGiveReward
	.4byte TimeAttack_StateReturnToSelect
	.4byte TimeAttack_StateStartFadeOut
	.4byte TimeAttack_StateFadeOut

	.global gEntity01AnimIds
gEntity01AnimIds:
	.incbin "baserom.gba", 0x250AA8, 0x4

	.global gEntity01StateTable
gEntity01StateTable:
	.4byte Entity01_State0
	.4byte Entity01_State1
	.4byte Entity01_State2
	.4byte Entity01_State3
	.4byte Entity01_State4
	.4byte Entity01_State5
	.4byte Entity01_State6
	.4byte Entity01_State7
	.4byte Entity01_State8
	.4byte Entity01_State9
	.4byte Entity01_State10
	.4byte Entity01_State11
	.4byte Entity01_State12
	.4byte Entity01_State13
	.4byte Entity01_State14
	.4byte Entity01_State15
	.4byte Entity01_State16

	.global gEntity3AState1SubTable
gEntity3AState1SubTable:
	.4byte Entity3A_State0
	.4byte Entity3A_State1_Sub1
	.4byte Entity3A_State1_Sub2
	.4byte Entity3A_State1_Sub3
	.4byte Entity3A_State1_Sub4
	.4byte Entity3A_State1_Sub5
	.4byte Entity3A_State1_Sub6
	.4byte Entity3A_State1_Sub7
	.4byte Entity3A_State1_Sub8
	.4byte Entity3A_State1_Sub9
	.4byte Entity3A_State1_Sub10
	.4byte Entity3A_State1_Sub11
	.4byte Entity3A_State1_Sub12
	.4byte Entity3A_State1_Sub13
	.4byte Entity3A_State1_Sub14
	.4byte Entity3A_State1_Sub15
	.4byte Entity3A_State1_Sub16
	.4byte Entity3A_State1_Sub17
	.4byte Entity3A_State1_Sub18
	.4byte Entity3A_State1_Sub19
	.4byte Entity3A_State1_Sub20
	.4byte Entity3A_State1_Sub21
	.4byte Entity3A_State1_Sub22
	.4byte Entity3A_State1_Sub23
	.4byte Entity3A_State1_Sub24
	.4byte Entity3A_State1_Sub25
	.4byte Entity3A_State1_Sub26
	.4byte Entity3A_State1_Sub27

	.global gEntity3AShotOffsets
gEntity3AShotOffsets:
	.incbin "baserom.gba", 0x250B60, 0x8

	.global gEntity3AState2SubTable
gEntity3AState2SubTable:
	.4byte Entity3A_State0
	.4byte Entity3A_State2_Sub1
	.4byte Entity3A_State2_Sub2
	.4byte Entity3A_State2_Sub3
	.4byte Entity3A_State2_Sub4
	.4byte Entity3A_State2_Sub5
	.4byte Entity3A_State2_Sub6
	.4byte Entity3A_State2_Sub7
	.4byte Entity3A_State2_Sub8
	.4byte Entity3A_State2_Sub9
	.4byte Entity3A_State2_Sub10
	.4byte Entity3A_State2_Sub11
	.4byte Entity3A_State2_Sub12
	.4byte Entity3A_State2_Sub13
	.4byte Entity3A_State2_Sub14
	.4byte Entity3A_State2_Sub15
	.4byte Entity3A_State2_Sub16
	.4byte Entity3A_State2_Sub17
	.4byte Entity3A_State0

	.global gEntity3AState3SubTable
gEntity3AState3SubTable:
	.4byte Entity3A_State0
	.4byte Entity3A_State3_Sub1
	.4byte Entity3A_State3_Sub2
	.4byte Entity3A_State3_Sub3
	.4byte Entity3A_State3_Sub4
	.4byte Entity3A_State3_Sub5
	.4byte Entity3A_State3_Sub6
	.4byte Entity3A_State3_Sub7
	.4byte Entity3A_State3_Sub8
	.4byte Entity3A_State3_Sub9
	.4byte Entity3A_State3_Sub10
	.4byte Entity3A_State3_Sub11
	.4byte Entity3A_State3_Sub12
	.4byte Entity3A_State3_Sub13
	.4byte Entity3A_State3_Sub14
	.4byte Entity3A_State3_Sub15
	.4byte Entity3A_State3_Sub16
	.4byte Entity3A_State3_Sub17
	.4byte Entity3A_State3_Sub18
	.4byte Entity3A_State3_Sub19
	.4byte Entity3A_State3_Sub20
	.4byte Entity3A_State3_Sub21
	.4byte Entity3A_State3_Sub22
	.4byte Entity3A_State3_Sub23
	.4byte Entity3A_State3_Sub24
	.4byte Entity3A_State3_Sub25
	.4byte Entity3A_State3_Sub26
	.4byte Entity3A_State3_Sub27
	.4byte Entity3A_State3_Sub28
	.4byte Entity3A_State3_Sub29
	.4byte Entity3A_State3_Sub30
	.4byte Entity3A_State3_Sub31
	.4byte Entity3A_State3_Sub32
	.4byte Entity3A_State3_Sub33
	.4byte Entity3A_State3_Sub34
	.4byte Entity3A_State3_Sub35
	.4byte Entity3A_State3_Sub36
	.4byte Entity3A_State3_Sub37
	.4byte Entity3A_State3_Sub38
	.4byte Entity3A_State3_Sub39
	.4byte Entity3A_State3_Sub40
	.4byte Entity3A_State3_Sub41
	.4byte Entity3A_State3_Sub42
	.4byte Entity3A_State3_Sub43
	.4byte Entity3A_State3_Sub44
	.4byte Entity3A_State3_Sub45

	.global gEntity3AStateTable
gEntity3AStateTable:
	.4byte Entity3A_State0
	.4byte Entity3A_State1
	.4byte Entity3A_State2
	.4byte Entity3A_State3

	.global gEntity6DStateTable
gEntity6DStateTable:
	.4byte Entity_UpdateNone
	.4byte Entity6D_State1
	.4byte Entity6D_State2
	.4byte Entity6D_State3
	.4byte Entity6D_State4

	.global gEntity7AStateTable
gEntity7AStateTable:
	.4byte Entity_UpdateNone
	.4byte Entity7A_State1
	.4byte Entity7A_State2
	.4byte Entity7A_State3
	.4byte Entity7A_State4

	.global gEntity83StateTable
gEntity83StateTable:
	.4byte Entity_UpdateNone
	.4byte Entity83_State1
	.4byte Entity83_State2
	.4byte Entity83_State3
	.4byte Entity83_State4
	.4byte Entity83_State5

	.global gEntity89OffsetsAnim16
gEntity89OffsetsAnim16:
	.incbin "baserom.gba", 0x250CBC, 0x10

	.global gEntity89OffsetsAnim11
gEntity89OffsetsAnim11:
	.incbin "baserom.gba", 0x250CCC, 0x10

	.global gEntity89OffsetsDefault
gEntity89OffsetsDefault:
	.incbin "baserom.gba", 0x250CDC, 0x10

	.global gEntity89OffsetsAnim10
gEntity89OffsetsAnim10:
	.incbin "baserom.gba", 0x250CEC, 0x10

	.global gEntity89OffsetAnim8
gEntity89OffsetAnim8:
	.incbin "baserom.gba", 0x250CFC, 0x2

	.global gEntity89OffsetAnim18
gEntity89OffsetAnim18:
	.incbin "baserom.gba", 0x250CFE, 0x2

	.global gEntity35StateTable
gEntity35StateTable:
	.4byte Entity_UpdateNone
	.4byte Entity35_State1
	.4byte Entity35_State2
	.4byte Entity35_State3
	.4byte Entity35_State4
	.4byte Entity35_State5
	.4byte Entity35_State6
	.4byte Entity35_State7
	.4byte Entity35_State8
	.4byte Entity35_State9
	.4byte Entity35_State10
	.4byte Entity35_State11

	.global gEntity3CStateTable
gEntity3CStateTable:
	.4byte Entity3C_State0
	.4byte Entity3C_State1
	.4byte Entity3C_State2
	.4byte Entity3C_State3
	.4byte Entity3C_State4
	.4byte Entity3C_State5
	.4byte Entity3C_State6
	.4byte Entity3C_State7
	.4byte Entity3C_State8
	.4byte Entity3C_State9
	.4byte Entity3C_State10
	.4byte Entity3C_State11
	.4byte Entity3C_State12
	.4byte Entity3C_State13
	.4byte Entity3C_State14
	.4byte Entity3C_State15
	.4byte Entity3C_State16
	.4byte Entity3C_State17
	.4byte Entity3C_State18
	.4byte Entity3C_State19
	.4byte Entity3C_State20
	.4byte Entity3C_State21
	.4byte Entity3C_State22
	.4byte Entity3C_State23
	.4byte Entity3C_State24
	.4byte Entity3C_State25

	.global gEntity6AStateTable
gEntity6AStateTable:
	.4byte Entity6A_State0
	.4byte Entity6A_State1
	.4byte Entity6A_State2
	.4byte Entity6A_State3
	.4byte Entity6A_State4
	.4byte Entity6A_State5

	.global gEntity1CStateTable
gEntity1CStateTable:
	.4byte Entity1C_State0
	.4byte Entity1C_State1
	.4byte Entity1C_State2
	.4byte Entity1C_State3
	.4byte Entity1C_State4
	.4byte Entity1C_State5
	.4byte Entity1C_State6
	.4byte Entity1C_State7
	.4byte Entity1C_State8

	.global gEventReplayStateTable
gEventReplayStateTable:
	.4byte EventReplay_State0
	.4byte EventReplay_StateInit
	.4byte EventReplay_StateFadeIn
	.4byte EventReplay_StateFadeInToEvents
	.4byte EventReplay_StateMainMenu
	.4byte EventReplay_StateSelectChapter
	.4byte EventReplay_StateSlideListIn
	.4byte EventReplay_StateSelectEvent
	.4byte EventReplay_StateSlideListOut
	.4byte EventReplay_StateFadeOutExit
	.4byte EventReplay_StateFadeOutStart

	.global gEntity31StateTable
gEntity31StateTable:
	.4byte Entity_UpdateNone
	.4byte Entity31_State1
	.4byte Entity31_State2
	.4byte Entity31_State3
	.4byte Entity31_State4
	.4byte Entity31_State5
	.4byte Entity31_State6
	.4byte Entity31_State7
	.4byte Entity31_State8

	.global gEntity19States
gEntity19States:
	.4byte Entity_UpdateNone
	.4byte Entity19_State1
	.4byte Entity19_State2
	.4byte Entity19_State3
	.4byte Entity19_State4

	.global gEntity5FStates
gEntity5FStates:
	.4byte Entity_UpdateNone
	.4byte Entity5F_State1
	.4byte Entity5F_State2
	.4byte Entity5F_State3
	.4byte Entity5F_State4
	.4byte Entity5F_State5

	.global gEntity36States
gEntity36States:
	.4byte Entity36_State0
	.4byte Entity36_State1
	.4byte Entity36_State2
	.4byte Entity36_State3
	.4byte Entity36_State4
	.4byte Entity36_State5
	.4byte Entity36_State6
	.4byte Entity36_State7
	.4byte Entity36_State8
	.4byte Entity36_State9

	.global gEntity03States
gEntity03States:
	.4byte Entity03_State0
	.4byte Entity03_State1
	.4byte Entity03_State2
	.4byte Entity03_State3
	.4byte Entity03_State4
	.4byte Entity03_State5
	.4byte Entity03_State6
	.4byte Entity03_State7
	.4byte Entity03_State8
	.4byte Entity03_State9
	.4byte Entity03_State10
	.4byte Entity03_State11

	.global gTopicMenuStates
gTopicMenuStates:
	.4byte TopicMenu_StateNone
	.4byte TopicMenu_StateInit
	.4byte TopicMenu_StateFadeIn
	.4byte TopicMenu_StateList
	.4byte TopicMenu_StateOpenDetail
	.4byte TopicMenu_StateDetail
	.4byte TopicMenu_StateCloseDetail
	.4byte TopicMenu_StateFadeOut

	.global gEnemyPaletteGroups
gEnemyPaletteGroups:
	.incbin "baserom.gba", 0x250EC8, 0x140

	.global gBestiaryStates
gBestiaryStates:
	.4byte Bestiary_StateNone
	.4byte Bestiary_StateInit
	.4byte Bestiary_StateSetPage
	.4byte Bestiary_StateLoadPictures
	.4byte Bestiary_StateLoadText
	.4byte Bestiary_StateShowGrid
	.4byte Bestiary_StateGrid
	.4byte Bestiary_StateGridLoadPictures
	.4byte Bestiary_StateGridLoadText
	.4byte Bestiary_StateGridShow
	.4byte Bestiary_StateOpenDetail
	.4byte Bestiary_StateDetail
	.4byte Bestiary_StateDetailLoadPictures
	.4byte Bestiary_StateDetailLoadText
	.4byte Bestiary_StateDetailClose
	.4byte Bestiary_StateGridFadeOut
	.4byte Bestiary_StateDetailFadeOut

	.global gUnk_0825104C
gUnk_0825104C:
	.incbin "baserom.gba", 0x25104C, 0x4

	.global gLcdShadowRegOffsets
gLcdShadowRegOffsets:
	.incbin "baserom.gba", 0x251050, 0x24

	.global gStoryTextStates
gStoryTextStates:
	.4byte StoryText_StateTyping
	.4byte StoryText_StateWaitKey
	.4byte StoryText_StateClearBox
	.4byte StoryCmd_StartActor
	.4byte StoryCmd_Halt
	.4byte StoryCmd_End
	.4byte StoryCmd_Wait
	.4byte StoryCmd_Call
	.4byte StoryCmd_Return
	.4byte StoryCmd_SetContextFlag2
	.4byte StoryCmd_Jump
	.4byte StoryCmd_ChangeFlags
	.4byte StoryCmd_JumpIfFlags
	.4byte StoryCmd_StartText
	.4byte StoryCmd_WaitText
	.4byte StoryCmd_FadeInWindow
	.4byte StoryCmd_FadeOutWindow
	.4byte StoryCmd_SetDuration
	.4byte StoryCmd_EndScene
	.4byte StoryCmd_Loop
	.4byte StoryCmd_ResetScene
	.4byte StoryCmd_SetPosition
	.4byte StoryCmd_SetVelocity
	.4byte StoryCmd_SetAcceleration
	.4byte StoryCmd_MoveBy
	.4byte StoryCmd_MoveTo
	.4byte StoryCmd_SetPositionFromActor
	.4byte StoryCmd_MoveByAxis
	.4byte StoryCmd_MoveToAxis
	.4byte StoryCmd_SetGraphic
	.4byte StoryCmd_SetScale
	.4byte StoryCmd_SetScaleVelocity
	.4byte StoryCmd_SetScaleAcceleration
	.4byte StoryCmd_ScaleBy
	.4byte StoryCmd_ScaleTo
	.4byte StoryCmd_SetScaleFromActor
	.4byte StoryCmd_ScaleByAxis
	.4byte StoryCmd_ScaleToAxis
	.4byte StoryCmd_SetRotation
	.4byte StoryCmd_SetRotationVelocity
	.4byte StoryCmd_SetRotationAcceleration
	.4byte StoryCmd_RotateBy
	.4byte StoryCmd_RotateTo
	.4byte StoryCmd_SetRotationFromActor
	.4byte StoryCmd_SetWindowVisible
	.4byte StoryCmd_SetTextSkip
	.4byte StoryCmd_SetTextFixedPosition
	.4byte StoryCmd_SetTextY
	.4byte StoryCmd_SetTextHidden
	.4byte StoryCmd_SetTextX
	.4byte StoryCmd_SetTextPalette
	.4byte StoryCmd_SetDebugC
	.4byte StoryCmd_ShowAllText
	.4byte StoryCmd_SetVarA
	.4byte StoryCmd_SetVarB
	.4byte StoryCmd_JumpIfVarA
	.4byte StoryCmd_JumpIfVarB
	.4byte StoryCmd_SetMainJumpTarget
	.4byte StoryCmd_JumpMainToTarget
	.4byte StoryCmd_ChangeEventFlag
	.4byte StoryCmd_JumpIfEventFlag
	.4byte StoryCmd_SetActorLayer
	.4byte StoryCmd_SetActorObj
	.4byte StoryCmd_SetActorByteD2
	.4byte StoryCmd_SetActorSlot
	.4byte StoryCmd_SetVisibleLayers
	.incbin "baserom.gba", 0x25117C, 0xC
	.4byte StoryCmd_NoopA
	.4byte StoryCmd_NoopA
	.4byte StoryCmd_NoopA
	.4byte StoryCmd_NoopA
	.4byte StoryCmd_NoopB
	.4byte StoryCmd_NoopB
	.4byte StoryCmd_NoopB
	.4byte StoryCmd_NoopB
	.4byte StoryCmd_NoopC
	.4byte StoryCmd_NoopC
	.4byte StoryCmd_NoopC
	.4byte StoryCmd_NoopC
	.4byte CutsceneCmd_SetSpriteFlip
	.4byte CutsceneCmd_FadePaletteFromColor
	.4byte CutsceneCmd_FadePaletteToColor
	.4byte CutsceneCmd_BrightnessFadeIn
	.4byte CutsceneCmd_BrightnessFadeOut
	.4byte CutsceneCmd_FadePaletteFromColor
	.4byte CutsceneCmd_FadePaletteToColor
	.4byte CutsceneCmd_SetBlendInTargets
	.4byte CutsceneCmd_BlendFadeIn
	.4byte CutsceneCmd_BlendFadeOut
	.4byte CutsceneCmd_SetFader2Targets
	.4byte CutsceneCmd_StartFader2FadeIn
	.4byte CutsceneCmd_StartFader2FadeOut
	.4byte CutsceneCmd_SetWin0StartPos
	.4byte CutsceneCmd_SetWin0StartVelocity
	.4byte CutsceneCmd_SetWin0StartAccel
	.4byte CutsceneCmd_MoveWin0StartBy
	.4byte CutsceneCmd_MoveWin0StartTo
	.4byte CutsceneCmd_SetWin0EndPos
	.4byte CutsceneCmd_SetWin0EndVelocity
	.4byte CutsceneCmd_SetWin0EndAccel
	.4byte CutsceneCmd_MoveWin0EndBy
	.4byte CutsceneCmd_MoveWin0EndTo
	.4byte CutsceneCmd_SetSpriteBlend
	.4byte CutsceneCmd_SetBlendAlpha
	.4byte CutsceneCmd_BrightnessFadeInFrom
	.4byte CutsceneCmd_BrightnessFadeOutFrom
	.4byte CutsceneCmd_PauseBrightnessFade
	.4byte CutsceneCmd_BlendFadeInFrom
	.4byte CutsceneCmd_BlendFadeOutFrom
	.4byte CutsceneCmd_PauseBlendFade
	.4byte CutsceneCmd_SetBrightnessTargets
	.4byte CutsceneCmd_SetWin1StartPos
	.4byte CutsceneCmd_SetWin1StartVelocity
	.4byte CutsceneCmd_SetWin1StartAccel
	.4byte CutsceneCmd_MoveWin1StartBy
	.4byte CutsceneCmd_MoveWin1StartTo
	.4byte CutsceneCmd_SetWin1EndPos
	.4byte CutsceneCmd_SetWin1EndVelocity
	.4byte CutsceneCmd_SetWin1EndAccel
	.4byte CutsceneCmd_MoveWin1EndBy
	.4byte CutsceneCmd_MoveWin1EndTo
	.4byte CutsceneCmd_EnableWindow
	.4byte CutsceneCmd_EnableWindow
	.4byte CutsceneCmd_AlphaFadeIn
	.4byte CutsceneCmd_AlphaFadeOut
	.4byte CutsceneCmd_SetWinInLayers
	.4byte CutsceneCmd_SetWinInLayers
	.4byte CutsceneCmd_SetWin0StartPos
	.4byte CutsceneCmd_SetWin0StartVelocity
	.4byte CutsceneCmd_SetWin0StartAccel
	.4byte CutsceneCmd_MoveWin0StartBy
	.4byte CutsceneCmd_MoveWin0StartTo
	.4byte CutsceneCmd_SetWin0EndPos
	.4byte CutsceneCmd_SetWin0EndVelocity
	.4byte CutsceneCmd_SetWin0EndAccel
	.4byte CutsceneCmd_MoveWin0EndBy
	.4byte CutsceneCmd_MoveWin0EndTo
	.4byte CutsceneCmd_EnableWindow
	.4byte CutsceneCmd_SetWinInLayers
	.4byte CutsceneCmd_SetWinOutLayers
	.4byte CutsceneCmd_BrightnessFadeIn
	.4byte CutsceneCmd_BrightnessFadeOut
	.4byte CutsceneCmd_AlphaFadeInFrom
	.4byte CutsceneCmd_AlphaFadeOutFrom
	.4byte CutsceneCmd_PauseAlphaFade
	.4byte CutsceneCmd_SetBrightnessTargets
	.4byte CutsceneCmd_StartPaletteEffect
	.4byte CutsceneCmd_StartPaletteEffect
	.4byte CutsceneCmd_StartPaletteEffect
	.4byte CutsceneCmd_LoadBackground
	.4byte CutsceneCmd_ShowPortrait
	.4byte CutsceneCmd_LetterboxIn
	.4byte CutsceneCmd_LetterboxOut
	.4byte CutsceneCmd_LoadVignette
	.4byte CutsceneCmd_CopyVignetteTiles
	.4byte CutsceneCmd_DrawVignetteMap
	.4byte CutsceneCmd_ShowVignetteLayer
	.4byte CutsceneCmd_BannerSlideIn
	.4byte CutsceneCmd_BannerSlideOut
	.4byte CutsceneCmd_ShowBanner
	.4byte CutsceneCmd_LoadBackgroundStaged
	.4byte CutsceneCmd_Nop3_12
	.4byte CutsceneCmd_Nop3_13
	.4byte CutsceneCmd_LoadBackgroundMode100
	.4byte CutsceneCmd_Nop3_15
	.4byte CutsceneCmd_Nop3_16
	.4byte CutsceneCmd_SetField1A8
	.4byte CutsceneCmd_SetSlotPosition
	.4byte CutsceneCmd_SetSlotPalette
	.4byte CutsceneCmd_BranchIfSelected
	.4byte CutsceneCmd_JumpIfNotSelected
	.4byte CutsceneCmd_ShowText
	.4byte CutsceneCmd_ShowText
	.4byte CutsceneCmd_ShowTextFromList
	.4byte CutsceneCmd_ShowPicture
	.4byte CutsceneCmd_SetPictureFrame
	.4byte CutsceneCmd_PlayMusic
	.4byte CutsceneCmd_PlaySound
	.4byte CutsceneCmd_StopMusic
	.4byte CutsceneCmd_PlayLoopSound
	.4byte CutsceneCmd_StopLoopSound
	.4byte CutsceneCmd_PlayMusic2
	.4byte CutsceneCmd_FadeOutMusic
	.4byte CutsceneCmd_SetMusicVolume

	.global gCutsceneCommandTables
gCutsceneCommandTables:
	.incbin "baserom.gba", 0x25135C, 0x14

	.global gCutsceneModeFuncs
gCutsceneModeFuncs:
	.4byte CutsceneMode_StateNop
	.4byte CutsceneMode_RunScene
	.4byte CutsceneMode_RunTextMenu
	.4byte CutsceneMode_StateNop2
	.4byte CutsceneMode_RunSceneSelect
	.4byte CutsceneMode_RunText

	.global gEnemyAnimationsPackPtr
gEnemyAnimationsPackPtr:
	.incbin "baserom.gba", 0x251388, 0x4

	.global gGameplayPackPtr
gGameplayPackPtr:
	.incbin "baserom.gba", 0x25138C, 0x4

	.global gUnk_08251390
gUnk_08251390:
	.4byte SpritePart_PaletteFixed
	.4byte SpritePart_PaletteAllocated
	.4byte SpritePart_PaletteMinus10
	.4byte SpritePart_PaletteLoad

	.global gPangoAttackData
gPangoAttackData:
	.incbin "baserom.gba", 0x2513A0, 0x24

	.global gPangoPunchAttackData
gPangoPunchAttackData:
	.incbin "baserom.gba", 0x2513C4, 0xD8

	.global gPangoBomb2ExplosionAttack
gPangoBomb2ExplosionAttack:
	.incbin "baserom.gba", 0x25149C, 0x24

	.global gPangoBomb3ExplosionAttack
gPangoBomb3ExplosionAttack:
	.incbin "baserom.gba", 0x2514C0, 0x24

	.global gPangoBomb4ExplosionAttack
gPangoBomb4ExplosionAttack:
	.incbin "baserom.gba", 0x2514E4, 0x24

	.global gPangoBomb5ExplosionAttack
gPangoBomb5ExplosionAttack:
	.incbin "baserom.gba", 0x251508, 0x48

	.global gUnk_08251550
gUnk_08251550:
	.incbin "baserom.gba", 0x251550, 0x24

	.global gPangoSpecial2AttackData
gPangoSpecial2AttackData:
	.incbin "baserom.gba", 0x251574, 0x48

	.global gPangoIdleFuncs
gPangoIdleFuncs:
	.4byte Pango_IdleInit
	.4byte Pango_IdleUpdate

	.global gPangoWalkFuncs
gPangoWalkFuncs:
	.4byte Pango_WalkInit
	.4byte Pango_WalkUpdate

	.global gPangoAttackStartFuncs
gPangoAttackStartFuncs:
	.4byte Pango_AttackStartNone
	.4byte Pango_AttackStartPunch
	.4byte Pango_AttackStartNormalBomb
	.4byte Pango_AttackStartManyBomb
	.4byte Pango_AttackStartPineapple
	.4byte Pango_AttackStartBigBomb

	.global gPangoAttackFuncs
gPangoAttackFuncs:
	.4byte Pango_AttackInit
	.4byte Pango_NormalBombInit
	.4byte Pango_NormalBombUpdate
	.4byte Pango_ManyBombInit
	.4byte Pango_ManyBombUpdate
	.4byte Pango_PineappleInit
	.4byte Pango_PineappleUpdate
	.4byte Pango_BigBombInit
	.4byte Pango_BigBombUpdate
	.4byte Pango_PunchInit
	.4byte Pango_PunchUpdate

	.global gPangoKnockbackFuncs
gPangoKnockbackFuncs:
	.4byte Pango_KnockbackInit
	.4byte Pango_KnockbackUpdate
	.4byte Pango_KnockbackEnd

	.global gPangoDeathFuncs
gPangoDeathFuncs:
	.4byte Pango_DeathInit
	.4byte Pango_DeathUpdate

	.global gPangoStatus6Funcs
gPangoStatus6Funcs:
	.4byte Pango_Status6Init
	.4byte Pango_Status6Update
	.4byte Pango_Status6Nop1
	.4byte Pango_Status6Nop2

	.global gPangoStatus7Funcs
gPangoStatus7Funcs:
	.4byte Pango_Status7Init
	.4byte Pango_Status7Update
	.4byte Pango_Status7Nop

	.global gPangoStatus8Funcs
gPangoStatus8Funcs:
	.4byte Pango_Status8Init
	.4byte Pango_Status8Update
	.4byte Pango_Status8Nop

	.global gPangoStatus9Funcs
gPangoStatus9Funcs:
	.4byte Pango_Status9Init
	.4byte Pango_Status9End
	.4byte Pango_Status9Nop

	.global gPangoStatus10Funcs
gPangoStatus10Funcs:
	.4byte Pango_Status10Init
	.4byte Pango_Status10Update
	.4byte Pango_Status10Nop

	.global gPangoSpecial1Funcs
gPangoSpecial1Funcs:
	.4byte Pango_Special1Init
	.4byte Pango_Special1Jump
	.4byte Pango_Special1Apex
	.4byte Pango_Special1Hover
	.4byte Pango_Special1ThrowBombs
	.4byte Pango_Special1StartFall
	.4byte Pango_Special1Land
	.4byte Pango_Special1RestoreMusic
	.4byte Pango_Special1End

	.global gPangoSpecial2Funcs
gPangoSpecial2Funcs:
	.4byte Pango_Special2Init
	.4byte Pango_Special2Start
	.4byte Pango_Special2Update
	.4byte Pango_Special2Recover
	.4byte Pango_Special2End

	.global gPangoStateFuncs
gPangoStateFuncs:
	.incbin "baserom.gba", 0x25169C, 0x4
	.4byte Pango_Knockback
	.4byte Pango_Idle
	.4byte Pango_Walk
	.4byte Pango_Attack
	.4byte Pango_Death
	.4byte Pango_Status6
	.4byte Pango_Status7
	.4byte Pango_Status8
	.4byte Pango_Status9
	.4byte Pango_Status10
	.4byte Pango_Special1
	.4byte Pango_Special2

	.global gDebugMenuTop
gDebugMenuTop:
	.incbin "baserom.gba", 0x2516D0, 0x4

	.global gDebugMenuFuncs
gDebugMenuFuncs:
	.4byte Entity_UpdateNone
	.4byte DebugMenu_Init
	.4byte DebugMenu_Update

	.global gEntity07Funcs
gEntity07Funcs:
	.4byte Entity_UpdateNone
	.4byte DebugMenu_Main

	.global gEffectSpreadFuncs
gEffectSpreadFuncs:
	.4byte Entity_UpdateNone
	.4byte EffectSpread_Update
	.4byte EffectSpread_Free

	.global gHitParticleFuncs
gHitParticleFuncs:
	.4byte HitParticle_Delay
	.4byte HitParticle_Life
	.4byte HitParticle_Destroy

	.global gPortraitChangeFuncs
gPortraitChangeFuncs:
	.4byte PortraitChange_Init
	.4byte PortraitChange_Wait
	.4byte PortraitChange_End

	.global gDefeatEffectFuncs
gDefeatEffectFuncs:
	.4byte Entity_UpdateNone
	.4byte DefeatEffect_Init
	.4byte DefeatEffect_WaitAnim
	.4byte DefeatEffect_Destroy

	.global gScreenShakeFuncs
gScreenShakeFuncs:
	.4byte ScreenShake_Init
	.4byte ScreenShake_Oscillate
	.4byte ScreenShake_End

	.global gPlayerWarpFuncs
gPlayerWarpFuncs:
	.4byte PlayerWarp_Init
	.4byte PlayerWarp_HidePlayer
	.4byte PlayerWarp_Travel
	.4byte PlayerWarp_Arrive
	.4byte PlayerWarp_End

	.global gPaletteAnimFuncs
gPaletteAnimFuncs:
	.4byte PaletteAnim_Init
	.4byte PaletteAnim_Cycle
	.4byte PaletteAnim_Free
	.4byte PaletteAnim_Init
	.4byte GaugeFlash_Cycle
	.4byte GaugeFlash_End

	.global gCharSwitchFuncs
gCharSwitchFuncs:
	.4byte CharSwitch_Init
	.4byte CharSwitch_WaitAnim
	.4byte CharSwitch_Destroy

	.global gPlayerEffectFuncs
gPlayerEffectFuncs:
	.4byte PlayerEffect_Init
	.4byte PlayerEffect_Run
	.4byte PlayerEffect_Destroy

	.global gChargeEffectFuncs
gChargeEffectFuncs:
	.4byte ChargeEffect_WaitFull
	.4byte ChargeEffect_WaitSound
	.4byte ChargeEffect_WaitRelease
	.4byte ChargeEffect_Destroy

	.global gEnemyStopTimerFuncs
gEnemyStopTimerFuncs:
	.4byte EnemyStopTimer_Start
	.4byte EnemyStopTimer_Countdown
	.4byte EnemyStopTimer_End

	.global gScreenTransitionFuncs
gScreenTransitionFuncs:
	.4byte ScreenTransition_Begin
	.4byte ScreenTransition_WaitDoor
	.4byte ScreenTransition_Animate
	.4byte ScreenTransition_End

	.global gSectionSpawnerFuncs
gSectionSpawnerFuncs:
	.4byte SectionSpawner_SpawnNext
	.4byte SectionSpawner_Free

	.global gDelayedVoiceFuncs
gDelayedVoiceFuncs:
	.4byte DelayedVoice_Wait
	.4byte DelayedVoice_Nop

	.global gDelayedMapExitFuncs
gDelayedMapExitFuncs:
	.4byte DelayedMapExit_Wait
	.4byte DelayedMapExit_End

	.global gEntity02Funcs
gEntity02Funcs:
	.4byte Entity_UpdateNone
	.4byte EffectSpread_Main
	.4byte HitParticle_Update
	.4byte PortraitChange_Update
	.4byte DefeatEffect_Update
	.4byte ScreenShake_Update
	.4byte PlayerWarp_Update
	.4byte PaletteAnim_Update
	.4byte CharSwitch_Update
	.4byte PlayerEffect_Main
	.4byte ChargeEffect_Update
	.4byte EnemyStopTimer_Update
	.4byte TransitionEffect_Update
	.4byte SectionSpawner_Update
	.4byte DelayedVoice_Update
	.4byte DelayedMapExit_Update

	.global gLockedDoorFuncs
gLockedDoorFuncs:
	.4byte LockedDoor_SetCollision
	.4byte LockedDoor_CheckUnlock
	.4byte LockedDoor_Open

	.global gSectionClearFuncs
gSectionClearFuncs:
	.4byte SectionClear_MarkEnemies
	.4byte SectionClear_Free

	.global gPickupFuncs
gPickupFuncs:
	.4byte Pickup_InitBounce
	.4byte Pickup_UpdateBounce
	.4byte Pickup_Wait
	.4byte Pickup_Collect
	.4byte Pickup_ShowCollected
	.4byte Pickup_Destroy

	.global gItemBoxFuncs
gItemBoxFuncs:
	.4byte ItemBox_SetCollision
	.4byte ItemBox_Idle
	.4byte ItemBox_Break
	.4byte ItemBox_Destroy

	.global gExitDoorFuncs
gExitDoorFuncs:
	.4byte ExitDoor_Init
	.4byte ExitDoor_WaitPlayer
	.4byte ExitDoor_Open
	.4byte ExitDoor_OpenWait
	.4byte ExitDoor_SetOpened
	.4byte ExitDoor_Destroy

	.global gTimeLimitFuncs
gTimeLimitFuncs:
	.4byte TimeLimit_Init
	.4byte TimeLimit_Countdown
	.4byte TimeLimit_Expire
	.4byte TimeLimit_ExplosionLoop

	.global gMapPropSubFuncs
gMapPropSubFuncs:
	.4byte MapProp_Nop

	.global gMapPropFuncs
gMapPropFuncs:
	.4byte MapProp_UpdateSub
	.4byte MapProp_UpdateSub
	.4byte MapProp_UpdateSub
	.4byte MapProp_UpdateSub
	.4byte MapProp_UpdateSub
	.4byte MapProp_UpdateSub
	.4byte MapProp_UpdateSub
	.4byte MapProp_UpdateSub
	.4byte MapProp_UpdateSub

	.global gEntity0EFuncs
gEntity0EFuncs:
	.4byte Entity_UpdateNone
	.4byte LockedDoor_Update
	.4byte SectionClear_Update
	.4byte ObjectPickup_Update
	.4byte ItemBox_Update
	.4byte ExitDoor_Update
	.4byte TimeLimit_Update
	.4byte MapProp_Update

	.global gMapTriggerFuncs
gMapTriggerFuncs:
	.4byte MapTrigger_None
	.4byte MapTrigger_Exit
	.4byte MapTrigger_None
	.4byte MapTrigger_None
	.4byte MapTrigger_Warp
	.4byte MapTrigger_Push
	.4byte MapTrigger_None
	.4byte MapTrigger_SetSection
	.4byte MapTrigger_None
	.4byte MapTrigger_None
	.4byte MapTrigger_None
	.4byte MapTrigger_None
	.4byte MapTrigger_None
	.4byte MapTrigger_HalfCell
	.4byte MapTrigger_CharacterWarp
	.4byte MapTrigger_None
	.4byte MapTrigger_None
	.4byte MapTrigger_None
	.4byte MapTrigger_None

	.global gBulletFuncs
gBulletFuncs:
	.4byte Bullet_Init
	.4byte Bullet_Fly
	.4byte Bullet_Impact
	.4byte Bullet_ImpactWait
	.4byte Bullet_Destroy

	.global gBazookaFuncs
gBazookaFuncs:
	.4byte Bazooka_Init
	.4byte Bazooka_Fly
	.4byte Bazooka_Explode
	.4byte Bazooka_ExplodeUpdate
	.4byte Bazooka_Destroy

	.global gMpodFuncs
gMpodFuncs:
	.4byte Mpod_Launch
	.4byte Mpod_StartHover
	.4byte Mpod_Hover
	.4byte Mpod_StartFlight
	.4byte Mpod_Fly
	.4byte Mpod_SetImpact
	.4byte Mpod_Impact
	.4byte Mpod_ImpactWait

	.global gFlameFuncs
gFlameFuncs:
	.4byte Flame_Init
	.4byte Flame_Fly
	.4byte Flame_Destroy

	.global gLaserFuncs
gLaserFuncs:
	.4byte Laser_Init
	.4byte Laser_Fly
	.4byte Laser_Destroy

	.global gScatterBombFuncs
gScatterBombFuncs:
	.4byte ScatterBomb_Init
	.4byte ScatterBomb_Fly
	.4byte ScatterBomb_Explode
	.4byte ScatterBomb_ExplodeUpdate
	.4byte ScatterBomb_Destroy

	.global gGuntzShot11States
gGuntzShot11States:
	.4byte GuntzShot11_Launch
	.4byte GuntzShot11_HitUntilTimeout
	.4byte GuntzShot11_StartEndAnim
	.4byte GuntzShot11_DestroyAfterAnim

	.global gGuntzShotSpawners
gGuntzShotSpawners:
	.4byte GuntzShot_SpawnNone
	.4byte GuntzShot_SpawnNone
	.4byte Bullet_Spawn
	.4byte Bazooka_Spawn
	.4byte Mpod_SpawnThree
	.4byte Flame_Spawn
	.4byte Laser_Spawn
	.4byte GuntzShot_SpawnNone
	.4byte ScatterBomb_Spawn
	.4byte GuntzShot_SpawnNone
	.4byte GuntzShot_SpawnNone
	.4byte PlayerShot_SpawnKind11

	.global gGuntzShotUpdates
gGuntzShotUpdates:
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone
	.4byte Bullet_Update
	.4byte Bazooka_Update
	.4byte Mpod_Update
	.4byte Flame_Update
	.4byte Laser_Update
	.4byte Entity_UpdateNone
	.4byte ScatterBomb_Update
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone
	.4byte GuntzShot11_Update

	.global gCharacterVoiceSongs
gCharacterVoiceSongs:
	.incbin "baserom.gba", 0x2519CC, 0x6C

	.global gPlayerStateRequestHandlers
gPlayerStateRequestHandlers:
	.incbin "baserom.gba", 0x251A38, 0x4
	.4byte Klonoa_EnterIdle
	.4byte Guntz_EndStatusState
	.4byte Pango_ExitStatus
	.incbin "baserom.gba", 0x251A48, 0x4
	.4byte Klonoa_EnterHeld
	.4byte Guntz_EnterState6
	.4byte Pango_EnterStatus6
	.incbin "baserom.gba", 0x251A58, 0x4
	.4byte Klonoa_EnterPushed
	.4byte Guntz_EnterState7
	.4byte Pango_EnterStatus7
	.incbin "baserom.gba", 0x251A68, 0x4
	.4byte Klonoa_EnterLocked
	.4byte Guntz_EnterState8
	.4byte Pango_EnterStatus8
	.incbin "baserom.gba", 0x251A78, 0x4
	.4byte Klonoa_EnterState9
	.4byte Guntz_EnterState9
	.4byte Pango_EnterStatus9
	.incbin "baserom.gba", 0x251A88, 0x4
	.4byte Klonoa_BeginCarried
	.4byte Guntz_ApplyStatusFlag100000
	.4byte Pango_EnterStatus10
	.incbin "baserom.gba", 0x251A98, 0x4
	.4byte Klonoa_EnterKnockback
	.4byte Guntz_StartPendingKnockback
	.4byte Pango_EnterKnockback

	.global gPlayerUpdates
gPlayerUpdates:
	.4byte Entity_UpdateNone
	.4byte Klonoa_Update
	.4byte Guntz_Update
	.4byte Pango_Update
	.4byte Entity_UpdateNone
	.4byte KlonoaAttack_Update
	.4byte GuntzShot_Update
	.4byte PangoBomb_Update

	.global gSpeechTextStates
gSpeechTextStates:
	.4byte Entity_UpdateNone
	.4byte SpeechText_Open
	.4byte SpeechText_Wait
	.4byte SpeechText_Close

	.global gHudObjectUpdates
gHudObjectUpdates:
	.4byte Entity_UpdateNone
	.4byte SpeechText_Update
	.4byte EnemyGauge_Dispatch

	.global gEnemyGaugeStates
gEnemyGaugeStates:
	.4byte Entity_UpdateNone
	.4byte EnemyGauge_Init
	.4byte EnemyGauge_Update
	.4byte EnemyGauge_Destroy

	.global gInnStates
gInnStates:
	.4byte Inn_StateWelcome
	.4byte Inn_StateAskStay
	.4byte Inn_StateChooseStay
	.4byte Inn_StateFadeOutStart
	.4byte Inn_StateFadeOut
	.4byte Inn_StateRest
	.4byte Inn_StateFadeIn
	.4byte Inn_StateRollGift
	.4byte Inn_StateShowGift
	.4byte Inn_StateWaitGift
	.4byte Inn_StateNotEnoughMoney
	.4byte Inn_StateWaitNotEnoughMoney
	.4byte Inn_StateHomeWelcome
	.4byte Inn_StateWaitHomeWelcome
	.4byte Inn_StateFadeOutStart
	.4byte Inn_StateFadeOut
	.4byte Inn_StateGoToRestEvent
	.4byte Inn_StateHomeMorning
	.4byte Inn_StateHomeRest
	.4byte Inn_StateFadeIn
	.4byte Inn_StateWaitHomeRest
	.4byte Inn_StateExit
	.4byte Inn_StateDone

	.global gTitleStates
gTitleStates:
	.4byte Title_StateShowLayer1
	.4byte Title_StateBlendIn
	.4byte Title_StateSetBlend
	.4byte Title_StateScrollStart
	.4byte Title_StateScrollToLogo
	.4byte Title_StateBlendLogo
	.4byte Title_StateFlash
	.4byte Title_StateWaitTimer
	.4byte Title_StateWaitTimeout
	.4byte Title_StateWaitFade
	.4byte Title_StateGoToDemo
	.4byte Title_StateFadeOutStart
	.4byte Title_StateFadeOut
	.4byte Title_StateExecuteSelection
	.4byte Title_StateDone

	.global gPressStartLetterStates
gPressStartLetterStates:
	.4byte PressStartLetter_StateWait
	.4byte PressStartLetter_StateFall
	.4byte PressStartLetter_Destroy

	.global gTitleSparkStates
gTitleSparkStates:
	.4byte TitleSpark_StateInit
	.4byte TitleSpark_StateLive
	.4byte TitleSpark_Destroy

	.global gSoundTestStates
gSoundTestStates:
	.4byte SoundTest_StateInit
	.4byte SoundTest_StateMain
	.4byte SoundTest_StateProgramInit
	.4byte SoundTest_StateProgram
	.4byte SoundTest_StateDestroy

	.global gScreenTransitionStates
gScreenTransitionStates:
	.4byte ScreenTransition_StateInit
	.4byte ScreenTransition_StateFade
	.4byte ScreenTransition_StateDisplayOff
	.4byte ScreenTransition_StateChangeMode

	.global gLogoStates
gLogoStates:
	.4byte Logo_StateFadeInStart
	.4byte Logo_StateFadeIn
	.4byte Logo_StateHold
	.4byte Logo_StateFadeOut
	.4byte Logo_StateWait
	.4byte Logo_StateSwitchLayer
	.4byte Logo_StateFadeInStart
	.4byte Logo_StateFadeIn
	.4byte Logo_StateHold
	.4byte Logo_StateFadeOutLast
	.4byte Logo_StateWait
	.4byte Logo_StateGoToTitle

	.global gScreenObjectUpdates
gScreenObjectUpdates:
	.4byte Entity_UpdateNone
	.4byte Inn_Update
	.4byte Title_Update
	.4byte PressStartLetter_Update
	.4byte TitleSpark_Update
	.4byte SoundTest_Update
	.4byte ScreenTransition_Update
	.4byte ScreenTransition_Update
	.4byte Logo_Update

	.global gCoinStates
gCoinStates:
	.4byte Entity_UpdateNone
	.4byte Coin_StateBounce
	.4byte Coin_StateHomeToPlayer
	.4byte Coin_StateDestroy

	.global gExpOrbStates
gExpOrbStates:
	.4byte Entity_UpdateNone
	.4byte ExpOrb_StateBounce
	.4byte ExpOrb_StateHomeToPlayer
	.4byte ExpOrb_StateDestroy

	.global gPickupUpdates
gPickupUpdates:
	.4byte Entity_UpdateNone
	.4byte Coin_Update
	.4byte ExpOrb_Update
	.incbin "baserom.gba", 0x251C48, 0x10

	.global gKlonoaAttacks
gKlonoaAttacks:
	.incbin "baserom.gba", 0x251C58, 0x24

	.global gKlonoaTornadoAttackData
gKlonoaTornadoAttackData:
	.incbin "baserom.gba", 0x251C7C, 0x24

	.global gKlonoaThunderHurricaneData
gKlonoaThunderHurricaneData:
	.incbin "baserom.gba", 0x251CA0, 0x90

	.global gKlonoaAttack6Data
gKlonoaAttack6Data:
	.incbin "baserom.gba", 0x251D30, 0x48

	.global gKlonoaAttack8Data
gKlonoaAttack8Data:
	.incbin "baserom.gba", 0x251D78, 0x6C

	.global gKlonoaAttack11Data
gKlonoaAttack11Data:
	.incbin "baserom.gba", 0x251DE4, 0x48

	.global gKlonoaAttack13Data
gKlonoaAttack13Data:
	.incbin "baserom.gba", 0x251E2C, 0x48

	.global gKlonoaAttack15Data
gKlonoaAttack15Data:
	.incbin "baserom.gba", 0x251E74, 0x24

	.global gKlonoaAttack16Data
gKlonoaAttack16Data:
	.incbin "baserom.gba", 0x251E98, 0x48

	.global gKlonoaIdleStates
gKlonoaIdleStates:
	.4byte Klonoa_IdleInit
	.4byte Klonoa_IdleUpdate

	.global gKlonoaWalkStates
gKlonoaWalkStates:
	.4byte Klonoa_WalkInit
	.4byte Klonoa_WalkUpdate

	.global gKlonoaAttackStarters
gKlonoaAttackStarters:
	.4byte Klonoa_StartAttackNone
	.4byte Klonoa_StartAttackNone
	.4byte Klonoa_StartAttackNone
	.4byte Klonoa_StartAttackNone
	.4byte Klonoa_StartAttack4
	.4byte Klonoa_StartAttack5
	.4byte Klonoa_StartAttack6
	.4byte Klonoa_StartAttack7
	.4byte Klonoa_StartAttack8
	.4byte Klonoa_StartAttack9
	.4byte Klonoa_StartAttack10
	.4byte Klonoa_StartAttack11
	.4byte Klonoa_StartAttack12
	.4byte Klonoa_StartAttack13
	.4byte Klonoa_StartAttack14
	.4byte Klonoa_StartAttack15
	.4byte Klonoa_StartAttack16
	.4byte Klonoa_StartAttackNone
	.4byte Klonoa_StartAttackNone

	.global gKlonoaAttackStates
gKlonoaAttackStates:
	.4byte Klonoa_AttackInit
	.4byte Klonoa_Attack4Init
	.4byte Klonoa_Attack4Combo
	.4byte Klonoa_Attack4Recover
	.4byte Klonoa_Attack5Init
	.4byte Klonoa_Attack5Update
	.4byte Klonoa_Attack6Init
	.4byte Klonoa_Attack6Spin
	.4byte Klonoa_Attack6Slide
	.4byte Klonoa_Attack7Init
	.4byte Klonoa_Attack7Swing
	.4byte Klonoa_Attack7Done
	.4byte Klonoa_Attack8Init
	.4byte Klonoa_Attack8Spin
	.4byte Klonoa_Attack8Rise
	.4byte Klonoa_Attack8Slam
	.4byte Klonoa_Attack8Recover
	.4byte Klonoa_Attack9Init
	.4byte Klonoa_Attack9Combo
	.4byte Klonoa_Attack9Recover
	.4byte Klonoa_Attack10Update
	.4byte Klonoa_Attack10Update
	.4byte Klonoa_Attack11Init
	.4byte Klonoa_Attack11Update
	.4byte Klonoa_Attack12Init
	.4byte Klonoa_Attack12Update
	.4byte Klonoa_Attack13Init
	.4byte Klonoa_Attack13Spin
	.4byte Klonoa_Attack13Stop
	.4byte Klonoa_Attack13End
	.4byte Klonoa_Attack14Init
	.4byte Klonoa_Attack14Combo
	.4byte Klonoa_Attack14Recover
	.4byte Klonoa_Attack15Init
	.4byte Klonoa_Attack15Update
	.4byte Klonoa_Attack16Init
	.4byte Klonoa_Attack16Update

	.global gKlonoaKnockbackStates
gKlonoaKnockbackStates:
	.4byte Klonoa_KnockbackInit
	.4byte Klonoa_KnockbackMove
	.4byte Klonoa_KnockbackEnd

	.global gKlonoaDeadStates
gKlonoaDeadStates:
	.4byte Klonoa_DeadInit
	.4byte Klonoa_DeadUpdate

	.global gKlonoaHeldStates
gKlonoaHeldStates:
	.4byte Klonoa_HeldInit
	.4byte Klonoa_HeldUpdate
	.4byte Klonoa_HeldDone1
	.4byte Klonoa_HeldDone2

	.global gKlonoaPushedStates
gKlonoaPushedStates:
	.4byte Klonoa_PushedInit
	.4byte Klonoa_PushedUpdate
	.4byte Klonoa_PushedDone

	.global gKlonoaLockedStates
gKlonoaLockedStates:
	.4byte Klonoa_LockedInit
	.4byte Klonoa_LockedUpdate
	.4byte Klonoa_LockedDone

	.global gKlonoaState9States
gKlonoaState9States:
	.4byte Klonoa_State9Init
	.4byte Klonoa_State9Update
	.4byte Klonoa_State9End

	.global gKlonoaState10States
gKlonoaState10States:
	.4byte Klonoa_State10Init
	.4byte Klonoa_State10Update
	.4byte Klonoa_State10Done

	.global gKlonoaTornadoAttackStates
gKlonoaTornadoAttackStates:
	.4byte Klonoa_TornadoAttackInit
	.4byte Klonoa_TornadoAttackJump
	.4byte Klonoa_TornadoAttackShout
	.4byte Klonoa_TornadoAttackLaunch
	.4byte Klonoa_TornadoAttackHit
	.4byte Klonoa_TornadoAttackFall
	.4byte Klonoa_TornadoAttackLand
	.4byte Klonoa_TornadoAttackUnfreeze
	.4byte Klonoa_TornadoAttackEnd

	.global gKlonoaThunderHurricaneStates
gKlonoaThunderHurricaneStates:
	.4byte Klonoa_ThunderHurricaneInit
	.4byte Klonoa_ThunderHurricaneShout
	.4byte Klonoa_ThunderHurricaneSpin
	.4byte Klonoa_ThunderHurricaneRecover
	.4byte Klonoa_ThunderHurricaneEnd

	.global gKlonoaStates
gKlonoaStates:
	.incbin "baserom.gba", 0x25205C, 0x4
	.4byte Klonoa_StateKnockback
	.4byte Klonoa_StateIdle
	.4byte Klonoa_StateWalk
	.4byte Klonoa_StateAttack
	.4byte Klonoa_StateDead
	.4byte Klonoa_StateHeld
	.4byte Klonoa_StatePushed
	.4byte Klonoa_StateLocked
	.4byte Klonoa_State9
	.4byte Klonoa_State10
	.4byte Klonoa_StateTornadoAttack
	.4byte Klonoa_StateThunderHurricane

	.global gKlonoaShot1States
gKlonoaShot1States:
	.4byte KlonoaShot1_Hold
	.4byte KlonoaShot1_Launch
	.4byte KlonoaShot1_FlyOut
	.4byte KlonoaShot1_ReturnInit
	.4byte KlonoaShot1_Return
	.4byte KlonoaShot1_End

	.global gKlonoaShot2States
gKlonoaShot2States:
	.4byte KlonoaShot2_Hold
	.4byte KlonoaShot2_CurveInit
	.4byte KlonoaShot2_Curve
	.4byte KlonoaShot2_ReturnInit
	.4byte KlonoaShot2_Return
	.4byte KlonoaShot2_End

	.global gKlonoaShot3States
gKlonoaShot3States:
	.4byte KlonoaShot3_Hold
	.4byte KlonoaShot3_OrbitInit
	.4byte KlonoaShot3_Orbit
	.4byte KlonoaShot3_ReturnInit
	.4byte KlonoaShot3_Return
	.4byte KlonoaShot3_End

	.global gKlonoaShot6States
gKlonoaShot6States:
	.4byte KlonoaShot6_Hold
	.4byte KlonoaShot6_HomingInit
	.4byte KlonoaShot6_Homing
	.4byte KlonoaShot6_ReturnInit
	.4byte KlonoaShot6_Return
	.4byte KlonoaShot6_End
	.4byte KlonoaShot6_WallReturnInit
	.4byte KlonoaShot6_WallReturn
	.4byte KlonoaShot6_End

	.global gUnk_082520FC
gUnk_082520FC:
	.4byte KlonoaShot4_Hold
	.4byte KlonoaShot4_Launch
	.4byte KlonoaShot4_FlyOut
	.4byte KlonoaShot4_ReturnInit
	.4byte KlonoaShot4_Return
	.4byte KlonoaShot4_End
	.4byte KlonoaShot4_ReleaseInit
	.4byte KlonoaAttack4_State7
	.4byte KlonoaShot4_End

	.global gKlonoaAttack5Funcs
gKlonoaAttack5Funcs:
	.4byte KlonoaAttack5_Init
	.4byte KlonoaAttack5_SpiralOut
	.4byte KlonoaAttack5_Destroy

	.global gKlonoaAttack7Funcs
gKlonoaAttack7Funcs:
	.4byte KlonoaAttack7_Init
	.4byte KlonoaAttack7_WaitAnimEnd
	.4byte KlonoaAttack7_WaitAnimEnd
	.4byte KlonoaAttack7_Destroy

	.global gKlonoaAttackSpawnFuncs
gKlonoaAttackSpawnFuncs:
	.4byte KlonoaShot_SpawnNone
	.4byte KlonoaShot1_Spawn
	.4byte KlonoaShot2_Spawn
	.4byte KlonoaShot3_Spawn
	.4byte KlonoaShot4_Spawn
	.4byte KlonoaAttack5_Spawn
	.4byte KlonoaShot6_Spawn
	.4byte KlonoaAttack7_Spawn

	.global gKlonoaAttackUpdateFuncs
gKlonoaAttackUpdateFuncs:
	.4byte Entity_UpdateNone
	.4byte KlonoaShot1_Update
	.4byte KlonoaShot2_Update
	.4byte KlonoaShot3_Update
	.4byte KlonoaAttack4_Update
	.4byte KlonoaAttack5_Update
	.4byte KlonoaShot6_Update
	.4byte KlonoaAttack7_Update

	.global gPangoBomb2Funcs
gPangoBomb2Funcs:
	.4byte PangoBomb2_Init
	.4byte PangoBomb2_Fall
	.4byte PangoBomb2_WaitFuse
	.4byte PangoBomb2_Explode
	.4byte PangoBomb2_Exploding
	.4byte PangoBomb2_Finish

	.global gPangoBomb3Funcs
gPangoBomb3Funcs:
	.4byte PangoBomb3_Init
	.4byte PangoBomb3_Fall
	.4byte PangoBomb3_WaitFuse
	.4byte PangoBomb3_Explode
	.4byte PangoBomb3_Exploding
	.4byte PangoBomb3_Finish

	.global gPangoBomb4Funcs
gPangoBomb4Funcs:
	.4byte PangoBomb4_Init
	.4byte PangoBomb4_Fall
	.4byte PangoBomb4_WaitFuse
	.4byte PangoBomb4_Explode
	.4byte PangoBomb4_Exploding
	.4byte PangoBomb4_Finish

	.global gPangoBomb5Funcs
gPangoBomb5Funcs:
	.4byte PangoBomb5_Init
	.4byte PangoBomb5_Fall
	.4byte PangoBomb5_WaitFuse
	.4byte PangoBomb5_Explode
	.4byte PangoBomb5_Exploding
	.4byte PangoBomb5_Finish

	.global gPangoBomb12Funcs
gPangoBomb12Funcs:
	.4byte PangoBomb12_Init
	.4byte PangoBomb12_Fall
	.4byte PangoBomb12_WaitFuse
	.4byte PangoBomb12_Explode
	.4byte PangoBomb12_Exploding
	.4byte PangoBomb12_Finish

	.global gPangoBomb13Funcs
gPangoBomb13Funcs:
	.4byte PangoBomb13_WaitAnimEnd
	.4byte PangoBomb13_Destroy

	.global gPangoBombSpawnFuncs
gPangoBombSpawnFuncs:
	.4byte PangoBomb_SpawnNone
	.4byte PangoBomb_SpawnNone
	.4byte PangoBomb2_Spawn
	.4byte PangoBomb3_Spawn
	.4byte PangoBomb4_Spawn
	.4byte PangoBomb5_Spawn
	.4byte PangoBomb_SpawnNone
	.4byte PangoBomb_SpawnNone
	.4byte PangoBomb_SpawnNone
	.4byte PangoBomb_SpawnNone
	.4byte PangoBomb_SpawnNone
	.4byte PangoBomb_SpawnNone
	.4byte PangoBomb12_Spawn
	.4byte PangoBomb13_Spawn

	.global gPangoBombUpdateFuncs
gPangoBombUpdateFuncs:
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone
	.4byte PangoBomb2_Update
	.4byte PangoBomb3_Update
	.4byte PangoBomb4_Update
	.4byte PangoBomb5_Update
	.4byte PangoBomb5_Update
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone
	.4byte PangoBomb12_Update
	.4byte PangoBomb13_Update

	.global gStageTitleFuncs
gStageTitleFuncs:
	.4byte StageTitle_StartFadeIn
	.4byte StageTitle_FadeIn
	.4byte StageTitle_Hold
	.4byte StageTitle_FadeOut
	.4byte StageTitle_RestoreBlend
	.4byte StageTitle_Finish
	.4byte StageTitle_StartPlain
	.4byte StageTitle_HoldPlain
	.4byte StageTitle_Finish
	.4byte StageTitle_Abort
	.4byte StageTitle_Idle

	.global gPauseMenuPageFuncs
gPauseMenuPageFuncs:
	.4byte PauseMenu_MainInit
	.4byte PauseMenu_MainRun
	.4byte PauseMenu_ButtonConfigInit
	.4byte PauseMenu_ButtonConfigRun
	.4byte PauseMenu_MessageConfigInit
	.4byte PauseMenu_MessageConfigRun
	.4byte PauseMenu_FrameConfigInit
	.4byte PauseMenu_FrameConfigRun
	.4byte PauseMenu_PageNone

	.global gPauseMenuCloseFuncs
gPauseMenuCloseFuncs:
	.4byte PauseMenu_CloseInit
	.4byte PauseMenu_CloseWait
	.4byte PauseMenu_CloseFinish

	.global gPauseMenuFrameStepFuncs
gPauseMenuFrameStepFuncs:
	.4byte PauseMenu_FrameStepInit
	.4byte PauseMenu_FrameStepRun
	.4byte PauseMenu_FrameStepFinish

	.global gPauseMenuStateFuncs
gPauseMenuStateFuncs:
	.4byte Entity_UpdateNone
	.4byte PauseMenu_WaitForPause
	.4byte PauseMenu_StateMenu
	.4byte PauseMenu_StateClose
	.4byte PauseMenu_StateFrameStep

	.global gEntityCat9UpdateFuncs
gEntityCat9UpdateFuncs:
	.4byte Entity_UpdateNone
	.4byte PauseMenu_Update
	.4byte StageTitle_Update
	.incbin "baserom.gba", 0x2522F4, 0x10

	.global gGuntzAttackData
gGuntzAttackData:
	.incbin "baserom.gba", 0x252304, 0x24

	.global gGuntzState6Attack
gGuntzState6Attack:
	.incbin "baserom.gba", 0x252328, 0xD8

	.global gBazookaExplosionAttackData
gBazookaExplosionAttackData:
	.incbin "baserom.gba", 0x252400, 0x24

	.global gGuntzSpecial1Attack
gGuntzSpecial1Attack:
	.incbin "baserom.gba", 0x252424, 0x24

	.global gScatterBombExplosionAttackData
gScatterBombExplosionAttackData:
	.incbin "baserom.gba", 0x252448, 0x24

	.global gGuntzSpecial2Attack
gGuntzSpecial2Attack:
	.incbin "baserom.gba", 0x25246C, 0x6C

	.global gGuntzIdleFuncs
gGuntzIdleFuncs:
	.4byte Guntz_IdleInit
	.4byte Guntz_IdleRun

	.global gGuntzWalkFuncs
gGuntzWalkFuncs:
	.4byte Guntz_WalkInit
	.4byte Guntz_WalkRun

	.global gGuntzBeginAttackFuncs
gGuntzBeginAttackFuncs:
	.4byte Guntz_CancelAttack
	.4byte Guntz_BeginAttackType1
	.4byte Guntz_BeginAttackType2
	.4byte Guntz_BeginAttackType3
	.4byte Guntz_BeginAttackType4
	.4byte Guntz_BeginAttackType5
	.4byte Guntz_BeginAttackType6
	.4byte Guntz_CancelAttack
	.4byte Guntz_CancelAttack
	.4byte Guntz_CancelAttack

	.global gGuntzAttackFuncs
gGuntzAttackFuncs:
	.4byte Guntz_AttackInit
	.4byte Guntz_AttackType2Fire
	.4byte Guntz_AttackType2Recover
	.4byte Guntz_AttackType3Fire
	.4byte Guntz_AttackType3Recover
	.4byte Guntz_AttackType4Fire
	.4byte Guntz_AttackType4Recover
	.4byte Guntz_AttackType5Init
	.4byte Guntz_AttackType5Burst
	.4byte Guntz_AttackType6Fire
	.4byte Guntz_AttackType6Recover
	.4byte Guntz_AttackType1Init
	.4byte Guntz_AttackType1Strike
	.4byte Guntz_AttackWaitAnimEnd
	.4byte Guntz_AttackWaitAnimEnd

	.global gGuntzKnockbackFuncs
gGuntzKnockbackFuncs:
	.4byte Guntz_KnockbackInit
	.4byte Guntz_KnockbackRun
	.4byte Guntz_KnockbackEnd

	.global gGuntzDeadFuncs
gGuntzDeadFuncs:
	.4byte Guntz_DeadInit
	.4byte Guntz_DeadRun

	.global gGuntzState6Funcs
gGuntzState6Funcs:
	.4byte Guntz_State6Init
	.4byte Guntz_State6Run
	.4byte sub_0804D080
	.4byte sub_0804D084

	.global gGuntzState7Funcs
gGuntzState7Funcs:
	.4byte Guntz_State7Init
	.4byte Guntz_State7Run
	.4byte sub_0804D0D8

	.global gGuntzState8Funcs
gGuntzState8Funcs:
	.4byte Guntz_State8Init
	.4byte sub_0804D10C
	.4byte sub_0804D110

	.global gGuntzState9Funcs
gGuntzState9Funcs:
	.4byte Guntz_State9Init
	.4byte Guntz_State9Run
	.4byte sub_0804D150

	.global gGuntzState10Funcs
gGuntzState10Funcs:
	.4byte Guntz_State10Init
	.4byte Guntz_State10Run
	.4byte sub_0804D1DC

	.global gGuntzSpecial1Funcs
gGuntzSpecial1Funcs:
	.4byte Guntz_Special1Init
	.4byte Guntz_Special1Jump
	.4byte Guntz_Special1Hover
	.4byte Guntz_Special1Ready
	.4byte Guntz_Special1Fire
	.4byte Guntz_Special1StartFall
	.4byte Guntz_Special1Fall
	.4byte Guntz_Special1RestoreMusic
	.4byte Guntz_Special1End

	.global gGuntzSpecial2Funcs
gGuntzSpecial2Funcs:
	.4byte Guntz_Special2Init
	.4byte Guntz_Special2Ready
	.4byte Guntz_Special2Fire
	.4byte Guntz_Special2Recover
	.4byte Guntz_Special2End

	.global gGuntzStateFuncs
gGuntzStateFuncs:
	.incbin "baserom.gba", 0x2525D8, 0x4
	.4byte Guntz_StateKnockback
	.4byte Guntz_StateIdle
	.4byte Guntz_StateWalk
	.4byte Guntz_StateAttack
	.4byte Guntz_StateDead
	.4byte Guntz_State6
	.4byte Guntz_State7
	.4byte Guntz_State8
	.4byte Guntz_State9
	.4byte Guntz_State10
	.4byte Guntz_StateSpecial1
	.4byte Guntz_StateSpecial2
	.incbin "baserom.gba", 0x25260C, 0xB4

	.global gAttackOriginOffsets
gAttackOriginOffsets:
	.incbin "baserom.gba", 0x2526C0, 0x10

	.global gSoundPlayers
gSoundPlayers:
	.incbin "baserom.gba", 0x2526D0, 0x80
	.4byte GameMode0_Init
	.4byte GameMode0_Main
	.4byte GameMode_RunEntities
	.4byte GameModeWorldMap_Init
	.4byte GameModeWorldMap_Main
	.4byte GameModeWorldMap_Exit
	.4byte GameModeMenu_Init
	.4byte GameModeMenu_Main
	.4byte GameModeMenu_Exit
	.4byte GameModeStageIntro_Main
	.4byte GameModeStageSetup_Main
	.4byte GameModeStage_Init
	.4byte GameModeStage_Main
	.4byte GameModeStageOutro_Main
	.4byte GameModeStageExit_Main
	.4byte GameModeStageNext_Init
	.4byte GameModeStageNext_Exit
	.4byte GameMode17_Init
	.4byte GameMode17_Main
	.4byte GameMode17_Exit
	.4byte GameModeCutscene_Init
	.4byte GameModeCutscene_Main
	.4byte GameModeCutscene_Exit
	.4byte GameMode11_Init
	.4byte GameMode11_Main
	.4byte GameMode11_Exit
	.4byte GameMode12_Init
	.4byte GameMode12_Main
	.4byte GameMode12_Exit
	.4byte GameMode13_Init
	.4byte GameMode13_Main
	.4byte GameMode13_Exit
	.4byte GameMode14_Init
	.4byte GameMode14_Main
	.4byte GameMode14_Exit
	.4byte GameMode22_Init
	.4byte GameMode22_Main
	.4byte GameMode22_Exit
	.4byte GameModeEventCutscene_Init
	.4byte GameModeEventCutscene_Main
	.4byte GameModeEventCutscene_Exit
	.4byte GameMode18_Init
	.4byte GameMode_RunEntities
	.4byte GameMode19_Init
	.4byte GameMode_RunEntities
	.4byte GameMode20_Init
	.4byte GameMode_RunEntities
	.4byte GameMode21_Init
	.4byte GameMode_RunEntities

	.global gGameModeFuncs
gGameModeFuncs:
	.incbin "baserom.gba", 0x252814, 0x5C

	.global gTileCollisionFuncs
gTileCollisionFuncs:
	.4byte TileCollision_Empty
	.4byte TileCollision_Solid
	.4byte TileCollision_SlopeLowerRight
	.4byte TileCollision_SlopeLowerLeft
	.4byte TileCollision_SlopeUpperRight
	.4byte TileCollision_SlopeUpperLeft
	.4byte TileCollision_Solid2
	.4byte TileCollision_SlopeLowerRight2
	.4byte TileCollision_SlopeLowerLeft2
	.4byte TileCollision_SlopeUpperRight2
	.4byte TileCollision_SlopeUpperLeft2
	.4byte TileCollision_Empty
	.4byte TileCollision_SlopeLowerRight2
	.4byte TileCollision_SlopeLowerLeft2
	.4byte TileCollision_SlopeUpperRight2
	.4byte TileCollision_SlopeUpperLeft2
	.4byte TileCollision_BlockByFlags
	.4byte TileCollision_DamageFloor
	.4byte TileCollision_Empty
	.4byte TileCollision_Empty
	.4byte TileCollision_Empty
	.4byte TileCollision_Empty

	.global gBgScrollFuncs
gBgScrollFuncs:
	.4byte BgScroll_Parallax
	.4byte BgScroll_FixedBlend
	.4byte BgScroll_Wave
	.4byte BgScroll_ParallaxInverted
	.4byte BgScroll_WaveBlend

	.global gMapPack
gMapPack:
	.incbin "baserom.gba", 0x2528DC, 0x4

	.global gEntityUpdateFuncs
gEntityUpdateFuncs:
	.4byte Entity_UpdateNone
	.4byte Player_Update
	.4byte Entity02_Update
	.4byte Entity_CallUpdate
	.4byte EntityCat4_Update
	.4byte Pickup_Update
	.4byte HudObject_Update
	.4byte Entity07_Update
	.4byte Entity_UpdateNone
	.4byte EntityCat9_Update
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone
	.4byte Entity0E_Update
	.4byte ScreenObject_Update
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone
	.4byte Entity_UpdateNone

	.global gHighlightPaletteCycle
gHighlightPaletteCycle:
	.incbin "baserom.gba", 0x252934, 0x6

	.global gUnk_0825293A
gUnk_0825293A:
	.incbin "baserom.gba", 0x25293A, 0x6

	.global gMenuStateFuncs
gMenuStateFuncs:
	.4byte ResultMenu_Init
	.4byte ResultMenu_Main
	.4byte CustomMenu_Init
	.4byte CustomMenu_Update
	.4byte AccessoryMenu_Init
	.4byte AccessoryMenu_Update
	.4byte OrganizeMenu_Init
	.4byte OrganizeMenu_Update
	.4byte Shop_Init
	.4byte Shop_Update
	.4byte SaveMenu_Init
	.4byte SaveMenu_SaveConfirm
	.4byte SaveMenu_DeleteConfirm
	.4byte SaveMenu_ShowResult
	.4byte SaveMenu_ReturnToTitleConfirm

	.global gMenuCursorPaletteCycle
gMenuCursorPaletteCycle:
	.incbin "baserom.gba", 0x25297C, 0x8

	.global gOrganizeListIconPalettes
gOrganizeListIconPalettes:
	.incbin "baserom.gba", 0x252984, 0x6

	.global gOrganizeCursorPaletteCycle
gOrganizeCursorPaletteCycle:
	.incbin "baserom.gba", 0x25298A, 0x6

	.global gOrganizeMenuHandlers
gOrganizeMenuHandlers:
	.4byte OrganizeMenu_CategoryInit
	.4byte OrganizeMenu_CategoryUpdate
	.4byte OrganizeMenu_WeaponListInit
	.4byte OrganizeMenu_WeaponListUpdate
	.4byte OrganizeMenu_WeaponDiscardConfirm
	.4byte OrganizeMenu_ArmorListInit
	.4byte OrganizeMenu_ArmorListUpdate
	.4byte OrganizeMenu_ArmorDiscardConfirm
	.4byte OrganizeMenu_AccessoryListInit
	.4byte OrganizeMenu_AccessoryListUpdate
	.4byte OrganizeMenu_AccessoryDiscardConfirm
	.4byte OrganizeMenu_ConsumableListInit
	.4byte OrganizeMenu_ConsumableListUpdate
	.4byte OrganizeMenu_ConsumableActionSelect
	.4byte OrganizeMenu_ConsumableUseConfirm
	.4byte OrganizeMenu_ConsumableDiscardConfirm
	.4byte OrganizeMenu_KeyItemListInit
	.4byte OrganizeMenu_KeyItemListUpdate
