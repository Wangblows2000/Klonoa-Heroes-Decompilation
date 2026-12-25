	thumb_func_start sub_08057D74
sub_08057D74:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	mov r9, r0
	add r7, r1, #0
	ldr r1, _08057DFC
	mov r0, #116
	mov r2, r9
	mul r2, r0
	add r0, r2, #0
	ldr r3, _08057E00
	add r0, r0, r3
	ldr r1, [r1, #0]
	add r2, r1, r0
	ldr r0, _08057E04
	ldr r1, [r0, #0]
	add r1, r7, r1
	ldr r6, _08057E08
	mov r10, r6
	ldr r0, _08057E0C
	add r0, r10
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r1, r0
	blt _08057E28
	lsl r1, r7, #1
	add r1, #1
	ldr r0, _08057E10
	ldr r2, [r0, #0]
	ldr r5, _08057E14
	add r2, r2, r5
	ldr r3, _08057E18
	mov r0, #1
	str r0, [sp, #0]
	lsl r4, r7, #4
	ldr r6, _08057E1C
	add r0, r4, r6
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	bl sub_0805712C
	ldr r0, _08057E20
	ldr r0, [r0, #0]
	add r0, r0, r5
	add r5, r7, #0
	add r5, #11
	add r1, r5, #0
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r0, _08057E24
	add r4, #8
	mov r1, #128
	lsl r1, r1, #23
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	add r1, r5, #0
	mov r2, #112
	add r3, r4, #0
	bl sub_08052A88
	b _08057E90
_08057DFC:
	.4byte gUnk_0825C890
_08057E00:
	.4byte gUnk_0825C884
_08057E04:
	.4byte gUnk_03002F90
_08057E08:
	.4byte gUnk_030069D0
_08057E0C:
	.4byte 0x43E
_08057E10:
	.4byte gUnk_0828FE20
_08057E14:
	.4byte gUnk_0828FD20
_08057E18:
	.4byte gUnk_020316C0
_08057E1C:
	.4byte 0x302
_08057E20:
	.4byte gUnk_0828FDA0
_08057E24:
	.4byte 0x21A
_08057E28:
	lsl r4, r7, #1
	add r4, #1
	add r2, #8
	ldr r0, _08057EA0
	mov r8, r0
	mov r0, #1
	str r0, [sp, #0]
	lsl r6, r7, #4
	ldr r1, _08057EA4
	add r0, r6, r1
	str r0, [sp, #4]
	mov r5, #17
	str r5, [sp, #8]
	mov r0, #17
	add r1, r4, #0
	mov r3, r8
	bl sub_0805712C
	ldr r0, _08057EA8
	add r0, r10
	add r0, r9
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	str r5, [sp, #0]
	mov r1, #25
	add r2, r4, #0
	mov r3, r8
	bl sub_08057300
	lsl r4, r7, #2
	ldr r2, _08057EAC
	add r4, r4, r2
	lsl r0, r4, #5
	add r5, r7, #0
	add r5, #11
	mov r1, r9
	add r2, r5, #0
	bl sub_08055898
	add r6, #8
	mov r0, #128
	lsl r0, r0, #23
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	add r0, r4, #0
	add r1, r5, #0
	mov r2, #112
	add r3, r6, #0
	bl sub_08052A88
_08057E90:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08057EA0:
	.4byte gUnk_020316C0
_08057EA4:
	.4byte 0x302
_08057EA8:
	.4byte 0x39A
_08057EAC:
	.4byte 0x342
