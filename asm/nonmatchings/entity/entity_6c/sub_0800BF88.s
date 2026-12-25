	thumb_func_start sub_0800BF88
sub_0800BF88:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r5, r0, #0
	ldr r1, [r5, #12]
	asr r1, r1, #8
	ldr r0, [r5, #8]
	asr r0, r0, #8
	sub r1, r1, r0
	ldr r0, _0800BFCC
	add r0, #100
	mov r2, #0
	ldrsh r0, [r0, r2]
	sub r6, r1, r0
	ldr r0, _0800BFD0
	add r0, #230
	mov r1, #0
	ldrsh r0, [r0, r1]
	add r0, #64
	cmp r6, r0
	ble _0800BFB2
	b _0800C0D8
_0800BFB2:
	add r2, r6, #0
	sub r2, #32
	cmp r2, #32
	ble _0800BFD4
	ldr r0, [r5, #52]
	mov r1, #48
	neg r1, r1
	cmp r2, #47
	bgt _0800BFC6
	neg r1, r2
_0800BFC6:
	bl sub_08034898
	b _0800BFDE
_0800BFCC:
	.4byte gUnk_03005F60
_0800BFD0:
	.4byte gUnk_03003670
_0800BFD4:
	ldr r0, [r5, #52]
	mov r1, #32
	neg r1, r1
	bl sub_08034898
_0800BFDE:
	ldr r4, _0800C068
	mov r1, #0
	ldrsb r1, [r4, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	ldr r0, [r5, #8]
	str r0, [sp, #4]
	mov r1, #1
	ldrsb r1, [r4, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [sp, #8]
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #3
	bl sub_080347BC
	ldr r0, [r5, #52]
	mov r1, sp
	mov r2, #0
	mov r3, #96
	bl sub_08035278
	mov r1, #2
	ldrsb r1, [r4, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	mov r1, #3
	ldrsb r1, [r4, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [sp, #8]
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #2
	bl sub_080347BC
	ldr r0, [r5, #52]
	mov r1, sp
	mov r2, #0
	mov r3, #96
	bl sub_08035278
	ldr r0, _0800C06C
	add r0, #230
	mov r2, #0
	ldrsh r0, [r0, r2]
	cmp r6, r0
	bgt _0800C0D8
	add r2, r6, #0
	add r2, #32
	cmp r2, #32
	ble _0800C070
	ldr r0, [r5, #52]
	mov r1, #48
	neg r1, r1
	cmp r2, #47
	bgt _0800C060
	neg r1, r2
_0800C060:
	bl sub_08034898
	b _0800C07A
	.align 2, 0
_0800C068:
	.4byte gUnk_0825043C
_0800C06C:
	.4byte gUnk_03003670
_0800C070:
	ldr r0, [r5, #52]
	mov r1, #32
	neg r1, r1
	bl sub_08034898
_0800C07A:
	ldr r4, _0800C0E0
	mov r1, #4
	ldrsb r1, [r4, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	mov r1, #5
	ldrsb r1, [r4, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [sp, #8]
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #1
	bl sub_080347BC
	ldr r0, [r5, #52]
	mov r1, sp
	mov r2, #0
	mov r3, #96
	bl sub_08035278
	mov r1, #6
	ldrsb r1, [r4, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #4]
	add r0, r0, r1
	str r0, [sp, #0]
	mov r1, #7
	ldrsb r1, [r4, r1]
	lsl r1, r1, #8
	ldr r0, [r5, #12]
	add r0, r0, r1
	str r0, [sp, #8]
	ldr r0, [r5, #52]
	mov r1, #0
	mov r2, #0
	bl sub_080347BC
	ldr r0, [r5, #52]
	mov r1, sp
	mov r2, #0
	mov r3, #96
	bl sub_08035278
_0800C0D8:
	add sp, #12
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0800C0E0:
	.4byte gUnk_0825043C
