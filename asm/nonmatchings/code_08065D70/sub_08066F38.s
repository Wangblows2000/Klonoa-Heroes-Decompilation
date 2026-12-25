	thumb_func_start sub_08066F38
sub_08066F38:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	add r6, r1, #0
	ldr r1, [r6, #64]
	ldrb r5, [r1, #0]
	add r2, r1, #1
	str r2, [r6, #64]
	ldr r0, [r4, #24]
	ldrb r1, [r1, #1]
	add r3, r1, r0
	add r0, r2, #1
	str r0, [r6, #64]
	ldrb r2, [r2, #1]
	add r0, #1
	str r0, [r6, #64]
	cmp r5, #17
	bls _08066F5C
	b _0806708A
_08066F5C:
	lsl r0, r5, #2
	ldr r1, _08066F68
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_08066F68:
	.4byte _08066F6C
_08066F6C:
	.4byte _08066FB4
	.4byte _08066FB8
	.4byte _08066FC0
	.4byte _08066FC8
	.4byte _08066FD2
	.4byte _08066FE0
	.4byte _08066FEE
	.4byte _08066FF6
	.4byte _08066FFE
	.4byte _08067006
	.4byte _0806700E
	.4byte _08067016
	.4byte _0806701E
	.4byte _0806702C
	.4byte _0806703A
	.4byte _08067048
	.4byte _08067056
	.4byte _08067064
_08066FB4:
	strb r2, [r3, #0]
	b _0806708A
_08066FB8:
	ldrb r1, [r3, #0]
	add r0, r1, r2
	strb r0, [r3, #0]
	b _0806708A
_08066FC0:
	ldrb r1, [r3, #0]
	sub r0, r1, r2
	strb r0, [r3, #0]
	b _0806708A
_08066FC8:
	ldr r0, [r4, #24]
	add r0, r0, r2
	ldrb r0, [r0, #0]
	strb r0, [r3, #0]
	b _0806708A
_08066FD2:
	ldr r0, [r4, #24]
	add r0, r0, r2
	ldrb r1, [r3, #0]
	ldrb r0, [r0, #0]
	add r0, r1, r0
	strb r0, [r3, #0]
	b _0806708A
_08066FE0:
	ldr r0, [r4, #24]
	add r0, r0, r2
	ldrb r1, [r3, #0]
	ldrb r0, [r0, #0]
	sub r0, r1, r0
	strb r0, [r3, #0]
	b _0806708A
_08066FEE:
	ldrb r3, [r3, #0]
	cmp r3, r2
	beq _08067070
	b _08067084
_08066FF6:
	ldrb r3, [r3, #0]
	cmp r3, r2
	bne _08067070
	b _08067084
_08066FFE:
	ldrb r3, [r3, #0]
	cmp r3, r2
	bhi _08067070
	b _08067084
_08067006:
	ldrb r3, [r3, #0]
	cmp r3, r2
	bcs _08067070
	b _08067084
_0806700E:
	ldrb r3, [r3, #0]
	cmp r3, r2
	bls _08067070
	b _08067084
_08067016:
	ldrb r3, [r3, #0]
	cmp r3, r2
	bcc _08067070
	b _08067084
_0806701E:
	ldr r0, [r4, #24]
	add r0, r0, r2
	ldrb r3, [r3, #0]
	ldrb r0, [r0, #0]
	cmp r3, r0
	beq _08067070
	b _08067084
_0806702C:
	ldr r0, [r4, #24]
	add r0, r0, r2
	ldrb r3, [r3, #0]
	ldrb r0, [r0, #0]
	cmp r3, r0
	bne _08067070
	b _08067084
_0806703A:
	ldr r0, [r4, #24]
	add r0, r0, r2
	ldrb r3, [r3, #0]
	ldrb r0, [r0, #0]
	cmp r3, r0
	bhi _08067070
	b _08067084
_08067048:
	ldr r0, [r4, #24]
	add r0, r0, r2
	ldrb r3, [r3, #0]
	ldrb r0, [r0, #0]
	cmp r3, r0
	bcs _08067070
	b _08067084
_08067056:
	ldr r0, [r4, #24]
	add r0, r0, r2
	ldrb r3, [r3, #0]
	ldrb r0, [r0, #0]
	cmp r3, r0
	bls _08067070
	b _08067084
_08067064:
	ldr r0, [r4, #24]
	add r0, r0, r2
	ldrb r3, [r3, #0]
	ldrb r0, [r0, #0]
	cmp r3, r0
	bcs _08067084
_08067070:
	ldr r0, _08067080
	ldr r2, [r0, #0]
	add r0, r4, #0
	add r1, r6, #0
	bl _call_via_r2
	b _0806708A
	.align 2, 0
_08067080:
	.4byte gUnk_0203F894
_08067084:
	ldr r0, [r6, #64]
	add r0, #4
	str r0, [r6, #64]
_0806708A:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
