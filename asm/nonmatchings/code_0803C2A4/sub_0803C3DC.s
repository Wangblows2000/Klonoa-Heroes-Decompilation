	thumb_func_start sub_0803C3DC
sub_0803C3DC:
	push {lr}
	add r2, r0, #0
	ldr r1, _0803C3F4
	mov r3, #154
	lsl r3, r3, #1
	add r1, r1, r3
	ldr r3, [r1, #0]
	ldr r1, [r3, #8]
	cmp r1, #0
	ble _0803C3F8
	mov r0, #0
	b _0803C4A6
_0803C3F4:
	.4byte gUnk_03003670
_0803C3F8:
	ldrb r2, [r2, #8]
	cmp r2, #1
	beq _0803C428
	cmp r2, #1
	bgt _0803C408
	cmp r2, #0
	beq _0803C412
	b _0803C496
_0803C408:
	cmp r2, #2
	beq _0803C444
	cmp r2, #3
	beq _0803C474
	b _0803C496
_0803C412:
	mov r1, #128
	lsl r1, r1, #2
	str r1, [r3, #24]
	str r2, [r3, #16]
	ldr r1, [r3, #4]
	asr r2, r1, #8
	mov r1, #31
	and r2, r1
	cmp r2, #15
	ble _0803C458
	b _0803C464
_0803C428:
	ldr r1, _0803C440
	str r1, [r3, #16]
	mov r1, #0
	str r1, [r3, #24]
	ldr r1, [r3, #12]
	asr r2, r1, #8
	mov r1, #31
	and r2, r1
	cmp r2, #15
	bgt _0803C48E
	add r1, #225
	b _0803C494
_0803C440:
	.4byte 0xFFFFFE00
_0803C444:
	ldr r1, _0803C460
	str r1, [r3, #24]
	mov r1, #0
	str r1, [r3, #16]
	ldr r1, [r3, #4]
	asr r2, r1, #8
	mov r1, #31
	and r2, r1
	cmp r2, #15
	bgt _0803C464
_0803C458:
	add r1, #225
	str r1, [r3, #16]
	b _0803C496
	.align 2, 0
_0803C460:
	.4byte 0xFFFFFE00
_0803C464:
	cmp r2, #16
	ble _0803C496
	ldr r1, _0803C470
	str r1, [r3, #16]
	b _0803C496
	.align 2, 0
_0803C470:
	.4byte 0xFFFFFF00
_0803C474:
	mov r1, #128
	lsl r1, r1, #2
	str r1, [r3, #16]
	mov r1, #0
	str r1, [r3, #24]
	ldr r1, [r3, #12]
	asr r2, r1, #8
	mov r1, #31
	and r2, r1
	cmp r2, #15
	bgt _0803C48E
	add r1, #225
	b _0803C494
_0803C48E:
	cmp r2, #16
	ble _0803C496
	ldr r1, _0803C4AC
_0803C494:
	str r1, [r3, #24]
_0803C496:
	mov r1, #0
	str r1, [r3, #28]
	str r1, [r3, #36]
	ldr r3, [r3, #56]
	ldr r1, [r3, #44]
	mov r2, #128
	orr r1, r2
	str r1, [r3, #44]
_0803C4A6:
	pop {r1}
	bx r1
	.align 2, 0
_0803C4AC:
	.4byte 0xFFFFFF00
