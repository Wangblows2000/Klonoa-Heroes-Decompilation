	thumb_func_start sub_080387B4
sub_080387B4:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r7, r0, #0
	ldr r0, _08038864
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov r8, r0
	ldr r0, [r7, #28]
	ldr r4, [r7, #16]
	sub r0, r0, r4
	ldr r5, [r7, #68]
	mul r0, r5
	ldr r6, [r7, #72]
	add r1, r6, #0
	bl __divsi3
	add r0, r0, r4
	str r0, [r7, #4]
	ldr r0, [r7, #32]
	ldr r4, [r7, #20]
	sub r0, r0, r4
	mul r0, r5
	add r1, r6, #0
	bl __divsi3
	add r0, r0, r4
	str r0, [r7, #8]
	ldr r0, [r7, #36]
	ldr r4, [r7, #24]
	sub r0, r0, r4
	mul r0, r5
	add r1, r6, #0
	bl __divsi3
	add r0, r0, r4
	str r0, [r7, #12]
	add r0, r5, #1
	str r0, [r7, #68]
	cmp r5, r6
	blt _0803885A
	mov r0, #45
	str r0, [r7, #68]
	ldr r0, [r7, #52]
	add r1, r7, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #1
	bl sub_080347BC
	ldr r0, [r7, #52]
	bl sub_08034618
	mov r0, r8
	ldr r2, [r0, #56]
	ldr r0, [r2, #44]
	mov r1, #9
	neg r1, r1
	and r0, r1
	str r0, [r2, #44]
	mov r0, #109
	bl m4aSongNumStart
	ldrb r0, [r7, #2]
	add r0, #1
	strb r0, [r7, #2]
	mov r0, #110
	bl sub_08064B94
	mov r0, #111
	bl m4aSongNumStart
	ldr r0, [r7, #28]
	mov r1, r8
	str r0, [r1, #4]
	ldr r0, [r7, #32]
	str r0, [r1, #8]
	ldr r0, [r7, #36]
	str r0, [r1, #12]
_0803885A:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08038864:
	.4byte gUnk_03003670
