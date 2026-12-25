	thumb_func_start sub_08060C44
sub_08060C44:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #28
	mov r0, #0
	str r0, [sp, #16]
	mov r1, #0
	str r1, [sp, #12]
	ldr r1, _08060CB4
	mov r2, #194
	lsl r2, r2, #1
	add r0, r1, r2
	ldr r0, [r0, #0]
	ldr r2, [sp, #16]
	cmp r2, r0
	blt _08060C6A
	b _08060E1E
_08060C6A:
	ldr r6, _08060CB8
	mov r0, #1
	mov r8, r0
	mov r7, #20
	mov r1, #129
	lsl r1, r1, #2
	str r1, [sp, #20]
	mov r2, #243
	lsl r2, r2, #1
	str r2, [sp, #24]
	mov r0, #0
	mov r10, r0
	mov r5, #3
	ldr r1, _08060CB4
	sub r2, #226
	add r1, r1, r2
	mov r9, r1
_08060C8C:
	ldr r0, _08060CBC
	mov r1, #161
	lsl r1, r1, #2
	add r0, r0, r1
	mov r2, #0
	ldrsh r0, [r0, r2]
	ldr r1, [sp, #12]
	add r0, r1, r0
	lsl r4, r0, #1
	ldr r0, _08060CB4
	add r0, #128
	add r0, r4, r0
	ldrh r3, [r0, #0]
	cmp r3, #1
	beq _08060CEC
	cmp r3, #1
	bgt _08060CC0
	cmp r3, #0
	beq _08060CCA
	b _08060DE8
_08060CB4:
	.4byte gUnk_03006E10
_08060CB8:
	.4byte gUnk_020316C0
_08060CBC:
	.4byte gUnk_030069D0
_08060CC0:
	cmp r3, #2
	beq _08060D38
	cmp r3, #3
	beq _08060D94
	b _08060DE8
_08060CCA:
	ldr r2, _08060CE8
	mov r1, r9
	add r0, r4, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	add r0, r0, r2
	ldr r4, [r2, #0]
	add r4, r4, r0
	add r2, r4, #0
	add r2, #8
	mov r0, r8
	str r0, [sp, #0]
	b _08060D08
_08060CE8:
	.4byte gUnk_0825C884
_08060CEC:
	ldr r2, _08060D30
	mov r1, r9
	add r0, r4, r1
	ldrh r1, [r0, #0]
	lsl r0, r1, #4
	sub r0, r0, r1
	lsl r0, r0, #3
	ldr r1, _08060D34
	add r0, r0, r1
	ldr r4, [r2, #0]
	add r4, r4, r0
	add r2, r4, #0
	add r2, #8
	str r3, [sp, #0]
_08060D08:
	mov r0, #243
	lsl r0, r0, #1
	add r0, r10
	str r0, [sp, #4]
	str r7, [sp, #8]
	mov r0, #0
	add r1, r5, #0
	add r3, r6, #0
	bl sub_0805712C
	ldr r0, [r4, #64]
	mov r1, #16
	str r1, [sp, #0]
	mov r1, #6
	add r2, r5, #0
	add r3, r6, #0
	bl sub_080574A4
	b _08060DE8
	.align 2, 0
_08060D30:
	.4byte gUnk_0825C888
_08060D34:
	.4byte gUnk_0825C884
_08060D38:
	ldr r1, _08060D8C
	mov r2, r9
	add r0, r4, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r2, _08060D90
	add r0, r0, r2
	ldr r4, [r1, #0]
	add r4, r4, r0
	add r2, r4, #0
	add r2, #8
	mov r0, r8
	str r0, [sp, #0]
	ldr r1, [sp, #24]
	str r1, [sp, #4]
	str r7, [sp, #8]
	mov r0, #0
	add r1, r5, #0
	add r3, r6, #0
	bl sub_0805712C
	ldr r0, [r4, #40]
	mov r1, #16
	str r1, [sp, #0]
	mov r1, #6
	add r2, r5, #0
	add r3, r6, #0
	bl sub_080574A4
	add r4, #44
	mov r2, r8
	str r2, [sp, #0]
	ldr r0, [sp, #20]
	str r0, [sp, #4]
	str r7, [sp, #8]
	mov r0, #15
	add r1, r5, #0
	add r2, r4, #0
	add r3, r6, #0
	bl sub_0805712C
	b _08060DE8
_08060D8C:
	.4byte gUnk_0825C88C
_08060D90:
	.4byte gUnk_0825C884
_08060D94:
	ldr r2, _08060E30
	mov r1, r9
	add r0, r4, r1
	ldrh r1, [r0, #0]
	mov r0, #116
	mul r0, r1
	ldr r1, _08060E34
	add r0, r0, r1
	ldr r4, [r2, #0]
	add r4, r4, r0
	add r2, r4, #0
	add r2, #8
	mov r0, r8
	str r0, [sp, #0]
	ldr r1, [sp, #24]
	str r1, [sp, #4]
	str r7, [sp, #8]
	mov r0, #0
	add r1, r5, #0
	add r3, r6, #0
	bl sub_0805712C
	ldr r0, [r4, #64]
	mov r1, #16
	str r1, [sp, #0]
	mov r1, #6
	add r2, r5, #0
	add r3, r6, #0
	bl sub_080574A4
	add r4, #28
	mov r2, r8
	str r2, [sp, #0]
	ldr r0, [sp, #20]
	str r0, [sp, #4]
	str r7, [sp, #8]
	mov r0, #15
	add r1, r5, #0
	add r2, r4, #0
	add r3, r6, #0
	bl sub_0805712C
_08060DE8:
	ldr r1, [sp, #20]
	add r1, #60
	str r1, [sp, #20]
	ldr r2, [sp, #24]
	add r2, #60
	str r2, [sp, #24]
	mov r0, #16
	add r10, r0
	add r5, #2
	ldr r1, [sp, #16]
	add r1, #1
	str r1, [sp, #16]
	ldr r2, [sp, #12]
	add r2, #1
	str r2, [sp, #12]
	ldr r1, _08060E38
	mov r2, #194
	lsl r2, r2, #1
	add r0, r1, r2
	ldr r0, [r0, #0]
	ldr r1, [sp, #12]
	cmp r1, r0
	bge _08060E1E
	ldr r2, [sp, #16]
	cmp r2, #4
	bgt _08060E1E
	b _08060C8C
_08060E1E:
	add sp, #28
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08060E30:
	.4byte gUnk_0825C890
_08060E34:
	.4byte gUnk_0825C884
_08060E38:
	.4byte gUnk_03006E10
