	thumb_func_start Entity2A_State1
Entity2A_State1:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #2]
	ldr r1, _0800C754
	and r1, r0
	mov r6, #0
	strh r1, [r5, #2]
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #8
	bgt _0800C7B8
	bl sub_08054DF8
	mov r1, #10
	bl __modsi3
	cmp r0, #8
	beq _0800C7A0
	cmp r0, #9
	beq _0800C7AC
	add r0, r4, #0
	bl sub_08024E94
	cmp r0, #7
	bgt _0800C758
	add r0, r4, #0
	bl sub_08024E94
	b _0800C75E
	.align 2, 0
_0800C754:
	.4byte 0xFEEF
_0800C758:
	add r0, r4, #0
	bl sub_080066B8
_0800C75E:
	strh r0, [r5, #4]
	add r0, r4, #0
	add r0, #47
	mov r2, #0
	ldrsb r2, [r0, r2]
	mov r3, #4
	ldrsh r1, [r5, r3]
	add r3, r0, #0
	cmp r2, r1
	bne _0800C77A
	mov r0, #120
	strh r0, [r5, #0]
	mov r0, #17
	b _0800C780
_0800C77A:
	mov r0, #20
	strh r0, [r5, #0]
	mov r0, #2
_0800C780:
	strb r0, [r4, #2]
	mov r0, #1
	strb r0, [r4, #3]
	ldr r2, [r4, #52]
	mov r0, #16
	ldrsb r0, [r2, r0]
	cmp r0, #5
	bne _0800C792
	b _0800C88E
_0800C792:
	mov r1, #0
	ldrsb r1, [r3, r1]
	add r0, r2, #0
	mov r2, #5
	bl sub_080347BC
	b _0800C88E
_0800C7A0:
	strh r6, [r5, #4]
	mov r0, #2
	strb r0, [r4, #2]
	mov r0, #5
	strb r0, [r4, #3]
	b _0800C88E
_0800C7AC:
	strh r6, [r5, #4]
	mov r0, #2
	strb r0, [r4, #2]
	mov r0, #7
	strb r0, [r4, #3]
	b _0800C88E
_0800C7B8:
	ldrh r1, [r5, #2]
	mov r7, #1
	add r0, r7, #0
	and r0, r1
	cmp r0, #0
	beq _0800C7EA
	mov r0, #4
	ldrsh r6, [r5, r0]
	bl sub_08054DF8
	and r0, r7
	cmp r0, #0
	beq _0800C7D6
	sub r1, r6, #2
	b _0800C7D8
_0800C7D6:
	add r1, r6, #2
_0800C7D8:
	mov r0, #6
	and r1, r0
	strh r1, [r5, #4]
	ldrh r0, [r5, #2]
	mov r1, #16
	orr r1, r0
	strh r1, [r5, #2]
	mov r0, #3
	b _0800C84C
_0800C7EA:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0800C806
	add r0, r4, #0
	bl sub_080242C8
	strh r0, [r5, #4]
	ldrh r0, [r5, #2]
	mov r1, #16
	orr r0, r1
	strh r0, [r5, #2]
	mov r0, #3
	b _0800C84C
_0800C806:
	mov r0, #64
	and r0, r1
	lsl r0, r0, #16
	lsr r6, r0, #16
	cmp r6, #0
	beq _0800C816
	mov r0, #9
	b _0800C88C
_0800C816:
	bl sub_08054DF8
	add r1, r0, #0
	cmp r1, #0
	bge _0800C822
	add r0, r1, #3
_0800C822:
	asr r0, r0, #2
	lsl r0, r0, #2
	sub r0, r1, r0
	cmp r0, #2
	beq _0800C842
	cmp r0, #2
	ble _0800C834
	cmp r0, #3
	beq _0800C848
_0800C834:
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
	strh r0, [r5, #4]
	mov r0, #3
	b _0800C84C
_0800C842:
	strh r6, [r5, #4]
	mov r0, #5
	b _0800C84C
_0800C848:
	strh r6, [r5, #4]
	mov r0, #7
_0800C84C:
	strb r0, [r4, #3]
	add r6, r4, #0
	add r6, #47
	mov r0, #0
	ldrsb r0, [r6, r0]
	mov r2, #4
	ldrsh r1, [r5, r2]
	add r2, r4, #4
	bl sub_080243C0
	mov r2, #0
	strh r0, [r5, #4]
	lsl r0, r0, #16
	asr r0, r0, #16
	mov r1, #0
	ldrsb r1, [r6, r1]
	cmp r0, r1
	beq _0800C888
	str r2, [r4, #24]
	str r2, [r4, #20]
	str r2, [r4, #16]
	ldr r0, [r4, #52]
	mov r1, #0
	ldrsb r1, [r6, r1]
	mov r2, #5
	bl sub_080347BC
	mov r0, #20
	strh r0, [r5, #0]
	b _0800C88A
_0800C888:
	strh r2, [r5, #0]
_0800C88A:
	mov r0, #2
_0800C88C:
	strb r0, [r4, #2]
_0800C88E:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
