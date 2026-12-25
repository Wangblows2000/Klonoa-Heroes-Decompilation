	thumb_func_start sub_0803C51C
sub_0803C51C:
	push {r4, r5, r6, lr}
	add r2, r0, #0
	ldr r1, _0803C540
	mov r3, #154
	lsl r3, r3, #1
	add r1, r1, r3
	ldr r4, [r1, #0]
	ldr r6, [r4, #56]
	mov r3, #0
	ldrb r1, [r2, #8]
	cmp r1, #1
	beq _0803C552
	cmp r1, #1
	bgt _0803C544
	cmp r1, #0
	beq _0803C54E
	b _0803C580
	.align 2, 0
_0803C540:
	.4byte gUnk_03003670
_0803C544:
	cmp r1, #2
	beq _0803C560
	cmp r1, #3
	beq _0803C56E
	b _0803C580
_0803C54E:
	ldr r1, [r4, #12]
	b _0803C570
_0803C552:
	ldr r1, [r4, #4]
	asr r1, r1, #8
	mov r2, #31
	and r1, r2
	cmp r1, #15
	bgt _0803C580
	b _0803C57E
_0803C560:
	ldr r1, [r4, #12]
	asr r1, r1, #8
	mov r2, #31
	and r1, r2
	cmp r1, #15
	bgt _0803C580
	b _0803C57E
_0803C56E:
	ldr r1, [r4, #4]
_0803C570:
	asr r2, r1, #8
	mov r1, #31
	and r2, r1
	cmp r2, #15
	ble _0803C580
	cmp r2, #16
	ble _0803C580
_0803C57E:
	mov r3, #1
_0803C580:
	cmp r3, #1
	bne _0803C5B0
	ldr r1, [r4, #56]
	ldr r1, [r1, #44]
	mov r5, #4
	and r1, r5
	cmp r1, #0
	bne _0803C5DE
	add r0, r6, #0
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r0, #51
	bl sub_08040F70
	ldr r1, [r4, #56]
	ldr r0, [r1, #44]
	orr r0, r5
	str r0, [r1, #44]
	mov r0, #119
	bl m4aSongNumStart
	b _0803C5DE
_0803C5B0:
	ldr r1, [r4, #56]
	ldr r1, [r1, #44]
	mov r2, #4
	and r1, r2
	cmp r1, #0
	beq _0803C5DE
	add r0, r6, #0
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r0, #54
	bl sub_08040F70
	ldr r2, [r4, #56]
	ldr r0, [r2, #44]
	mov r1, #5
	neg r1, r1
	and r0, r1
	str r0, [r2, #44]
	mov r0, #119
	bl m4aSongNumStart
_0803C5DE:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
