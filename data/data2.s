	.section .rodata
	.align 2, 0

	.incbin "baserom.gba", 0x252CC8, 0x7138

	.global gCharacterGrowthTable
gCharacterGrowthTable:
	.incbin "baserom.gba", 0x259E00, 0x4B0

	.global gEnemyStats
gEnemyStats:
	.incbin "baserom.gba", 0x25A2B0, 0x2560

	.global gUnk_0825C810
gUnk_0825C810:
	.incbin "baserom.gba", 0x25C810, 0x70

	.global gUnk_0825C880
gUnk_0825C880:
	.incbin "baserom.gba", 0x25C880, 0x4

	.global gItemsPackWeaponsOffset
gItemsPackWeaponsOffset:
	.incbin "baserom.gba", 0x25C884, 0x4

	.global gItemsPackArmorOffset
gItemsPackArmorOffset:
	.incbin "baserom.gba", 0x25C888, 0x4

	.global gItemsPackAccessoriesOffset
gItemsPackAccessoriesOffset:
	.incbin "baserom.gba", 0x25C88C, 0x4

	.global gUnk_0825C890
gUnk_0825C890:
	.incbin "baserom.gba", 0x25C890, 0x4

	.global gUnk_0825C894
gUnk_0825C894:
	.incbin "baserom.gba", 0x25C894, 0x4

	.global gUnk_0825C898
gUnk_0825C898:
	.incbin "baserom.gba", 0x25C898, 0x18

	.global gUnk_0825C8B0
gUnk_0825C8B0:
	.incbin "baserom.gba", 0x25C8B0, 0xB090

	.global gMenuPack
gMenuPack:
	.incbin "baserom.gba", 0x267940, 0x283D4

	.global gUnk_0828FD14
gUnk_0828FD14:
	.incbin "baserom.gba", 0x28FD14, 0xC

	.global gUiPack
gUiPack:
	.incbin "baserom.gba", 0x28FD20, 0x4

	.global gUnk_0828FD24
gUnk_0828FD24:
	.incbin "baserom.gba", 0x28FD24, 0x4

	.global gUnk_0828FD28
gUnk_0828FD28:
	.incbin "baserom.gba", 0x28FD28, 0x4

	.global gUiPackOrganizeListBgOffset
gUiPackOrganizeListBgOffset:
	.incbin "baserom.gba", 0x28FD2C, 0x4

	.global gUiPackOrganizeCategoryBgOffset
gUiPackOrganizeCategoryBgOffset:
	.incbin "baserom.gba", 0x28FD30, 0x4

	.global gUnk_0828FD34
gUnk_0828FD34:
	.incbin "baserom.gba", 0x28FD34, 0x4

	.global gUnk_0828FD38
gUnk_0828FD38:
	.incbin "baserom.gba", 0x28FD38, 0x4

	.global gUnk_0828FD3C
gUnk_0828FD3C:
	.incbin "baserom.gba", 0x28FD3C, 0x4

	.global gUnk_0828FD40
gUnk_0828FD40:
	.incbin "baserom.gba", 0x28FD40, 0x4

	.global gUnk_0828FD44
gUnk_0828FD44:
	.incbin "baserom.gba", 0x28FD44, 0x4

	.global gUnk_0828FD48
gUnk_0828FD48:
	.incbin "baserom.gba", 0x28FD48, 0x4

	.global gUnk_0828FD4C
gUnk_0828FD4C:
	.incbin "baserom.gba", 0x28FD4C, 0x4

	.global gUnk_0828FD50
gUnk_0828FD50:
	.incbin "baserom.gba", 0x28FD50, 0x4

	.global gUnk_0828FD54
gUnk_0828FD54:
	.incbin "baserom.gba", 0x28FD54, 0x4

	.global gUnk_0828FD58
gUnk_0828FD58:
	.incbin "baserom.gba", 0x28FD58, 0x4

	.global gUnk_0828FD5C
gUnk_0828FD5C:
	.incbin "baserom.gba", 0x28FD5C, 0x4

	.global gUnk_0828FD60
gUnk_0828FD60:
	.incbin "baserom.gba", 0x28FD60, 0x4

	.global gUnk_0828FD64
