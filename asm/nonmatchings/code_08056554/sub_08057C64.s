	thumb_func_start sub_08057C64
sub_08057C64:
	push {r4, r5, r6, r7, lr}
	sub sp, #12
	add r7, r0, #0
	add r6, r1, #0
	ldr r3, _08057CE8
	ldr r2, _08057CEC
	lsl r0, r7, #1
	ldr r4, _08057CF0
	add r1, r2, r4
	add r0, r0, r1
	ldrh r0, [r0, #0]
	lsl r0, r0, #7
	ldr r1, _08057CF4
	add r0, r0, r1
	ldr r1, [r3, #0]
	add r3, r1, r0
	ldr r0, _08057CF8
	ldr r0, [r0, #0]
	add r0, r6, r0
	ldr r4, _08057CFC
	add r2, r2, r4
	mov r4, #0
	ldrsh r1, [r2, r4]
	cmp r0, r1
	blt _08057D18
	lsl r1, r6, #1
	add r1, #1
	ldr r0, _08057D00
	ldr r2, [r0, #0]
	ldr r5, _08057D04
	add r2, r2, r5
	ldr r3, _08057D08
	mov r0, #1
	str r0, [sp, #0]
	lsl r4, r6, #4
	ldr r7, _08057D0C
	add r0, r4, r7
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	bl sub_0805712C
	ldr r0, _08057D10
	ldr r0, [r0, #0]
	add r0, r0, r5
	add r5, r6, #0
	add r5, #11
	add r1, r5, #0
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	ldr r0, _08057D14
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
	b _08057D60
	.align 2, 0
_08057CE8:
	.4byte gUnk_0825C88C
_08057CEC:
	.4byte gUnk_030069D0
_08057CF0:
	.4byte 0x202
_08057CF4:
	.4byte gUnk_0825C884
_08057CF8:
	.4byte gUnk_03002F90
_08057CFC:
	.4byte 0x43E
_08057D00:
	.4byte gUnk_0828FE20
_08057D04:
	.4byte gUnk_0828FD20
_08057D08:
	.4byte gUnk_020316C0
_08057D0C:
	.4byte 0x302
_08057D10:
	.4byte gUnk_0828FDA0
_08057D14:
	.4byte 0x21A
_08057D18:
	lsl r1, r6, #1
	add r1, #1
	add r2, r3, #0
	add r2, #8
	ldr r3, _08057D68
	mov r0, #1
	str r0, [sp, #0]
	lsl r5, r6, #4
	ldr r4, _08057D6C
	add r0, r5, r4
	str r0, [sp, #4]
	mov r0, #17
	str r0, [sp, #8]
	bl sub_0805712C
	lsl r4, r6, #2
	ldr r0, _08057D70
	add r4, r4, r0
	lsl r0, r4, #5
	add r6, #11
	add r1, r7, #0
	add r2, r6, #0
	bl sub_08055834
	add r5, #8
	mov r0, #128
	lsl r0, r0, #23
	str r0, [sp, #0]
	mov r0, #0
	str r0, [sp, #4]
	add r0, r4, #0
	add r1, r6, #0
	mov r2, #112
	add r3, r5, #0
	bl sub_08052A88
_08057D60:
	add sp, #12
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08057D68:
	.4byte gUnk_020316C0
_08057D6C:
	.4byte 0x302
_08057D70:
	.4byte 0x342
