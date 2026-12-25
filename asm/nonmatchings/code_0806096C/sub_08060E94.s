	thumb_func_start sub_08060E94
sub_08060E94:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	add r4, r0, #0
	bl sub_08060E3C
	add r5, r0, #0
	ldrb r0, [r4, #0]
	cmp r0, #65
	beq _08060EC4
	ldr r2, _08060EC0
	cmp r0, #87
	bne _08060ED0
	mov r0, #196
	lsl r0, r0, #1
	add r1, r2, r0
	mov r0, #0
	b _08060ECE
	.align 2, 0
_08060EC0:
	.4byte gUnk_03006E10
_08060EC4:
	ldr r2, _08060F60
	mov r0, #196
	lsl r0, r0, #1
	add r1, r2, r0
	mov r0, #3
_08060ECE:
	str r0, [r1, #0]
_08060ED0:
	ldrh r1, [r5, #4]
	add r5, #6
	mov r0, #128
	lsl r0, r0, #1
	add r3, r2, r0
	mov r0, #0
	str r0, [r3, #0]
	cmp r1, #0
	beq _08060FCA
	ldr r0, _08060F64
	mov r9, r0
	mov r10, r2
	add r4, r3, #0
	mov r7, r10
	add r7, #128
	add r6, r1, #0
	mov r8, sp
_08060EF2:
	ldrb r0, [r5, #0]
	add r0, #65
	lsl r0, r0, #24
	lsr r0, r0, #24
	ldr r1, [sp, #0]
	mov r2, r9
	and r1, r2
	orr r1, r0
	str r1, [sp, #0]
	ldrb r0, [r5, #1]
	add r0, #65
	lsl r0, r0, #24
	lsr r0, r0, #16
	ldr r3, _08060F68
	and r3, r1
	orr r3, r0
	str r3, [sp, #0]
	ldrb r0, [r5, #2]
	add r0, #48
	lsl r0, r0, #24
	lsr r0, r0, #8
	ldr r2, _08060F6C
	and r2, r3
	orr r2, r0
	str r2, [sp, #0]
	ldrb r1, [r5, #3]
	add r1, #48
	lsl r1, r1, #24
	ldr r0, _08060F70
	and r0, r2
	orr r0, r1
	str r0, [sp, #0]
	ldrb r1, [r5, #4]
	add r1, #48
	lsl r1, r1, #24
	lsr r1, r1, #24
	mov r2, r8
	ldr r0, [r2, #4]
	mov r2, r9
	and r0, r2
	orr r0, r1
	mov r1, r8
	str r0, [r1, #4]
	ldr r0, [sp, #0]
	lsr r0, r0, #8
	lsl r0, r0, #24
	lsr r0, r0, #24
	cmp r0, #68
	beq _08060F86
	cmp r0, #68
	bgt _08060F74
	cmp r0, #65
	beq _08060F90
	b _08060FA4
	.align 2, 0
_08060F60:
	.4byte gUnk_03006E10
_08060F64:
	.4byte 0xFFFFFF00
_08060F68:
	.4byte 0xFFFF00FF
_08060F6C:
	.4byte 0xFF00FFFF
_08060F70:
	.4byte 0xFFFFFF
_08060F74:
	cmp r0, #73
	beq _08060F9A
	cmp r0, #87
	bne _08060FA4
	ldr r0, [r4, #0]
	lsl r0, r0, #1
	add r0, r0, r7
	mov r1, #0
	b _08060FA2
_08060F86:
	ldr r0, [r4, #0]
	lsl r0, r0, #1
	add r0, r0, r7
	mov r1, #1
	b _08060FA2
_08060F90:
	ldr r0, [r4, #0]
	lsl r0, r0, #1
	add r0, r0, r7
	mov r1, #2
	b _08060FA2
_08060F9A:
	ldr r0, [r4, #0]
	lsl r0, r0, #1
	add r0, r0, r7
	mov r1, #3
_08060FA2:
	strh r1, [r0, #0]
_08060FA4:
	mov r0, sp
	bl sub_08059884
	lsl r0, r0, #16
	lsr r1, r0, #16
	ldr r0, _08060FDC
	cmp r1, r0
	beq _08060FC2
	ldr r0, [r4, #0]
	lsl r0, r0, #1
	add r0, r10
	strh r1, [r0, #0]
	ldr r0, [r4, #0]
	add r0, #1
	str r0, [r4, #0]
_08060FC2:
	add r5, #6
	sub r6, #1
	cmp r6, #0
	bne _08060EF2
_08060FCA:
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08060FDC:
	.4byte 0xFFFF
