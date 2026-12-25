	thumb_func_start sub_080607A0
sub_080607A0:
	push {lr}
	sub sp, #8
	ldr r0, _080607CC
	bl sub_0805644C
	ldr r0, _080607D0
	mov r1, #133
	lsl r1, r1, #3
	add r0, r0, r1
	ldrh r1, [r0, #0]
	mov r0, #64
	and r0, r1
	cmp r0, #0
	beq _080607D8
	ldr r0, _080607D4
	str r0, [sp, #0]
	mov r0, #2
	str r0, [sp, #4]
	mov r0, #7
	mov r1, #9
	mov r2, #18
	b _080607F0
_080607CC:
	.4byte gUnk_020316C0
_080607D0:
	.4byte gUnk_030069D0
_080607D4:
	.4byte 0x272
_080607D8:
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _080607FC
	ldr r0, _080607F8
	str r0, [sp, #0]
	mov r0, #2
	str r0, [sp, #4]
	mov r0, #7
	mov r1, #9
	mov r2, #16
_080607F0:
	mov r3, #2
	bl sub_0805646C
	b _08060810
_080607F8:
	.4byte 0x2F6
_080607FC:
	ldr r0, _08060848
	str r0, [sp, #0]
	mov r0, #2
	str r0, [sp, #4]
	mov r0, #8
	mov r1, #9
	mov r2, #16
	mov r3, #2
	bl sub_0805646C
_08060810:
	ldr r0, _0806084C
	ldrh r1, [r0, #10]
	mov r0, #243
	and r0, r1
	cmp r0, #0
	beq _08060860
	ldr r0, _08060850
	mov r1, #3
	bl m4aMPlayFadeIn
	ldr r0, _08060854
	bl m4aSongNumStart
	ldr r2, _08060858
	mov r1, #133
	lsl r1, r1, #3
	add r0, r2, r1
	ldrh r1, [r0, #0]
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _0806085C
	mov r0, #0
	str r0, [r2, #0]
	mov r0, #2
	strh r0, [r2, #8]
	b _08060860
	.align 2, 0
_08060848:
	.4byte 0x252
_0806084C:
	.4byte gUnk_03005F60
_08060850:
	.4byte gUnk_0203FB60
_08060854:
	.4byte 0x26F
_08060858:
	.4byte gUnk_030069D0
_0806085C:
	bl sub_0804F228
_08060860:
	ldr r0, _08060870
	mov r1, #7
	bl sub_08056438
	add sp, #8
	pop {r0}
	bx r0
	.align 2, 0
_08060870:
	.4byte gUnk_020316C0