gUnk_0828FD64:
	.incbin "baserom.gba", 0x28FD64, 0x4

	.global gUnk_0828FD68
gUnk_0828FD68:
	.incbin "baserom.gba", 0x28FD68, 0x4

	.global gUnk_0828FD6C
gUnk_0828FD6C:
	.incbin "baserom.gba", 0x28FD6C, 0x4

	.global gUiPackCharacterPanelsOffset
gUiPackCharacterPanelsOffset:
	.incbin "baserom.gba", 0x28FD70, 0x4

	.global gUnk_0828FD74
gUnk_0828FD74:
	.incbin "baserom.gba", 0x28FD74, 0x4

	.global gUnk_0828FD78
gUnk_0828FD78:
	.incbin "baserom.gba", 0x28FD78, 0x4

	.global gUnk_0828FD7C
gUnk_0828FD7C:
	.incbin "baserom.gba", 0x28FD7C, 0x4

	.global gUnk_0828FD80
gUnk_0828FD80:
	.incbin "baserom.gba", 0x28FD80, 0x4

	.global gUnk_0828FD84
gUnk_0828FD84:
	.incbin "baserom.gba", 0x28FD84, 0x4

	.global gUnk_0828FD88
gUnk_0828FD88:
	.incbin "baserom.gba", 0x28FD88, 0x4

	.global gUnk_0828FD8C
gUnk_0828FD8C:
	.incbin "baserom.gba", 0x28FD8C, 0x4

	.global gUnk_0828FD90
gUnk_0828FD90:
	.incbin "baserom.gba", 0x28FD90, 0x4

	.global gUnk_0828FD94
gUnk_0828FD94:
	.incbin "baserom.gba", 0x28FD94, 0x4

	.global gUnk_0828FD98
gUnk_0828FD98:
	.incbin "baserom.gba", 0x28FD98, 0x4

	.global gUnk_0828FD9C
gUnk_0828FD9C:
	.incbin "baserom.gba", 0x28FD9C, 0x4

	.global gUnk_0828FDA0
gUnk_0828FDA0:
	.incbin "baserom.gba", 0x28FDA0, 0x4

	.global gUnk_0828FDA4
gUnk_0828FDA4:
	.incbin "baserom.gba", 0x28FDA4, 0x4

	.global gUnk_0828FDA8
gUnk_0828FDA8:
	.incbin "baserom.gba", 0x28FDA8, 0x4

	.global gUnk_0828FDAC
gUnk_0828FDAC:
	.incbin "baserom.gba", 0x28FDAC, 0x4

	.global gUnk_0828FDB0
gUnk_0828FDB0:
	.incbin "baserom.gba", 0x28FDB0, 0x4

	.global gUnk_0828FDB4
gUnk_0828FDB4:
	.incbin "baserom.gba", 0x28FDB4, 0x4

	.global gUnk_0828FDB8
gUnk_0828FDB8:
	.incbin "baserom.gba", 0x28FDB8, 0x4

	.global gUnk_0828FDBC
gUnk_0828FDBC:
	.incbin "baserom.gba", 0x28FDBC, 0x4

	.global gUnk_0828FDC0
gUnk_0828FDC0:
	.incbin "baserom.gba", 0x28FDC0, 0x4

	.global gUnk_0828FDC4
gUnk_0828FDC4:
	.incbin "baserom.gba", 0x28FDC4, 0xC

	.global gUiPackWeaponButtonOffset
gUiPackWeaponButtonOffset:
	.incbin "baserom.gba", 0x28FDD0, 0x4

	.global gUnk_0828FDD4
gUnk_0828FDD4:
	.incbin "baserom.gba", 0x28FDD4, 0x4

	.global gUnk_0828FDD8
gUnk_0828FDD8:
	.incbin "baserom.gba", 0x28FDD8, 0x4

	.global gUnk_0828FDDC
gUnk_0828FDDC:
	.incbin "baserom.gba", 0x28FDDC, 0x4

	.global gUnk_0828FDE0
gUnk_0828FDE0:
	.incbin "baserom.gba", 0x28FDE0, 0x4

	.global gUnk_0828FDE4
gUnk_0828FDE4:
	.incbin "baserom.gba", 0x28FDE4, 0x4

	.global gUnk_0828FDE8
