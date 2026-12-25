	thumb_func_start sub_08040A34
sub_08040A34:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r5, r0, #0
	mov r9, r1
	mov r10, r2
	ldr r2, [r5, #56]
	ldr r0, [r2, #44]
	mov r1, #128
	lsl r1, r1, #22
	and r0, r1
	cmp r0, #0
	beq _08040A56
	b _08040BBA
_08040A56:
	add r7, r2, #0
	ldr r0, [r7, #32]
	str r0, [sp, #0]
	ldr r1, _08040ABC
	add r0, r5, #0
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r2, r0, r1
	mov r1, #160
	lsl r1, r1, #1
	add r0, r2, r1
	ldrh r0, [r0, #0]
	ldr r1, _08040AC0
	mov r8, r1
	mov r3, r8
	and r3, r0
	mov r8, r3
	mov r3, #161
	lsl r3, r3, #1
	add r0, r2, r3
	ldrh r0, [r0, #0]
	add r3, #4
	add r0, r2, r3
	ldrh r0, [r0, #0]
	add r4, r1, #0
	and r4, r0
	add r6, r7, #0
	add r6, #39
	mov r0, #0
	ldrsb r0, [r6, r0]
	mov r1, #1
	bl sub_08053424
	cmp r0, #0
	bne _08040AC4
	mov r0, #0
	ldrsb r0, [r6, r0]
	mov r1, #2
	bl sub_08053424
	cmp r0, #0
	bne _08040AC4
	strh r0, [r7, #40]
	add r0, r5, #0
	mov r1, #0
	bl sub_0803F984
	b _08040BBA
_08040ABC:
	.4byte gUnk_03003670
_08040AC0:
	.4byte 0x30F
_08040AC4:
	mov r1, #40
	ldrsh r0, [r7, r1]
	cmp r0, #0
	beq _08040BBA
	cmp r0, #1
	bne _08040B52
	and r0, r4
	cmp r0, #0
	beq _08040B08
	add r0, r7, #0
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #1
	bl sub_08053424
	cmp r0, #1
	bne _08040B08
	add r0, r5, #0
	mov r1, #200
	bl sub_0803F964
	cmp r0, #0
	blt _08040BA8
	ldr r0, [r5, #56]
	ldr r4, [r0, #44]
	mov r0, #32
	and r4, r0
	cmp r4, #0
	bne _08040BA8
	mov r2, r9
	strb r2, [r5, #2]
	b _08040B40
_08040B08:
	mov r0, #2
	and r4, r0
	cmp r4, #0
	beq _08040B52
	add r0, r7, #0
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	mov r1, #2
	bl sub_08053424
	cmp r0, #1
	bne _08040B52
	add r0, r5, #0
	mov r1, #200
	bl sub_0803F964
	cmp r0, #0
	blt _08040BA8
	ldr r0, [r5, #56]
	ldr r4, [r0, #44]
	mov r0, #32
	and r4, r0
	cmp r4, #0
	bne _08040BA8
	mov r3, r10
	strb r3, [r5, #2]
_08040B40:
	strb r4, [r5, #3]
	add r1, r5, #0
	add r1, #45
	mov r0, #3
	strb r0, [r1, #0]
	add r0, r5, #0
	bl sub_08040A18
	strh r4, [r7, #40]
_08040B52:
	mov r1, #3
	mov r0, r8
	and r1, r0
	cmp r1, #0
	beq _08040BB0
	mov r1, #40
	ldrsh r0, [r7, r1]
	cmp r0, #90
	bne _08040B68
	bl sub_08039370
_08040B68:
	ldrh r1, [r7, #40]
	mov r2, #40
	ldrsh r0, [r7, r2]
	cmp r0, #1
	ble _08040B76
	sub r0, r1, #1
	strh r0, [r7, #40]
_08040B76:
	mov r0, #1
	mov r3, r8
	and r0, r3
	cmp r0, #0
	beq _08040B92
	ldr r0, [sp, #0]
	add r0, #90
	mov r1, #0
	ldrsh r0, [r0, r1]
	cmp r0, #2
	bne _08040B92
	add r0, r5, #0
	bl sub_0803F3EC
_08040B92:
	mov r0, #2
	mov r2, r8
	and r2, r0
	cmp r2, #0
	beq _08040BBA
	ldr r0, [sp, #0]
	add r0, #90
	mov r3, #0
	ldrsh r0, [r0, r3]
	cmp r0, #1
	bne _08040BBA
_08040BA8:
	add r0, r5, #0
	bl sub_0803F3EC
	b _08040BBA
_08040BB0:
	mov r2, #40
	ldrsh r0, [r7, r2]
	cmp r0, #0
	beq _08040BBA
	strh r1, [r7, #40]
_08040BBA:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
