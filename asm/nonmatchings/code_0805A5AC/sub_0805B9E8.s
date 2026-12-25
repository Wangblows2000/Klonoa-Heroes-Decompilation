	thumb_func_start sub_0805B9E8
sub_0805B9E8:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r7, r0, #0
	ldr r5, _0805BA48
	ldr r2, _0805BA4C
	ldrh r1, [r2, #12]
	mov r0, #64
	and r0, r1
	mov r8, r2
	cmp r0, #0
	beq _0805BA50
	ldrh r0, [r5, #10]
	sub r0, #1
	strh r0, [r5, #10]
	lsl r0, r0, #16
	cmp r0, #0
	bge _0805BA1A
	mov r1, #161
	lsl r1, r1, #2
	add r0, r5, r1
	mov r2, #0
	ldrsh r0, [r0, r2]
	cmp r0, #0
	ble _0805BA20
_0805BA1A:
	mov r0, #120
	bl m4aSongNumStart
_0805BA20:
	ldr r3, _0805BA48
	mov r4, #10
	ldrsh r0, [r3, r4]
	ldr r1, _0805BA4C
	mov r8, r1
	cmp r0, #0
	bge _0805BAA4
	mov r2, #161
	lsl r2, r2, #2
	add r1, r3, r2
	ldrh r2, [r1, #0]
	mov r4, #0
	ldrsh r0, [r1, r4]
	cmp r0, #0
	ble _0805BA42
	sub r0, r2, #1
	strh r0, [r1, #0]
_0805BA42:
	mov r0, #0
	strh r0, [r3, #10]
	b _0805BAA4
_0805BA48:
	.4byte gUnk_030069D0
_0805BA4C:
	.4byte gUnk_03005F60
_0805BA50:
	mov r0, r8
	ldrh r1, [r0, #12]
	mov r0, #128
	and r0, r1
	cmp r0, #0
	beq _0805BAA4
	ldrh r0, [r5, #10]
	add r0, #1
	strh r0, [r5, #10]
	mov r2, #10
	ldrsh r1, [r5, r2]
	mov r4, #161
	lsl r4, r4, #2
	add r6, r5, r4
	mov r2, #0
	ldrsh r0, [r6, r2]
	add r1, r1, r0
	sub r4, r7, #1
	cmp r1, r4
	bgt _0805BA7E
	mov r0, #120
	bl m4aSongNumStart
_0805BA7E:
	mov r1, #10
	ldrsh r0, [r5, r1]
	cmp r0, r4
	ble _0805BA88
	strh r4, [r5, #10]
_0805BA88:
	mov r2, #10
	ldrsh r0, [r5, r2]
	cmp r0, #4
	ble _0805BAA4
	mov r4, #0
	ldrsh r0, [r6, r4]
	add r0, #5
	cmp r0, r7
	bge _0805BAA0
	ldrh r0, [r6, #0]
	add r0, #1
	strh r0, [r6, #0]
_0805BAA0:
	mov r0, #4
	strh r0, [r5, #10]
_0805BAA4:
	mov r0, r8
	ldrh r1, [r0, #10]
	mov r0, #16
	and r0, r1
	lsl r0, r0, #16
	lsr r5, r0, #16
	cmp r5, #0
	beq _0805BAF0
	ldr r0, _0805BAEC
	mov r1, #161
	lsl r1, r1, #2
	add r4, r0, r1
	mov r2, #0
	ldrsh r0, [r4, r2]
	add r0, #5
	cmp r0, r7
	bge _0805BACC
	mov r0, #120
	bl m4aSongNumStart
_0805BACC:
	ldrh r0, [r4, #0]
	add r0, #5
	strh r0, [r4, #0]
	mov r1, #0
	ldrsh r0, [r4, r1]
	add r0, #5
	cmp r0, r7
	ble _0805BB20
	sub r0, r7, #5
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bge _0805BB20
	mov r0, #0
	strh r0, [r4, #0]
	b _0805BB20
_0805BAEC:
	.4byte gUnk_030069D0
_0805BAF0:
	mov r2, r8
	ldrh r1, [r2, #10]
	mov r0, #32
	and r0, r1
	cmp r0, #0
	beq _0805BB20
	ldr r0, _0805BB2C
	mov r1, #161
	lsl r1, r1, #2
	add r4, r0, r1
	mov r2, #0
	ldrsh r0, [r4, r2]
	cmp r0, #0
	ble _0805BB12
	mov r0, #120
	bl m4aSongNumStart
_0805BB12:
	ldrh r0, [r4, #0]
	sub r0, #5
	strh r0, [r4, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bge _0805BB20
	strh r5, [r4, #0]
_0805BB20:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_0805BB2C:
	.4byte gUnk_030069D0
