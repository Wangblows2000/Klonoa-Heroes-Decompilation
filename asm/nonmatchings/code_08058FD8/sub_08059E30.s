	thumb_func_start sub_08059E30
sub_08059E30:
	push {r4, r5, r6, lr}
	ldr r3, _08059EA4
	ldr r0, [r3, #4]
	mov r1, #164
	add r2, r0, #0
	mul r2, r1
	add r1, r3, #0
	add r1, #20
	add r2, r2, r1
	mov r12, r2
	ldr r5, _08059EA8
	mov r1, r12
	add r1, #160
	mov r2, #0
	ldrsh r1, [r1, r2]
	lsl r1, r1, #1
	ldr r6, _08059EAC
	add r3, r3, r6
	add r1, r1, r3
	ldrh r4, [r1, #0]
	lsl r4, r4, #7
	ldr r2, _08059EB0
	add r4, r4, r2
	ldr r5, [r5, #0]
	add r4, r5, r4
	mov r1, r12
	add r1, #162
	mov r6, #0
	ldrsh r1, [r1, r6]
	lsl r1, r1, #1
	add r1, r1, r3
	ldrh r1, [r1, #0]
	lsl r1, r1, #7
	add r1, r1, r2
	add r5, r5, r1
	mov r2, r12
	ldrh r1, [r2, #0]
	bl sub_0803EF68
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r6, #36
	ldrsh r1, [r4, r6]
	add r0, r0, r1
	mov r2, #36
	ldrsh r1, [r5, r2]
	add r0, r0, r1
	cmp r0, #0
	bge _08059E94
	mov r0, #0
_08059E94:
	ldr r1, _08059EB4
	cmp r0, r1
	ble _08059E9C
	add r0, r1, #0
_08059E9C:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
	.align 2, 0
_08059EA4:
	.4byte gUnk_030069D0
_08059EA8:
	.4byte gUnk_0825C88C
_08059EAC:
	.4byte 0x202
_08059EB0:
	.4byte gUnk_0825C884
_08059EB4:
	.4byte 0x3E7
