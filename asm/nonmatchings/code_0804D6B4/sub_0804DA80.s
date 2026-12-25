	thumb_func_start sub_0804DA80
sub_0804DA80:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	str r0, [sp, #0]
	mov r10, r1
	ldr r0, [r0, #56]
	mov r8, r0
	ldr r6, [r1, #56]
	mov r1, #2
	ldrsh r0, [r6, r1]
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	lsr r0, r0, #16
	mov r9, r0
	ldr r0, [r6, #44]
	mov r1, #128
	lsl r1, r1, #23
	and r0, r1
	cmp r0, #0
	beq _0804DAE0
	mov r2, #26
	ldrsh r0, [r6, r2]
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r0, r1, #4
	sub r0, r0, r1
	mov r1, #100
	bl __divsi3
	lsl r0, r0, #16
	lsr r5, r0, #16
	mov r3, #24
	ldrsh r0, [r6, r3]
	lsl r1, r0, #2
	add r1, r1, r0
	lsl r0, r1, #4
	sub r0, r0, r1
	mov r1, #100
	bl __divsi3
	lsl r0, r0, #16
	lsr r7, r0, #16
	b _0804DAE4
_0804DAE0:
	ldrh r5, [r6, #26]
	ldrh r7, [r6, #24]
_0804DAE4:
	lsl r5, r5, #16
	asr r1, r5, #16
	ldr r4, _0804DB2C
	ldr r0, [r4, #24]
	mul r0, r1
	mov r1, #10
	bl __divsi3
	mov r2, r8
	mov r3, #26
	ldrsh r1, [r2, r3]
	sub r0, r0, r1
	ldr r1, [r4, #28]
	mul r0, r1
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	lsr r4, r0, #16
	mov r0, #0
	ldrsh r2, [r6, r0]
	mov r1, r9
	lsl r0, r1, #16
	asr r1, r0, #16
	mov r9, r5
	str r0, [sp, #8]
	cmp r2, r1
	bge _0804DB20
	lsl r0, r4, #17
	lsr r4, r0, #16
_0804DB20:
	lsl r0, r4, #16
	asr r0, r0, #16
	cmp r0, #0
	bgt _0804DB30
	mov r4, #1
	b _0804DB36
_0804DB2C:
	.4byte gUnk_030030C0
_0804DB30:
	cmp r0, #90
	ble _0804DB36
	mov r4, #90
_0804DB36:
	bl sub_08054DF8
	mov r2, #127
	and r0, r2
	lsl r1, r4, #16
	asr r1, r1, #16
	cmp r0, r1
	bge _0804DB4A
	mov r0, #0
	b _0804DC88
_0804DB4A:
	mov r3, r8
	mov r0, #26
	ldrsh r1, [r3, r0]
	ldr r5, _0804DB90
	ldr r0, [r5, #32]
	mul r0, r1
	mov r1, #10
	bl __divsi3
	mov r2, r9
	asr r1, r2, #16
	sub r0, r0, r1
	ldr r1, [r5, #36]
	mul r0, r1
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	lsr r4, r0, #16
	cmp r0, #0
	bgt _0804DB76
	mov r4, #1
_0804DB76:
	bl sub_08054DF8
	mov r3, #127
	and r0, r3
	lsl r1, r4, #16
	asr r1, r1, #16
	cmp r0, r1
	ble _0804DB94
	mov r0, #1
	str r0, [sp, #4]
	mov r9, r0
	b _0804DBA6
	.align 2, 0
_0804DB90:
	.4byte gUnk_030030C0
_0804DB94:
	ldr r0, [r5, #40]
	mov r1, #10
	bl __divsi3
	lsl r0, r0, #16
	lsr r0, r0, #16
	str r0, [sp, #4]
	mov r1, #3
	mov r9, r1
_0804DBA6:
	mov r0, #2
	mov r2, r9
	and r0, r2
	cmp r0, #0
	beq _0804DBC0
	lsl r4, r7, #16
	asr r0, r4, #16
	mov r1, #5
	bl __divsi3
	mov r3, r8
	ldrh r1, [r3, #20]
	b _0804DBD4
_0804DBC0:
	lsl r4, r7, #16
	asr r1, r4, #16
	ldr r0, _0804DC18
	ldr r0, [r0, #44]
	mul r0, r1
	mov r1, #10
	bl __divsi3
	mov r2, r8
	ldrh r1, [r2, #20]
_0804DBD4:
	sub r1, r1, r0
	lsl r1, r1, #16
	lsr r5, r1, #16
	lsl r0, r5, #16
	asr r0, r0, #16
	ldr r3, [sp, #4]
	lsl r1, r3, #16
	asr r1, r1, #16
	mul r0, r1
	lsl r0, r0, #16
	lsr r5, r0, #16
	cmp r0, #0
	bge _0804DBF0
	mov r5, #0
_0804DBF0:
	lsl r0, r5, #16
	cmp r0, #0
	ble _0804DC1C
	ldr r1, [sp, #0]
	ldr r0, [r1, #48]
	mov r1, #224
	lsl r1, r1, #4
	and r0, r1
	cmp r0, #0
	beq _0804DC24
	mov r2, r8
	mov r3, #20
	ldrsh r1, [r2, r3]
	asr r3, r4, #16
	ldr r0, [sp, #0]
	mov r2, r10
	bl sub_0803F210
	b _0804DC24
	.align 2, 0
_0804DC18:
	.4byte gUnk_030030C0
_0804DC1C:
	mov r0, #4
	mov r1, r9
	orr r1, r0
	mov r9, r1
_0804DC24:
	lsl r3, r5, #16
	asr r3, r3, #16
	mov r0, r10
	mov r1, #10
	mov r2, #0
	bl sub_0803DBD4
	lsl r0, r0, #16
	lsr r5, r0, #16
	mov r2, #0
	ldrsh r1, [r6, r2]
	ldr r3, [sp, #8]
	asr r0, r3, #16
	cmp r1, r0
	ble _0804DC58
	lsl r0, r5, #16
	asr r0, r0, #16
	cmp r0, r1
	blt _0804DC58
	bl sub_08054DF8
	mov r1, #7
	and r0, r1
	add r0, #1
	strh r0, [r6, #0]
	b _0804DC62
_0804DC58:
	ldrh r1, [r6, #0]
	lsl r0, r5, #16
	asr r0, r0, #16
	sub r1, r1, r0
	strh r1, [r6, #0]
_0804DC62:
	mov r0, r10
	mov r1, #3
	mov r2, #0
	mov r3, #10
	bl sub_0803DBD4
	add r1, r0, #0
	lsl r1, r1, #16
	asr r1, r1, #16
	mov r0, r10
	bl sub_0803F8B0
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #0
	bge _0804DC86
	mov r0, #0
	strh r0, [r6, #0]
_0804DC86:
	mov r0, r9
_0804DC88:
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
