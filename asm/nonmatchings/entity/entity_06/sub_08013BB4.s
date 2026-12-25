	thumb_func_start sub_08013BB4
sub_08013BB4:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	mov r8, r0
	mov r9, r1
	mov r0, #140
	mov r1, #90
	bl sub_08024934
	add r7, r0, #0
	cmp r7, #0
	bne _08013BD2
	mov r0, #0
	b _08013CBC
_08013BD2:
	ldr r0, [r7, #52]
	bl sub_080346BC
	ldr r6, [r7, #52]
	add r0, r7, #0
	add r0, #47
	mov r5, #0
	ldrsb r5, [r0, r5]
	ldr r4, _08013C6C
	bl sub_08054DF8
	mov r1, #5
	bl __modsi3
	add r0, r0, r4
	ldrb r2, [r0, #0]
	add r0, r6, #0
	add r1, r5, #0
	bl sub_080347BC
	ldr r0, [r7, #52]
	mov r1, #3
	neg r1, r1
	bl sub_08034898
	mov r1, r8
	ldr r0, [r1, #0]
	str r0, [r7, #4]
	ldr r0, [r1, #4]
	str r0, [r7, #8]
	ldr r0, [r1, #8]
	str r0, [r7, #12]
	mov r0, r9
	cmp r0, #0
	bne _08013C74
	bl sub_08054DF8
	add r4, r0, #0
	asr r0, r4, #8
	eor r4, r0
	mov r2, #255
	and r4, r2
	ldr r3, _08013C70
	add r0, r4, #0
	add r0, #64
	and r0, r2
	lsl r0, r0, #1
	add r0, r0, r3
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	str r0, [r7, #16]
	mov r1, #192
	str r1, [r7, #20]
	and r4, r2
	lsl r1, r4, #1
	add r1, r1, r3
	ldrh r4, [r1, #0]
	lsl r4, r4, #16
	asr r4, r4, #20
	str r4, [r7, #24]
	neg r0, r0
	mov r1, #60
	bl __divsi3
	str r0, [r7, #28]
	mov r0, #6
	neg r0, r0
	str r0, [r7, #32]
	neg r4, r4
	add r0, r4, #0
	mov r1, #60
	bl __divsi3
	str r0, [r7, #36]
	b _08013CAE
	.align 2, 0
_08013C6C:
	.4byte gUnk_08250820
_08013C70:
	.4byte gUnk_0806A82C
_08013C74:
	bl sub_08054DF8
	add r4, r0, #0
	asr r0, r4, #8
	eor r4, r0
	mov r1, #255
	and r4, r1
	ldr r2, _08013CC8
	add r0, r4, #0
	add r0, #64
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #22
	str r0, [r7, #16]
	mov r0, #64
	str r0, [r7, #20]
	and r4, r1
	lsl r0, r4, #1
	add r0, r0, r2
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #22
	str r0, [r7, #24]
	mov r0, #2
	neg r0, r0
	str r0, [r7, #32]
_08013CAE:
	mov r0, #0
	str r0, [r7, #68]
	str r0, [r7, #72]
	str r0, [r7, #76]
	mov r0, #60
	str r0, [r7, #80]
	add r0, r7, #0
_08013CBC:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_08013CC8:
	.4byte gUnk_0806A82C
