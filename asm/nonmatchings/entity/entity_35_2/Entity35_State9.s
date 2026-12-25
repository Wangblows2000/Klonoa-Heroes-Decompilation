	thumb_func_start Entity35_State9
Entity35_State9:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	ldr r6, [r4, #72]
	ldr r0, [r4, #68]
	sub r0, #1
	str r0, [r4, #68]
	cmp r0, #40
	bne _0801DFEC
	add r0, r6, #0
	mov r1, #0
	bl sub_0803F5A4
	add r0, r6, #0
	bl sub_0803F5EC
	add r0, r6, #0
	bl sub_0803F6D8
_0801DFEC:
	ldr r0, [r4, #68]
	cmp r0, #39
	bne _0801E012
	add r0, r4, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r6, #0
	mov r2, #3
	mov r3, #1
	bl sub_0804779C
	mov r0, #192
	bl m4aSongNumStart
	ldr r0, [r4, #48]
	ldr r1, _0801E068
	and r0, r1
	str r0, [r4, #48]
_0801E012:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0801E022
	ldr r0, [r4, #52]
	bl sub_080345E4
_0801E022:
	ldr r0, [r4, #68]
	cmp r0, #0
	bgt _0801E062
	ldr r0, [r4, #52]
	bl sub_080345F0
	ldr r0, [r4, #52]
	add r5, r4, #0
	add r5, #47
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r2, #3
	bl sub_080347BC
	ldr r0, [r4, #76]
	ldr r1, _0801E06C
	and r0, r1
	add r1, #224
	and r0, r1
	str r0, [r4, #76]
	mov r0, #0
	ldrsb r0, [r5, r0]
	str r0, [r4, #72]
	mov r0, #1
	strb r0, [r4, #2]
	add r0, r6, #0
	bl sub_080245B4
	mov r1, #0
	mov r2, #0
	bl sub_08024608
_0801E062:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0801E068:
	.4byte 0x7FFFFFFF
_0801E06C:
	.4byte 0xFFFFFEFF
