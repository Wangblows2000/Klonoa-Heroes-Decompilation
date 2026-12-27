	.section .rodata
	.align 2, 0

	.space 0x7138

	.global gCharacterGrowthTable
gCharacterGrowthTable:
	.incbin "build/assets/growth.bin"

	.global gEnemyStats
gEnemyStats:
	.incbin "build/assets/enemy_stats.bin", 0x0, 0x2560

	.global gUnk_0825C810
gUnk_0825C810:
	.incbin "build/assets/enemy_stats.bin", 0x2560, 0x70

	.global gUnk_0825C880
gUnk_0825C880:
	.incbin "build/assets/ItemsPack.bin", 0x0, 0x4

	.global gItemsPackWeaponsOffset
gItemsPackWeaponsOffset:
	.incbin "build/assets/ItemsPack.bin", 0x4, 0x4

	.global gItemsPackArmorOffset
gItemsPackArmorOffset:
	.incbin "build/assets/ItemsPack.bin", 0x8, 0x4

	.global gItemsPackAccessoriesOffset
gItemsPackAccessoriesOffset:
	.incbin "build/assets/ItemsPack.bin", 0xC, 0x4

	.global gUnk_0825C890
gUnk_0825C890:
	.incbin "build/assets/ItemsPack.bin", 0x10, 0x4

	.global gUnk_0825C894
gUnk_0825C894:
	.incbin "build/assets/ItemsPack.bin", 0x14, 0x4

	.global gUnk_0825C898
gUnk_0825C898:
	.incbin "build/assets/ItemsPack.bin", 0x18, 0x18

	.global gUnk_0825C8B0
gUnk_0825C8B0:
	.incbin "build/assets/ItemsPack.bin", 0x30, 0xB090

	.global gMenuPack
gMenuPack:
	.incbin "build/assets/MenuPack.bin", 0x0, 0x283D4

	.global gUnk_0828FD14
gUnk_0828FD14:
	.incbin "build/assets/MenuPack.bin", 0x283D4, 0xC

	.global gUiPack
gUiPack:
	.incbin "build/assets/UIPack.bin", 0x0, 0x4

	.global gUnk_0828FD24
gUnk_0828FD24:
	.incbin "build/assets/UIPack.bin", 0x4, 0x4

	.global gUnk_0828FD28
gUnk_0828FD28:
	.incbin "build/assets/UIPack.bin", 0x8, 0x4

	.global gUiPackOrganizeListBgOffset
gUiPackOrganizeListBgOffset:
	.incbin "build/assets/UIPack.bin", 0xC, 0x4

	.global gUiPackOrganizeCategoryBgOffset
gUiPackOrganizeCategoryBgOffset:
	.incbin "build/assets/UIPack.bin", 0x10, 0x4

	.global gUnk_0828FD34
gUnk_0828FD34:
	.incbin "build/assets/UIPack.bin", 0x14, 0x4

	.global gUnk_0828FD38
gUnk_0828FD38:
	.incbin "build/assets/UIPack.bin", 0x18, 0x4

	.global gUnk_0828FD3C
gUnk_0828FD3C:
	.incbin "build/assets/UIPack.bin", 0x1C, 0x4

	.global gUnk_0828FD40
gUnk_0828FD40:
	.incbin "build/assets/UIPack.bin", 0x20, 0x4

	.global gUnk_0828FD44
gUnk_0828FD44:
	.incbin "build/assets/UIPack.bin", 0x24, 0x4

	.global gUnk_0828FD48
gUnk_0828FD48:
	.incbin "build/assets/UIPack.bin", 0x28, 0x4

	.global gUnk_0828FD4C
gUnk_0828FD4C:
	.incbin "build/assets/UIPack.bin", 0x2C, 0x4

	.global gUnk_0828FD50
gUnk_0828FD50:
	.incbin "build/assets/UIPack.bin", 0x30, 0x4

	.global gUnk_0828FD54
gUnk_0828FD54:
	.incbin "build/assets/UIPack.bin", 0x34, 0x4

	.global gUnk_0828FD58
gUnk_0828FD58:
	.incbin "build/assets/UIPack.bin", 0x38, 0x4

	.global gUnk_0828FD5C
gUnk_0828FD5C:
	.incbin "build/assets/UIPack.bin", 0x3C, 0x4

	.global gUnk_0828FD60
gUnk_0828FD60:
	.incbin "build/assets/UIPack.bin", 0x40, 0x4

	.global gUnk_0828FD64
