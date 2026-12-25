	thumb_func_start sub_0806294C
sub_0806294C:
	push {r4, r5, lr}
	sub sp, #12
	bl sub_08060C00
	bl sub_08060C44
	ldr r0, _08062988
	ldr r0, [r0, #0]
	ldr r1, _0806298C
	add r4, r0, r1
	ldr r3, _08062990
	ldr r0, _08062994
	mov r2, #8
	ldrsh r1, [r0, r2]
	mov r5, #161
	lsl r5, r5, #2
	add r0, r0, r5
	mov r2, #0
	ldrsh r0, [r0, r2]
	add r1, r1, r0
	lsl r1, r1, #1
	add r0, r3, #0
	add r0, #128
	add r0, r1, r0
	ldrh r0, [r0, #0]
	cmp r0, #0
	beq _08062998
	cmp r0, #1
	beq _080629BC
	b _080629DA
_08062988:
	.4byte gUnk_0828FE54
_0806298C:
	.4byte gUnk_0828FD20
_08062990:
	.4byte gUnk_03006E10
_08062994:
	.4byte gUnk_030069D0
_08062998:
	ldr r2, _080629B8
	mov r5, #130
	lsl r5, r5, #1
	add r0, r3, r5
	add r0, r1, r0
	ldrh r0, [r0, #0]
	lsl r1, r0, #4
	sub r1, r1, r0
	lsl r1, r1, #3
	add r1, r1, r2
	ldr r0, [r2, #0]
	add r0, r0, r1
	bl sub_08061720
	b _080629DA
	.align 2, 0
_080629B8:
	.4byte gUnk_0825C884
_080629BC:
	ldr r2, _08062A18
	mov r5, #130
	lsl r5, r5, #1
	add r0, r3, r5
	add r0, r1, r0
	ldrh r0, [r0, #0]
	lsl r1, r0, #4
	sub r1, r1, r0
	lsl r1, r1, #3
	ldr r0, _08062A1C
	add r1, r1, r0
	ldr r0, [r2, #0]
	add r0, r0, r1
	bl sub_08061A5C
_080629DA:
	ldr r2, [r4, #48]
	add r2, r4, r2
	ldr r3, _08062A20
	mov r4, #1
	str r4, [sp, #0]
	ldr r0, _08062A24
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	bl sub_0805712C
	bl sub_08060884
	ldr r0, _08062A28
	ldrh r1, [r0, #10]
	mov r0, #243
	and r0, r1
	cmp r0, #0
	beq _08062A0E
	ldr r0, _08062A2C
	strh r4, [r0, #16]
	ldr r0, _08062A30
	bl m4aSongNumStart
_08062A0E:
	add sp, #12
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08062A18:
	.4byte gUnk_0825C888
_08062A1C:
	.4byte gUnk_0825C884
_08062A20:
	.4byte gUnk_020316C0
_08062A24:
	.4byte 0x312
_08062A28:
	.4byte gUnk_03005F60
_08062A2C:
	.4byte gUnk_030069D0
_08062A30:
	.4byte 0x26F
