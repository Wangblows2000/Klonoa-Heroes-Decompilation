	thumb_func_start CutsceneSprite_GetAffineScreenPos
CutsceneSprite_GetAffineScreenPos:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #28
	add r6, r0, #0
	mov r9, r1
	add r7, r2, #0
	add r1, r6, #0
	mov r2, #128
	ldr r0, [r1, #0]
	asr r3, r0, #8
	str r3, [sp, #20]
	and r0, r2
	cmp r0, #0
	beq _080325A4
	add r0, r3, #1
	str r0, [sp, #20]
_080325A4:
	ldr r0, [r1, #4]
	asr r3, r0, #8
	str r3, [sp, #24]
	and r0, r2
	cmp r0, #0
	beq _080325B4
	add r0, r3, #1
	str r0, [sp, #24]
_080325B4:
	add r0, r1, #0
	add r0, #128
	ldr r4, [r0, #0]
	cmp r4, #0
	beq _080325CC
	lsr r5, r4, #8
	and r4, r2
	cmp r4, #0
	beq _080325C8
	add r5, #1
_080325C8:
	mov r4, #255
	and r4, r5
_080325CC:
	str r4, [r7, #0]
	add r1, r6, #0
	add r1, #64
	ldr r2, [r1, #4]
	mov r8, r1
	ldr r7, [r6, #64]
	cmp r7, r2
	blt _080325DE
	add r2, r7, #0
_080325DE:
	mov r5, #0
	mov r0, #128
	lsl r0, r0, #1
	cmp r2, r0
	bgt _080325F0
	cmp r4, #0
	beq _080325F2
	cmp r2, #179
	ble _080325F2
_080325F0:
	mov r5, #1
_080325F2:
	add r0, r2, #0
	cmp r0, #0
	bge _080325FA
	add r0, #7
_080325FA:
	asr r1, r0, #3
	cmp r4, #0
	beq _0803260C
	ldr r0, _0803262C
	mul r0, r1
	ldr r1, _08032630
	bl __divsi3
	add r1, r0, #0
_0803260C:
	ldr r3, [sp, #24]
	add r0, r3, r1
	cmp r0, #0
	ble _08032628
	sub r0, r3, r1
	cmp r0, #159
	bgt _08032628
	ldr r2, [sp, #20]
	add r0, r2, r1
	cmp r0, #0
	ble _08032628
	sub r0, r2, r1
	cmp r0, #239
	ble _08032634
_08032628:
	mov r0, #0
	b _080326A0
_0803262C:
	.4byte 0x373E
_08032630:
	.4byte 0x2710
_08032634:
	add r6, #220
	ldrb r0, [r6, #0]
	cmp r0, #0
	beq _08032656
	add r1, sp, #24
	str r7, [sp, #0]
	mov r7, r8
	ldr r0, [r7, #4]
	str r0, [sp, #4]
	mov r0, #32
	str r0, [sp, #8]
	str r4, [sp, #12]
	ldrb r0, [r6, #0]
	str r0, [sp, #16]
	add r0, sp, #20
	bl Cutscene_RotateOffset
_08032656:
	cmp r5, #0
	beq _0803266A
	ldr r0, [sp, #20]
	sub r0, #64
	str r0, [sp, #20]
	ldr r0, [sp, #24]
	sub r0, #64
	str r0, [sp, #24]
	mov r5, #3
	b _08032678
_0803266A:
	ldr r0, [sp, #20]
	sub r0, #32
	str r0, [sp, #20]
	ldr r0, [sp, #24]
	sub r0, #32
	str r0, [sp, #24]
	mov r5, #1
_08032678:
	ldr r0, [sp, #24]
	cmp r0, #0
	bge _08032686
	mov r1, #128
	lsl r1, r1, #1
	add r0, r0, r1
	str r0, [sp, #24]
_08032686:
	ldr r0, [sp, #20]
	cmp r0, #0
	bge _08032694
	mov r7, #128
	lsl r7, r7, #2
	add r0, r0, r7
	str r0, [sp, #20]
_08032694:
	ldr r0, [sp, #20]
	mov r1, r9
	str r0, [r1, #0]
	ldr r0, [sp, #24]
	str r0, [r1, #4]
	add r0, r5, #0
_080326A0:
	add sp, #28
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
