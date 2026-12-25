	thumb_func_start Entity0B_State1
Entity0B_State1:
	push {r4, r5, r6, r7, lr}
	add r5, r0, #0
	add r4, r1, #0
	ldrh r0, [r4, #2]
	mov r1, #97
	neg r1, r1
	and r1, r0
	mov r7, #0
	strh r1, [r4, #2]
	add r0, r5, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _08016DD4
	add r0, r5, #0
	add r0, #47
	strb r7, [r0, #0]
	ldr r5, [r5, #52]
	mov r3, #16
	ldrsb r3, [r5, r3]
	ldr r1, _08016DD0
	ldrb r2, [r4, #12]
	lsl r0, r2, #1
	add r0, r0, r2
	add r1, #1
	add r0, r0, r1
	ldrb r2, [r0, #0]
	cmp r3, r2
	bne _08016DC4
	b _08016EC8
_08016DC4:
	add r0, r5, #0
	mov r1, #0
	bl sub_080347BC
	b _08016EC8
	.align 2, 0
_08016DD0:
	.4byte gUnk_08068354
_08016DD4:
	ldrh r1, [r4, #2]
	mov r6, #1
	add r0, r6, #0
	and r0, r1
	cmp r0, #0
	beq _08016E34
	bl sub_08054DF8
	and r0, r6
	cmp r0, #0
	beq _08016DF6
	add r2, r5, #0
	add r2, #47
	mov r0, #0
	ldrsb r0, [r2, r0]
	add r0, #2
	b _08016E00
_08016DF6:
	add r2, r5, #0
	add r2, #47
	mov r0, #0
	ldrsb r0, [r2, r0]
	sub r0, #2
_08016E00:
	mov r1, #6
	and r0, r1
	strh r0, [r4, #4]
	add r6, r2, #0
	ldrh r1, [r4, #2]
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _08016E7C
	mov r0, #4
	ldrsh r1, [r4, r0]
	add r0, r5, #0
	bl sub_080244A8
	cmp r0, #0
	bne _08016E7C
	ldrh r0, [r4, #4]
	add r0, #4
	mov r1, #6
	and r0, r1
	strh r0, [r4, #4]
	ldrh r1, [r4, #2]
	mov r0, #32
	orr r0, r1
	strh r0, [r4, #2]
	b _08016E7C
_08016E34:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08016E4E
	add r0, r5, #0
	bl sub_080242C8
	strh r0, [r4, #4]
	ldrh r0, [r4, #2]
	mov r1, #32
	orr r0, r1
	strh r0, [r4, #2]
	b _08016E78
_08016E4E:
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _08016E6E
	add r0, r5, #0
	bl sub_080066E8
	add r0, #4
	mov r1, #6
	and r0, r1
	strh r0, [r4, #4]
	ldrh r0, [r4, #2]
	mov r1, #64
	orr r0, r1
	strh r0, [r4, #2]
	b _08016E78
_08016E6E:
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strh r0, [r4, #4]
_08016E78:
	add r6, r5, #0
	add r6, #47
_08016E7C:
	mov r0, #0
	ldrsb r0, [r6, r0]
	mov r2, #4
	ldrsh r1, [r4, r2]
	add r2, r5, #4
	bl sub_080243C0
	mov r7, #0
	strh r0, [r4, #4]
	ldrb r6, [r6, #0]
	lsl r6, r6, #24
	asr r6, r6, #24
	lsl r0, r0, #16
	asr r0, r0, #16
	cmp r0, r6
	beq _08016EC4
	ldr r0, [r5, #52]
	ldr r3, _08016EC0
	ldrb r2, [r4, #12]
	lsl r1, r2, #1
	add r1, r1, r2
	add r1, r1, r3
	ldrb r2, [r1, #0]
	add r1, r6, #0
	bl sub_080347BC
	mov r0, #2
	strb r0, [r5, #2]
	mov r0, #8
	strh r0, [r4, #0]
	str r7, [r5, #16]
	str r7, [r5, #20]
	str r7, [r5, #24]
	b _08016EC8
_08016EC0:
	.4byte gUnk_08068354
_08016EC4:
	mov r0, #3
	strb r0, [r5, #2]
_08016EC8:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
