	.section .rodata
	.align 2, 0


	.incbin "build/assets/Sound.bin", 0x0, 0x253C

	.global gMPlayTable
gMPlayTable:
	.incbin "build/assets/Sound.bin", 0x253C, 0x84

	.global gSongTable
gSongTable:
	.incbin "build/assets/Sound.bin", 0x25C0, 0x1E2B30
