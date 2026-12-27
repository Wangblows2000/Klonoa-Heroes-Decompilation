	.section .rodata
	.align 2, 0


	.incbin "baserom.gba", 0x06AE60, 0x253C

	.global gMPlayTable
gMPlayTable:
	.incbin "baserom.gba", 0x06D39C, 0x84

	.global gSongTable
gSongTable:
	.incbin "baserom.gba", 0x06D420, 0x1E2B30