gUnk_0828FD64:
	.incbin "build/assets/UIPack.bin", 0x44, 0x4

	.global gUnk_0828FD68
gUnk_0828FD68:
	.incbin "build/assets/UIPack.bin", 0x48, 0x4

	.global gUnk_0828FD6C
gUnk_0828FD6C:
	.incbin "build/assets/UIPack.bin", 0x4C, 0x4

	.global gUiPackCharacterPanelsOffset
gUiPackCharacterPanelsOffset:
	.incbin "build/assets/UIPack.bin", 0x50, 0x4

	.global gUnk_0828FD74
gUnk_0828FD74:
	.incbin "build/assets/UIPack.bin", 0x54, 0x4

	.global gUnk_0828FD78
gUnk_0828FD78:
	.incbin "build/assets/UIPack.bin", 0x58, 0x4

	.global gUnk_0828FD7C
gUnk_0828FD7C:
	.incbin "build/assets/UIPack.bin", 0x5C, 0x4

	.global gUnk_0828FD80
gUnk_0828FD80:
	.incbin "build/assets/UIPack.bin", 0x60, 0x4

	.global gUnk_0828FD84
gUnk_0828FD84:
	.incbin "build/assets/UIPack.bin", 0x64, 0x4

	.global gUnk_0828FD88
gUnk_0828FD88:
	.incbin "build/assets/UIPack.bin", 0x68, 0x4

	.global gUnk_0828FD8C
gUnk_0828FD8C:
	.incbin "build/assets/UIPack.bin", 0x6C, 0x4

	.global gUnk_0828FD90
gUnk_0828FD90:
	.incbin "build/assets/UIPack.bin", 0x70, 0x4

	.global gUnk_0828FD94
gUnk_0828FD94:
	.incbin "build/assets/UIPack.bin", 0x74, 0x4

	.global gUnk_0828FD98
gUnk_0828FD98:
	.incbin "build/assets/UIPack.bin", 0x78, 0x4

	.global gUnk_0828FD9C
gUnk_0828FD9C:
	.incbin "build/assets/UIPack.bin", 0x7C, 0x4

	.global gUnk_0828FDA0
gUnk_0828FDA0:
	.incbin "build/assets/UIPack.bin", 0x80, 0x4

	.global gUnk_0828FDA4
gUnk_0828FDA4:
	.incbin "build/assets/UIPack.bin", 0x84, 0x4

	.global gUnk_0828FDA8
gUnk_0828FDA8:
	.incbin "build/assets/UIPack.bin", 0x88, 0x4

	.global gUnk_0828FDAC
gUnk_0828FDAC:
	.incbin "build/assets/UIPack.bin", 0x8C, 0x4

	.global gUnk_0828FDB0
gUnk_0828FDB0:
	.incbin "build/assets/UIPack.bin", 0x90, 0x4

	.global gUnk_0828FDB4
gUnk_0828FDB4:
	.incbin "build/assets/UIPack.bin", 0x94, 0x4

	.global gUnk_0828FDB8
gUnk_0828FDB8:
	.incbin "build/assets/UIPack.bin", 0x98, 0x4

	.global gUnk_0828FDBC
gUnk_0828FDBC:
	.incbin "build/assets/UIPack.bin", 0x9C, 0x4

	.global gUnk_0828FDC0
gUnk_0828FDC0:
	.incbin "build/assets/UIPack.bin", 0xA0, 0x4

	.global gUnk_0828FDC4
gUnk_0828FDC4:
	.incbin "build/assets/UIPack.bin", 0xA4, 0xC

	.global gUiPackWeaponButtonOffset
gUiPackWeaponButtonOffset:
	.incbin "build/assets/UIPack.bin", 0xB0, 0x4

	.global gUnk_0828FDD4
gUnk_0828FDD4:
	.incbin "build/assets/UIPack.bin", 0xB4, 0x4

	.global gUnk_0828FDD8
gUnk_0828FDD8:
	.incbin "build/assets/UIPack.bin", 0xB8, 0x4

	.global gUnk_0828FDDC
gUnk_0828FDDC:
	.incbin "build/assets/UIPack.bin", 0xBC, 0x4

	.global gUnk_0828FDE0
gUnk_0828FDE0:
	.incbin "build/assets/UIPack.bin", 0xC0, 0x4

	.global gUnk_0828FDE4
gUnk_0828FDE4:
	.incbin "build/assets/UIPack.bin", 0xC4, 0x4

	.global gUnk_0828FDE8
