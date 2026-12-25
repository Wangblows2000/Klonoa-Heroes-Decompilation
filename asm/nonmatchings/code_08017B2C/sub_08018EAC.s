	thumb_func_start sub_08018EAC
sub_08018EAC:
	push {r4, r5, lr}
	sub sp, #8
	ldr r5, _08018F7C
	ldr r1, _08018F80
	ldrb r0, [r5, #8]
	lsl r0, r0, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	add r0, r5, #0
	bl _call_via_r1
	mov r1, #143
	lsl r1, r1, #3
	add r0, r5, r1
	bl sub_0802E9BC
	add r0, r5, #0
	bl sub_08018080
	mov r1, #11
	ldrsb r1, [r5, r1]
	add r0, r5, #0
	bl sub_08017FD4
	ldrh r0, [r5, #16]
	sub r0, #1
	strh r0, [r5, #16]
	ldrh r0, [r5, #18]
	add r0, #1
	strh r0, [r5, #18]
	mov r2, #16
	ldrsh r1, [r5, r2]
	lsr r0, r1, #31
	add r1, r1, r0
	asr r1, r1, #1
	mov r0, #18
	ldrsh r2, [r5, r0]
	lsr r0, r2, #31
	add r2, r2, r0
	asr r2, r2, #1
	mov r0, #3
	bl sub_08025FA8
	ldrb r0, [r5, #8]
	cmp r0, #0
	bne _08018FA2
	ldr r1, _08018F84
	add r0, r5, r1
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r0, #0
	beq _08018F98
	ldr r1, _08018F88
	mov r0, #11
	ldrsb r0, [r5, r0]
	add r0, r0, r1
	ldrb r0, [r0, #0]
	bl sub_080250F8
	add r3, r0, #0
	ldr r4, _08018F8C
	ldrb r0, [r5, #11]
	mov r2, #140
	lsl r2, r2, #3
	add r1, r5, r2
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	lsl r1, r1, #8
	mov r2, #255
	lsl r2, r2, #8
	and r1, r2
	orr r0, r1
	lsl r3, r3, #16
	ldr r1, _08018F90
	and r3, r1
	orr r0, r3
	str r0, [r4, #4]
	bl sub_08017E50
	mov r1, sp
	mov r0, #86
	strb r0, [r1, #0]
	mov r0, #58
	strb r0, [r1, #1]
	mov r2, sp
	ldr r1, _08018F94
	mov r0, #11
	ldrsb r0, [r5, r0]
	add r0, r0, r1
	ldrb r0, [r0, #0]
	add r0, #48
	strb r0, [r2, #2]
	mov r1, sp
	mov r0, #49
	strb r0, [r1, #3]
	mov r0, #0
	strb r0, [r1, #4]
	mov r0, sp
	bl sub_0804F394
	b _08018FA2
	.align 2, 0
_08018F7C:
	.4byte gUnk_020316C0
_08018F80:
	.4byte gUnk_08250A58
_08018F84:
	.4byte 0x463
_08018F88:
	.4byte gUnk_08250A3C
_08018F8C:
	.4byte gUnk_03003070
_08018F90:
	.4byte 0x7FFF0000
_08018F94:
	.4byte gUnk_08250A44
_08018F98:
	mov r0, #0
	bl sub_08017E50
	bl sub_0804F360
_08018FA2:
	add sp, #8
	pop {r4, r5}
	pop {r0}
	bx r0
