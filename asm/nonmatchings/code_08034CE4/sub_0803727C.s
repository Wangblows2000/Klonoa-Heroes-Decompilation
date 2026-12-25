	thumb_func_start sub_0803727C
sub_0803727C:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r6, r0, #0
	ldr r1, _08037318
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r1
	mov r1, #160
	lsl r1, r1, #1
	add r0, r0, r1
	ldrh r0, [r0, #0]
	ldr r1, _0803731C
	mov r9, r1
	and r1, r0
	mov r9, r1
	add r0, r6, #0
	bl sub_080363B8
	ldr r0, [r6, #56]
	mov r8, r0
	ldr r1, [r0, #4]
	mov r10, r1
	ldr r0, _08037320
	mov r1, r8
	str r0, [r1, #4]
	add r7, r6, #0
	add r7, #45
	mov r1, #0
	ldrsb r1, [r7, r1]
	mov r4, #128
	lsl r4, r4, #16
	add r5, r6, #0
	add r5, #72
	add r0, r6, #0
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0804E258
	mov r1, #0
	ldrsb r1, [r7, r1]
	add r0, r6, #0
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0804E258
	mov r1, #0
	ldrsb r1, [r7, r1]
	add r0, r6, #0
	add r2, r4, #0
	add r3, r5, #0
	bl sub_0804E258
	ldr r0, [r6, #76]
	cmp r0, #0
	bne _08037324
	ldr r0, [r6, #68]
	mov r1, #12
	bl __modsi3
	cmp r0, #0
	bne _08037328
	add r1, r6, #4
	add r0, r6, #0
	add r0, #47
	mov r2, #0
	ldrsb r2, [r0, r2]
	mov r3, #0
	ldrsb r3, [r7, r3]
	add r0, r6, #0
	bl sub_0804AA40
	b _08037328
_08037318:
	.4byte gUnk_03003670
_0803731C:
	.4byte 0x30F
_08037320:
	.4byte gUnk_08251574
_08037324:
	sub r0, #1
	str r0, [r6, #76]
_08037328:
	mov r0, r10
	mov r1, r8
	str r0, [r1, #4]
	ldr r0, [r6, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _0803734A
	ldr r0, [r6, #68]
	asr r0, r0, #2
	mov r1, #7
	and r0, r1
	add r1, r6, #0
	add r1, #47
	strb r0, [r1, #0]
_0803734A:
	ldr r0, [r6, #68]
	add r0, #1
	str r0, [r6, #68]
	cmp r0, #215
	ble _08037398
	mov r4, #0
	mov r0, #2
	mov r1, r9
	and r1, r0
	cmp r1, #0
	beq _08037372
	add r0, r6, #0
	mov r1, #200
	bl sub_0803F964
	cmp r0, #0
	blt _08037372
	str r4, [r6, #68]
	str r4, [r6, #72]
	b _08037374
_08037372:
	mov r4, #1
_08037374:
	cmp r4, #1
	bne _08037398
	add r0, r6, #0
	mov r1, #0
	mov r2, #2
	bl sub_0803E768
	mov r0, #0
	str r0, [r6, #68]
	add r0, r6, #0
	bl sub_0803ECE8
	ldrb r0, [r6, #3]
	add r0, #1
	strb r0, [r6, #3]
	mov r0, #77
	bl sub_08064B94
_08037398:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
