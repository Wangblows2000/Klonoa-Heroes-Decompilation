	thumb_func_start sub_0805BB30
sub_0805BB30:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #8
	add r5, r0, #0
	ldr r4, _0805BBD4
	mov r0, #161
	lsl r0, r0, #2
	add r6, r4, r0
	mov r1, #0
	ldrsh r0, [r6, r1]
	cmp r0, #0
	ble _0805BB62
	mov r0, #226
	lsl r0, r0, #1
	mov r1, #128
	lsl r1, r1, #7
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #9
	mov r2, #112
	mov r3, #57
	bl sub_08052A88
_0805BB62:
	mov r2, #0
	ldrsh r0, [r6, r2]
	add r0, #5
	cmp r0, r5
	bge _0805BB82
	mov r0, #226
	lsl r0, r0, #1
	ldr r1, _0805BBD8
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #9
	mov r2, #112
	mov r3, #144
	bl sub_08052A88
_0805BB82:
	mov r1, #10
	ldrsh r0, [r4, r1]
	lsl r0, r0, #4
	add r6, r0, #0
	add r6, #56
	ldr r2, _0805BBDC
	add r0, r4, r2
	ldrh r0, [r0, #0]
	lsl r1, r0, #16
	lsr r7, r1, #17
	mov r0, #7
	and r7, r0
	cmp r7, #4
	ble _0805BBA2
	mov r0, #8
	sub r7, r0, r7
_0805BBA2:
	mov r2, #16
	ldrsh r0, [r4, r2]
	cmp r0, #4
	beq _0805BBBE
	cmp r0, #7
	beq _0805BBBE
	cmp r0, #10
	beq _0805BBBE
	cmp r0, #13
	beq _0805BBBE
	cmp r0, #14
	beq _0805BBBE
	cmp r0, #15
	bne _0805BBE8
_0805BBBE:
	mov r7, #0
	ldr r0, _0805BBE0
	ldr r0, [r0, #0]
	ldr r1, _0805BBE4
	add r0, r0, r1
	mov r1, #15
	mov r2, #0
	mov r3, #1
	bl sub_080564CC
	b _0805BC08
_0805BBD4:
	.4byte gUnk_030069D0
_0805BBD8:
	.4byte 0x20004000
_0805BBDC:
	.4byte 0x426
_0805BBE0:
	.4byte gUnk_0828FDA4
_0805BBE4:
	.4byte gUnk_0828FD20
_0805BBE8:
	ldr r0, _0805BC78
	ldr r4, [r0, #0]
	ldr r2, _0805BC7C
	add r4, r4, r2
	ldr r5, _0805BC80
	lsr r0, r1, #19
	mov r1, #6
	bl DivRem
	add r0, r0, r5
	ldrb r2, [r0, #0]
	add r0, r4, #0
	mov r1, #15
	mov r3, #1
	bl sub_080564CC
_0805BC08:
	ldr r0, _0805BC84
	mov r2, #88
	sub r2, r2, r7
	add r6, #13
	mov r8, r6
	ldr r6, _0805BC88
	str r6, [sp, #0]
	mov r4, #0
	str r4, [sp, #4]
	mov r1, #15
	mov r3, r8
	bl sub_08052A88
	ldr r5, _0805BC8C
	mov r2, #120
	sub r2, r2, r7
	str r6, [sp, #0]
	str r4, [sp, #4]
	add r0, r5, #0
	mov r1, #15
	mov r3, r8
	bl sub_08052A88
	mov r2, #152
	sub r2, r2, r7
	str r6, [sp, #0]
	str r4, [sp, #4]
	add r0, r5, #0
	mov r1, #15
	mov r3, r8
	bl sub_08052A88
	mov r2, #184
	sub r2, r2, r7
	str r6, [sp, #0]
	str r4, [sp, #4]
	add r0, r5, #0
	mov r1, #15
	mov r3, r8
	bl sub_08052A88
	mov r2, #216
	sub r2, r2, r7
	str r6, [sp, #0]
	str r4, [sp, #4]
	add r0, r5, #0
	mov r1, #15
	mov r3, r8
	bl sub_08052A88
	add sp, #8
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0805BC78:
	.4byte gUnk_0828FDA4
_0805BC7C:
	.4byte gUnk_0828FD20
_0805BC80:
	.4byte gUnk_0825298A
_0805BC84:
	.4byte 0x25E
_0805BC88:
	.4byte 0x80004000
_0805BC8C:
	.4byte 0x266