gUnk_0828FDE8:
	.incbin "baserom.gba", 0x28FDE8, 0x4

	.global gUnk_0828FDEC
gUnk_0828FDEC:
	.incbin "baserom.gba", 0x28FDEC, 0x4

	.global gUnk_0828FDF0
gUnk_0828FDF0:
	.incbin "baserom.gba", 0x28FDF0, 0x4

	.global gUnk_0828FDF4
gUnk_0828FDF4:
	.incbin "baserom.gba", 0x28FDF4, 0x4

	.global gUnk_0828FDF8
gUnk_0828FDF8:
	.incbin "baserom.gba", 0x28FDF8, 0x4

	.global gUnk_0828FDFC
gUnk_0828FDFC:
	.incbin "baserom.gba", 0x28FDFC, 0x4

	.global gUnk_0828FE00
gUnk_0828FE00:
	.incbin "baserom.gba", 0x28FE00, 0x4

	.global gUnk_0828FE04
gUnk_0828FE04:
	.incbin "baserom.gba", 0x28FE04, 0x4

	.global gUnk_0828FE08
gUnk_0828FE08:
	.incbin "baserom.gba", 0x28FE08, 0x4

	.global gUnk_0828FE0C
gUnk_0828FE0C:
	.incbin "baserom.gba", 0x28FE0C, 0x4

	.global gUnk_0828FE10
gUnk_0828FE10:
	.incbin "baserom.gba", 0x28FE10, 0x4

	.global gUnk_0828FE14
gUnk_0828FE14:
	.incbin "baserom.gba", 0x28FE14, 0x4

	.global gUnk_0828FE18
gUnk_0828FE18:
	.incbin "baserom.gba", 0x28FE18, 0x4

	.global gUnk_0828FE1C
gUnk_0828FE1C:
	.incbin "baserom.gba", 0x28FE1C, 0x4

	.global gUnk_0828FE20
gUnk_0828FE20:
	.incbin "baserom.gba", 0x28FE20, 0x4

	.global gUnk_0828FE24
gUnk_0828FE24:
	.incbin "baserom.gba", 0x28FE24, 0x4

	.global gUnk_0828FE28
gUnk_0828FE28:
	.incbin "baserom.gba", 0x28FE28, 0x4

	.global gUnk_0828FE2C
gUnk_0828FE2C:
	.incbin "baserom.gba", 0x28FE2C, 0x4

	.global gUnk_0828FE30
gUnk_0828FE30:
	.incbin "baserom.gba", 0x28FE30, 0x4

	.global gUnk_0828FE34
gUnk_0828FE34:
	.incbin "baserom.gba", 0x28FE34, 0x4

	.global gUnk_0828FE38
gUnk_0828FE38:
	.incbin "baserom.gba", 0x28FE38, 0x4

	.global gUnk_0828FE3C
gUnk_0828FE3C:
	.incbin "baserom.gba", 0x28FE3C, 0x4

	.global gUnk_0828FE40
gUnk_0828FE40:
	.incbin "baserom.gba", 0x28FE40, 0x4

	.global gUnk_0828FE44
gUnk_0828FE44:
	.incbin "baserom.gba", 0x28FE44, 0x4

	.global gUnk_0828FE48
gUnk_0828FE48:
	.incbin "baserom.gba", 0x28FE48, 0x4

	.global gUiPackMedalIconsOffset
gUiPackMedalIconsOffset:
	.incbin "baserom.gba", 0x28FE4C, 0x4

	.global gUnk_0828FE50
gUnk_0828FE50:
	.incbin "baserom.gba", 0x28FE50, 0x4

	.global gUnk_0828FE54
gUnk_0828FE54:
	.incbin "baserom.gba", 0x28FE54, 0x4

	.global gUnk_0828FE58
gUnk_0828FE58:
	.incbin "baserom.gba", 0x28FE58, 0x69A18

	.global gUnk_082F9870
gUnk_082F9870:
	.incbin "baserom.gba", 0x2F9870, 0x443AE0

	.global gUnk_0873D350
gUnk_0873D350:
	.incbin "baserom.gba", 0x73D350, 0x8C2CB0
