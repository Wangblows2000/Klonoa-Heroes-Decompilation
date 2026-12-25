	thumb_func_start sub_08062844
sub_08062844:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	bl sub_08060C00
	bl sub_08060C44
	ldr r0, _08062880
	ldr r0, [r0, #0]
	ldr r1, _08062884
	add r5, r0, r1
	ldr r3, _08062888
	ldr r0, _0806288C
	mov r2, #8
	ldrsh r1, [r0, r2]
	mov r4, #161
	lsl r4, r4, #2
	add r0, r0, r4
	mov r2, #0
	ldrsh r0, [r0, r2]
	add r1, r1, r0
	lsl r1, r1, #1
	add r0, r3, #0
	add r0, #128
	add r0, r1, r0
	ldrh r0, [r0, #0]
	cmp r0, #0
	beq _08062890
	cmp r0, #1
	beq _080628B4
	b _080628D2
_08062880:
	.4byte gUnk_0828FE54
_08062884:
	.4byte gUnk_0828FD20
_08062888:
	.4byte gUnk_03006E10
_0806288C:
	.4byte gUnk_030069D0
_08062890:
	ldr r2, _080628B0
	mov r4, #130
	lsl r4, r4, #1
	add r0, r3, r4
	add r0, r1, r0
	ldrh r0, [r0, #0]
	lsl r1, r0, #4
	sub r1, r1, r0
	lsl r1, r1, #3
	add r1, r1, r2
	ldr r0, [r2, #0]
	add r0, r0, r1
	bl sub_08061720
	b _080628D2
	.align 2, 0
_080628B0:
	.4byte gUnk_0825C884
_080628B4:
	ldr r2, _0806292C
	mov r4, #130
	lsl r4, r4, #1
	add r0, r3, r4
	add r0, r1, r0
	ldrh r0, [r0, #0]
	lsl r1, r0, #4
	sub r1, r1, r0
	lsl r1, r1, #3
	ldr r0, _08062930
	add r1, r1, r0
	ldr r0, [r2, #0]
	add r0, r0, r1
	bl sub_08061A5C
_080628D2:
	ldr r4, [r5, #44]
	add r4, r5, r4
	ldr r6, _08062934
	mov r7, #1
	str r7, [sp, #0]
	ldr r0, _08062938
	str r0, [sp, #4]
	mov r5, #20
	str r5, [sp, #8]
	mov r0, #9
	mov r1, #14
	add r2, r4, #0
	add r3, r6, #0
	bl sub_0805712C
	add r0, #1
	lsl r0, r0, #1
	add r4, r4, r0
	str r7, [sp, #0]
	ldr r0, _0806293C
	str r0, [sp, #4]
	str r5, [sp, #8]
	mov r0, #9
	mov r1, #16
	add r2, r4, #0
	add r3, r6, #0
	bl sub_0805712C
	bl sub_08060884
	ldr r0, _08062940
	ldrh r1, [r0, #10]
	mov r0, #243
	and r0, r1
	cmp r0, #0
	beq _08062924
	ldr r0, _08062944
	strh r7, [r0, #16]
	ldr r0, _08062948
	bl m4aSongNumStart
_08062924:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0806292C:
	.4byte gUnk_0825C888
_08062930:
	.4byte gUnk_0825C884
_08062934:
	.4byte gUnk_020316C0
_08062938:
	.4byte 0x312
_0806293C:
	.4byte 0x33E
_08062940:
	.4byte gUnk_03005F60
_08062944:
	.4byte gUnk_030069D0
_08062948:
	.4byte 0x26F