gUnk_0828FDE8:
	.incbin "build/assets/UIPack.bin", 0xC8, 0x4

	.global gUnk_0828FDEC
gUnk_0828FDEC:
	.incbin "build/assets/UIPack.bin", 0xCC, 0x4

	.global gUnk_0828FDF0
gUnk_0828FDF0:
	.incbin "build/assets/UIPack.bin", 0xD0, 0x4

	.global gUnk_0828FDF4
gUnk_0828FDF4:
	.incbin "build/assets/UIPack.bin", 0xD4, 0x4

	.global gUnk_0828FDF8
gUnk_0828FDF8:
	.incbin "build/assets/UIPack.bin", 0xD8, 0x4

	.global gUnk_0828FDFC
gUnk_0828FDFC:
	.incbin "build/assets/UIPack.bin", 0xDC, 0x4

	.global gUnk_0828FE00
gUnk_0828FE00:
	.incbin "build/assets/UIPack.bin", 0xE0, 0x4

	.global gUnk_0828FE04
gUnk_0828FE04:
	.incbin "build/assets/UIPack.bin", 0xE4, 0x4

	.global gUnk_0828FE08
gUnk_0828FE08:
	.incbin "build/assets/UIPack.bin", 0xE8, 0x4

	.global gUnk_0828FE0C
gUnk_0828FE0C:
	.incbin "build/assets/UIPack.bin", 0xEC, 0x4

	.global gUnk_0828FE10
gUnk_0828FE10:
	.incbin "build/assets/UIPack.bin", 0xF0, 0x4

	.global gUnk_0828FE14
gUnk_0828FE14:
	.incbin "build/assets/UIPack.bin", 0xF4, 0x4

	.global gUnk_0828FE18
gUnk_0828FE18:
	.incbin "build/assets/UIPack.bin", 0xF8, 0x4

	.global gUnk_0828FE1C
gUnk_0828FE1C:
	.incbin "build/assets/UIPack.bin", 0xFC, 0x4

	.global gUnk_0828FE20
gUnk_0828FE20:
	.incbin "build/assets/UIPack.bin", 0x100, 0x4

	.global gUnk_0828FE24
gUnk_0828FE24:
	.incbin "build/assets/UIPack.bin", 0x104, 0x4

	.global gUnk_0828FE28
gUnk_0828FE28:
	.incbin "build/assets/UIPack.bin", 0x108, 0x4

	.global gUnk_0828FE2C
gUnk_0828FE2C:
	.incbin "build/assets/UIPack.bin", 0x10C, 0x4

	.global gUnk_0828FE30
gUnk_0828FE30:
	.incbin "build/assets/UIPack.bin", 0x110, 0x4

	.global gUnk_0828FE34
gUnk_0828FE34:
	.incbin "build/assets/UIPack.bin", 0x114, 0x4

	.global gUnk_0828FE38
gUnk_0828FE38:
	.incbin "build/assets/UIPack.bin", 0x118, 0x4

	.global gUnk_0828FE3C
gUnk_0828FE3C:
	.incbin "build/assets/UIPack.bin", 0x11C, 0x4

	.global gUnk_0828FE40
gUnk_0828FE40:
	.incbin "build/assets/UIPack.bin", 0x120, 0x4

	.global gUnk_0828FE44
gUnk_0828FE44:
	.incbin "build/assets/UIPack.bin", 0x124, 0x4

	.global gUnk_0828FE48
gUnk_0828FE48:
	.incbin "build/assets/UIPack.bin", 0x128, 0x4

	.global gUiPackMedalIconsOffset
gUiPackMedalIconsOffset:
	.incbin "build/assets/UIPack.bin", 0x12C, 0x4

	.global gUnk_0828FE50
gUnk_0828FE50:
	.incbin "build/assets/UIPack.bin", 0x130, 0x4

	.global gUnk_0828FE54
gUnk_0828FE54:
	.incbin "build/assets/UIPack.bin", 0x134, 0x4

	.global gUnk_0828FE58
gUnk_0828FE58:
	.incbin "build/assets/UIPack.bin", 0x138, 0x69A18

	.global gUnk_082F9870
gUnk_082F9870:
	.incbin "build/assets/WorldMapPack.bin"
	.incbin "build/assets/EnemyAnimationsPack.bin"

	.global gUnk_0873D350
gUnk_0873D350:
	.incbin "build/assets/StoryPack.bin"
	.incbin "build/assets/GameplayPack.bin"
	.incbin "build/assets/MapsPack.bin"
