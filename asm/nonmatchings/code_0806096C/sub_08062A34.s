	thumb_func_start sub_08062A34
sub_08062A34:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	mov r0, #0
	mov r10, r0
	mov r4, #0
	bl sub_08060C00
	bl sub_08060C44
	mov r5, #0
	ldr r0, _08062A84
	ldr r0, [r0, #0]
	ldr r1, _08062A88
	add r7, r0, r1
	ldr r3, _08062A8C
	ldr r2, _08062A90
	mov r6, #8
	ldrsh r0, [r2, r6]
	mov r6, #161
	lsl r6, r6, #2
	add r1, r2, r6
	mov r6, #0
	ldrsh r1, [r1, r6]
	add r0, r0, r1
	lsl r1, r0, #1
	add r0, r3, #0
	add r0, #128
	add r0, r1, r0
	ldrh r0, [r0, #0]
	cmp r0, #1
	beq _08062AC4
	cmp r0, #1
	bgt _08062A94
	cmp r0, #0
	beq _08062A9E
	b _08062B1E
_08062A84:
	.4byte gUnk_0828FE54
_08062A88:
	.4byte gUnk_0828FD20
_08062A8C:
	.4byte gUnk_03006E10
_08062A90:
	.4byte gUnk_030069D0
_08062A94:
	cmp r0, #2
	beq _08062AF4
	cmp r0, #3
	beq _08062B00
	b _08062B1E
_08062A9E:
	ldr r2, _08062AC0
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
	ldrb r4, [r0, #0]
	bl sub_08061720
	ldr r0, [r7, #100]
	b _08062AE6
_08062AC0:
	.4byte gUnk_0825C884
_08062AC4:
	ldr r2, _08062AEC
	mov r6, #130
	lsl r6, r6, #1
	add r0, r3, r6
	add r0, r1, r0
	ldrh r0, [r0, #0]
	lsl r1, r0, #4
	sub r1, r1, r0
	lsl r1, r1, #3
	ldr r0, _08062AF0
	add r1, r1, r0
	ldr r0, [r2, #0]
	add r0, r0, r1
	ldrb r4, [r0, #0]
	bl sub_08061A5C
	ldr r0, [r7, #104]
_08062AE6:
	add r0, r0, r7
	mov r10, r0
	b _08062B1E
_08062AEC:
	.4byte gUnk_0825C888
_08062AF0:
	.4byte gUnk_0825C884
_08062AF4:
	ldr r0, [r7, #108]
	add r0, r0, r7
	mov r10, r0
	mov r5, #1
	ldrb r4, [r2, #4]
	b _08062B1E
_08062B00:
	ldrb r4, [r2, #4]
	mov r5, #1
	ldr r2, _08062B2C
	mov r6, #130
	lsl r6, r6, #1
	add r0, r3, r6
	add r0, r1, r0
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r0, r1
	ldr r1, [r2, #0]
	add r0, r0, r1
	ldr r1, _08062B30
	add r1, r1, r0
	mov r10, r1
_08062B1E:
	cmp r4, #75
	beq _08062B42
	cmp r4, #75
	bgt _08062B34
	cmp r4, #71
	beq _08062B3A
	b _08062B42
_08062B2C:
	.4byte gUnk_0825C890
_08062B30:
	.4byte gUnk_0825C88C
_08062B34:
	cmp r4, #80
	beq _08062B3E
	b _08062B42
_08062B3A:
	ldr r0, [r7, #64]
	b _08062B44
_08062B3E:
	ldr r0, [r7, #68]
	b _08062B44
_08062B42:
	ldr r0, [r7, #60]
_08062B44:
	add r6, r7, r0
	cmp r5, #0
	bne _08062B94
	ldr r3, _08062B8C
	mov r8, r3
	mov r4, #1
	str r4, [sp, #0]
	ldr r5, _08062B90
	str r5, [sp, #4]
	mov r0, #20
	mov r9, r0
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	add r2, r6, #0
	bl sub_0805712C
	add r1, r0, #0
	ldr r0, [r7, #52]
	add r6, r7, r0
	add r0, r1, #0
	add r0, #10
	str r4, [sp, #0]
	lsl r1, r1, #1
	add r1, r1, r5
	str r1, [sp, #4]
	mov r1, r9
	str r1, [sp, #8]
	mov r1, #14
	add r2, r6, #0
	mov r3, r8
	bl sub_0805712C
	add r7, r0, #0
	add r7, #1
	b _08062BBE
_08062B8C:
	.4byte gUnk_020316C0
_08062B90:
	.4byte 0x312
_08062B94:
	ldr r0, [r7, #56]
	add r6, r7, r0
	ldr r3, _08062C20
	mov r0, #1
	str r0, [sp, #0]
	ldr r0, _08062C24
	str r0, [sp, #4]
	mov r0, #20
	str r0, [sp, #8]
	mov r0, #9
	mov r1, #14
	add r2, r6, #0
	bl sub_0805712C
	ldr r0, [r7, #52]
	add r6, r7, r0
	add r0, r6, #0
	mov r1, #1
	bl sub_080572B4
	add r7, r0, #0
_08062BBE:
	ldr r3, _08062C20
	mov r9, r3
	mov r4, #1
	mov r8, r4
	str r4, [sp, #0]
	ldr r4, _08062C28
	str r4, [sp, #4]
	mov r5, #20
	str r5, [sp, #8]
	mov r0, #9
	mov r1, #16
	mov r2, r10
	bl sub_0805712C
	add r1, r0, #0
	add r0, #10
	lsl r2, r7, #1
	add r2, r6, r2
	mov r6, r8
	str r6, [sp, #0]
	lsl r1, r1, #1
	add r1, r1, r4
	str r1, [sp, #4]
	str r5, [sp, #8]
	mov r1, #16
	mov r3, r9
	bl sub_0805712C
	bl sub_08060884
	ldr r0, _08062C2C
	ldrh r1, [r0, #10]
	mov r0, #243
	and r0, r1
	cmp r0, #0
	beq _08062C10
	ldr r0, _08062C30
	strh r6, [r0, #16]
	ldr r0, _08062C34
	bl m4aSongNumStart
_08062C10:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08062C20:
	.4byte gUnk_020316C0
_08062C24:
	.4byte 0x312
_08062C28:
	.4byte 0x33E
_08062C2C:
	.4byte gUnk_03005F60
_08062C30:
	.4byte gUnk_030069D0
_08062C34:
	.4byte 0x26F
