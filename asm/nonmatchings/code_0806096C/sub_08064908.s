	thumb_func_start sub_08064908
sub_08064908:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	sub sp, #12
	cmp r0, #1
	beq _08064932
	cmp r0, #1
	bgt _0806491E
	cmp r0, #0
	beq _08064928
	b _0806494E
_0806491E:
	cmp r0, #2
	beq _0806493C
	cmp r0, #3
	beq _08064946
	b _0806494E
_08064928:
	bl sub_0806317C
	bl sub_080631E0
	b _0806494E
_08064932:
	bl sub_080632B4
	bl sub_08063320
	b _0806494E
_0806493C:
	bl sub_080633F8
	bl sub_080634B0
	b _0806494E
_08064946:
	bl sub_080635A0
	bl sub_080635F0
_0806494E:
	ldr r0, _080649C0
	mov r1, #194
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	cmp r0, #0
	ble _080649AE
	ldr r0, _080649C4
	ldr r4, [r0, #0]
	ldr r0, _080649C8
	add r4, r4, r0
	ldr r0, [r4, #88]
	add r4, r4, r0
	ldr r1, _080649CC
	mov r8, r1
	mov r6, #1
	str r6, [sp, #0]
	ldr r0, _080649D0
	str r0, [sp, #4]
	mov r5, #20
	str r5, [sp, #8]
	mov r0, #9
	mov r1, #14
	add r2, r4, #0
	mov r3, r8
	bl sub_0805712C
	add r0, #1
	lsl r0, r0, #1
	add r4, r4, r0
	str r6, [sp, #0]
	ldr r0, _080649D4
	str r0, [sp, #4]
	str r5, [sp, #8]
	mov r0, #9
	mov r1, #16
	add r2, r4, #0
	mov r3, r8
	bl sub_0805712C
	bl sub_08060884
	ldr r0, _080649D8
	ldrh r1, [r0, #10]
	mov r0, #243
	and r0, r1
	cmp r0, #0
	beq _080649B4
_080649AE:
	ldr r1, _080649DC
	mov r0, #8
	strh r0, [r1, #16]
_080649B4:
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_080649C0:
	.4byte gUnk_03006E10
_080649C4:
	.4byte gUnk_0828FE54
_080649C8:
	.4byte gUnk_0828FD20
_080649CC:
	.4byte gUnk_020316C0
_080649D0:
	.4byte 0x312
_080649D4:
	.4byte 0x33E
_080649D8:
	.4byte gUnk_03005F60
_080649DC:
	.4byte gUnk_030069D0
