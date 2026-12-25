	.section .rodata
	.align 2, 0


	.global gMPlayJumpTableTemplate
gMPlayJumpTableTemplate:
	.4byte ply_fine
	.4byte ply_goto
	.4byte ply_patt
	.4byte ply_pend
	.4byte ply_rept
	.4byte ply_fine
	.4byte ply_fine
	.4byte ply_fine
	.4byte ply_fine
	.4byte ply_prio
	.4byte ply_tempo
	.4byte ply_keysh
	.4byte ply_voice
	.4byte ply_vol
	.4byte ply_pan
	.4byte ply_bend
	.4byte ply_bendr
	.4byte ply_lfos
	.4byte ply_lfodl
	.4byte ply_mod
	.4byte ply_modt
	.4byte ply_fine
	.4byte ply_fine
	.4byte ply_tune
	.4byte ply_fine
	.4byte ply_fine
	.4byte ply_fine
	.4byte ply_port
	.4byte ply_fine
	.4byte ply_endtie
	.4byte SampleFreqSet
	.4byte TrackStop
	.4byte FadeOutBody
	.4byte TrkVolPitSet
	.4byte RealClearChain
	.4byte SoundMainBTM

	.global gScaleTable
gScaleTable:
	.incbin "baserom.gba", 0x06AC18, 0xB4

	.global gFreqTable
gFreqTable:
	.incbin "baserom.gba", 0x06ACCC, 0x30

	.global gPcmSamplesPerVBlankTable
gPcmSamplesPerVBlankTable:
	.incbin "baserom.gba", 0x06ACFC, 0x18

	.global gCgbScaleTable
gCgbScaleTable:
	.incbin "baserom.gba", 0x06AD14, 0x84

	.global gCgbFreqTable
gCgbFreqTable:
	.incbin "baserom.gba", 0x06AD98, 0x18

	.global gNoiseTable
gNoiseTable:
	.incbin "baserom.gba", 0x06ADB0, 0x3C

	.global gCgb3Vol
gCgb3Vol:
	.incbin "baserom.gba", 0x06ADEC, 0x10

	.global gClockTable
gClockTable:
	.incbin "baserom.gba", 0x06ADFC, 0x34

	.global gXcmdTable
gXcmdTable:
	.4byte ply_xxx
	.4byte ply_xwave
	.4byte ply_xtype
	.4byte ply_xxx
	.4byte ply_xatta
	.4byte ply_xdeca
	.4byte ply_xsust
	.4byte ply_xrele
	.4byte ply_xiecv
	.4byte ply_xiecl
	.4byte ply_xleng
	.4byte ply_xswee
	.incbin "baserom.gba", 0x06AE60, 0x253C

	.global gMPlayTable
gMPlayTable:
	.incbin "baserom.gba", 0x06D39C, 0x84

	.global gSongTable
gSongTable:
	.incbin "baserom.gba", 0x06D420, 0x1E2B30
