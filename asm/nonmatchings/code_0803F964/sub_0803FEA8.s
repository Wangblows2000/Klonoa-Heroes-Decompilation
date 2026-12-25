	thumb_func_start sub_0803FEA8
sub_0803FEA8:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r2, r0, #0
	ldr r6, _0803FF3C
	add r0, r6, #0
	add r0, #239
	ldrb r0, [r0, #0]
	cmp r0, #0
	beq _0803FEC2
	b _080400B8
_0803FEC2:
	add r0, r6, #0
	add r0, #237
	ldrb r0, [r0, #0]
	add r1, r2, #0
	add r1, #44
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	cmp r0, r1
	beq _0803FED8
	b _080400B8
_0803FED8:
	ldr r5, [r2, #56]
	ldr r4, [r5, #32]
	mov r1, #20
	ldrsh r0, [r4, r1]
	mov r1, #28
	mov r2, #8
	mov r3, #7
	bl sub_08041448
	mov r2, #181
	lsl r2, r2, #1
	add r0, r6, r2
	ldrb r0, [r0, #0]
	bl sub_08058E2C
	cmp r0, #0
	bge _0803FEFC
	mov r0, #0
_0803FEFC:
	mov r1, #24
	mov r2, #15
	mov r3, #7
	bl sub_08041448
	mov r3, #0
	mov r0, #0
	ldrsh r7, [r5, r0]
	ldrh r1, [r4, #42]
	mov r8, r1
	mov r2, #42
	ldrsh r6, [r4, r2]
	cmp r7, r6
	beq _0803FF66
	mov r3, #2
	ldrsh r0, [r5, r3]
	mov r1, #50
	bl __divsi3
	cmp r6, r7
	bge _0803FF40
	add r0, r8
	strh r0, [r4, #42]
	lsl r0, r0, #16
	asr r0, r0, #16
	ldrh r2, [r5, #0]
	mov r3, #0
	ldrsh r1, [r5, r3]
	cmp r0, r1
	ble _0803FF56
	b _0803FF54
	.align 2, 0
_0803FF3C:
	.4byte gUnk_03003670
_0803FF40:
	mov r1, r8
	sub r0, r1, r0
	strh r0, [r4, #42]
	lsl r0, r0, #16
	asr r0, r0, #16
	ldrh r2, [r5, #0]
	mov r3, #0
	ldrsh r1, [r5, r3]
	cmp r0, r1
	bge _0803FF56
_0803FF54:
	strh r2, [r4, #42]
_0803FF56:
	mov r1, #42
	ldrsh r0, [r4, r1]
	mov r1, #23
	mov r2, #10
	mov r3, #7
	bl sub_0804133C
	mov r3, #1
_0803FF66:
	ldrh r2, [r5, #2]
	mov r0, #2
	ldrsh r1, [r5, r0]
	mov r5, #44
	ldrsh r0, [r4, r5]
	cmp r1, r0
	beq _0803FF86
	strh r2, [r4, #44]
	mov r1, #44
	ldrsh r0, [r4, r1]
	mov r1, #27
	mov r2, #10
	mov r3, #7
	bl sub_0804133C
	mov r3, #1
_0803FF86:
	cmp r3, #1
	bne _0803FF98
	mov r2, #42
	ldrsh r1, [r4, r2]
	mov r3, #44
	ldrsh r2, [r4, r3]
	mov r0, #0
	bl sub_08041690
_0803FF98:
	ldrh r5, [r4, #4]
	mov r9, r5
	mov r0, #4
	ldrsh r6, [r4, r0]
	ldrh r7, [r4, #46]
	mov r1, #46
	ldrsh r5, [r4, r1]
	ldrh r2, [r4, #6]
	mov r8, r2
	cmp r6, r5
	bne _0803FFBC
	mov r3, r8
	lsl r0, r3, #16
	asr r0, r0, #16
	mov r2, #48
	ldrsh r1, [r4, r2]
	cmp r0, r1
	beq _08040002
_0803FFBC:
	mov r3, #6
	ldrsh r0, [r4, r3]
	mov r1, #50
	bl __divsi3
	cmp r5, r6
	beq _0803FFF0
	cmp r5, r6
	bge _0803FFE0
	add r0, r7, r0
	strh r0, [r4, #46]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, r6
	ble _0803FFF0
	mov r5, r9
	strh r5, [r4, #46]
	b _0803FFF0
_0803FFE0:
	sub r0, r7, r0
	strh r0, [r4, #46]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, r6
	bge _0803FFF0
	mov r0, r9
	strh r0, [r4, #46]
_0803FFF0:
	mov r1, r8
	strh r1, [r4, #48]
	mov r2, #4
	ldrsh r1, [r4, r2]
	mov r3, #6
	ldrsh r2, [r4, r3]
	mov r0, #1
	bl sub_08041690
_08040002:
	ldrh r5, [r4, #22]
	mov r10, r5
	mov r0, #22
	ldrsh r6, [r4, r0]
	ldrh r1, [r4, #50]
	mov r9, r1
	mov r3, #50
	ldrsh r2, [r4, r3]
	mov r8, r2
	ldrh r5, [r4, #24]
	cmp r6, r8
	beq _0804006E
	lsl r0, r5, #16
	asr r7, r0, #16
	cmp r7, #0
	ble _0804006E
	mov r1, #24
	ldrsh r0, [r4, r1]
	mov r1, #50
	bl __divsi3
	cmp r0, #0
	bne _08040032
	mov r0, #1
_08040032:
	cmp r6, r7
	bge _0804005C
	cmp r8, r6
	bge _0804004C
	add r0, r9
	strh r0, [r4, #50]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, r6
	ble _0804005E
	mov r2, r10
	strh r2, [r4, #50]
	b _0804005E
_0804004C:
	mov r3, r9
	sub r0, r3, r0
	strh r0, [r4, #50]
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, r6
	bge _0804005E
	mov r5, r10
_0804005C:
	strh r5, [r4, #50]
_0804005E:
	mov r0, #50
	ldrsh r1, [r4, r0]
	mov r3, #24
	ldrsh r2, [r4, r3]
	mov r0, #2
	bl sub_08041690
	b _0804007E
_0804006E:
	lsl r0, r5, #16
	cmp r0, #0
	bge _0804007E
	mov r0, #2
	mov r1, #1
	mov r2, #1
	bl sub_08041690
_0804007E:
	ldr r1, _0804009C
	mov r5, #176
	lsl r5, r5, #1
	add r0, r1, r5
	mov r3, #52
	ldrsh r2, [r4, r3]
	ldr r0, [r0, #0]
	cmp r0, r2
	beq _080400B8
	cmp r2, r0
	bge _080400A0
	ldrh r0, [r4, #52]
	add r0, #1
	b _080400A4
	.align 2, 0
_0804009C:
	.4byte gUnk_03003670
_080400A0:
	ldrh r0, [r4, #52]
	sub r0, #1
_080400A4:
	strh r0, [r4, #52]
	mov r5, #176
	lsl r5, r5, #1
	add r0, r1, r5
	ldr r0, [r0, #0]
	mov r1, #23
	mov r2, #17
	mov r3, #7
	bl sub_08041200
_080400B8:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
