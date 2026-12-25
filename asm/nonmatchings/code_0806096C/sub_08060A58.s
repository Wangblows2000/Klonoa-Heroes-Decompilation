	thumb_func_start sub_08060A58
sub_08060A58:
	push {r4, r5, r6, lr}
	add r2, r0, #0
	mov r4, #0
	ldr r0, _08060A8C
	ldr r0, [r0, #0]
	ldr r1, _08060A90
	add r0, r0, r1
	mov r1, #0
	ldr r5, _08060A94
	cmp r0, r2
	beq _08060A7A
_08060A6E:
	add r1, #1
	add r0, #116
	cmp r1, #7
	bgt _08060A7A
	cmp r0, r2
	bne _08060A6E
_08060A7A:
	lsl r0, r1, #16
	lsr r3, r0, #16
	cmp r3, #6
	bhi _08060AC2
	lsl r0, r3, #2
	ldr r1, _08060A98
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_08060A8C:
	.4byte gUnk_0825C890
_08060A90:
	.4byte gUnk_0825C884
_08060A94:
	.4byte gUnk_030069D0
_08060A98:
	.4byte _08060A9C
_08060A9C:
	.4byte _08060AB8
	.4byte _08060ABC
	.4byte _08060AC0
	.4byte _08060AB8
	.4byte _08060AB8
	.4byte _08060ABC
	.4byte _08060AC0
_08060AB8:
	mov r4, #10
	b _08060AC2
_08060ABC:
	mov r4, #5
	b _08060AC2
_08060AC0:
	mov r4, #3
_08060AC2:
	ldr r6, _08060AF4
	add r0, r5, r6
	add r2, r3, r0
	mov r1, #0
	ldrsb r1, [r2, r1]
	add r6, #8
	add r0, r5, r6
	add r0, r3, r0
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r1, r1, r0
	cmp r1, r4
	bge _08060AFC
	ldrb r0, [r2, #0]
	add r0, #1
	strb r0, [r2, #0]
	ldr r0, _08060AF8
	add r1, r5, r0
	ldrh r0, [r1, #0]
	add r0, #1
	strh r0, [r1, #0]
	mov r0, #1
	b _08060AFE
	.align 2, 0
_08060AF4:
	.4byte 0x392
_08060AF8:
	.4byte 0x3A2
_08060AFC:
	mov r0, #0
_08060AFE:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
