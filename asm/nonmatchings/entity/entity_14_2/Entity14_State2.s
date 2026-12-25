	thumb_func_start Entity14_State2
Entity14_State2:
	push {r4, r5, r6, r7, lr}
	add r6, r0, #0
	add r5, r1, #0
	ldrh r0, [r5, #2]
	ldr r1, _0800DA8C
	and r1, r0
	strh r1, [r5, #2]
	mov r4, #1
	add r0, r1, #0
	and r0, r4
	cmp r0, #0
	beq _0800DAA2
	bl sub_08054DF8
	and r0, r4
	cmp r0, #0
	beq _0800DA90
	add r2, r6, #0
	add r2, #47
	ldrb r0, [r2, #0]
	add r0, #2
	b _0800DA98
_0800DA8C:
	.4byte 0xFFFFEFFF
_0800DA90:
	add r2, r6, #0
	add r2, #47
	ldrb r0, [r2, #0]
	sub r0, #2
_0800DA98:
	mov r1, #6
	and r0, r1
	strb r0, [r5, #10]
	add r4, r2, #0
	b _0800DAF2
_0800DAA2:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0800DAC0
	add r0, r6, #0
	bl sub_080242C8
	strb r0, [r5, #10]
	ldrh r0, [r5, #2]
	mov r2, #128
	lsl r2, r2, #5
	add r1, r2, #0
	orr r0, r1
	strh r0, [r5, #2]
	b _0800DAEE
_0800DAC0:
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _0800DAD4
	add r0, r6, #0
	bl sub_080066B8
	strb r0, [r5, #10]
	mov r0, #6
	b _0800DB2A
_0800DAD4:
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _0800DAE4
	add r0, r6, #0
	bl sub_080066E8
	b _0800DAEC
_0800DAE4:
	bl sub_08054DF8
	mov r1, #6
	and r0, r1
_0800DAEC:
	strb r0, [r5, #10]
_0800DAEE:
	add r4, r6, #0
	add r4, #47
_0800DAF2:
	mov r0, #0
	ldrsb r0, [r4, r0]
	ldrb r1, [r5, #10]
	add r2, r6, #4
	bl sub_080243C0
	mov r7, #0
	strb r0, [r5, #10]
	ldrb r0, [r5, #10]
	mov r3, #0
	ldrsb r3, [r4, r3]
	cmp r0, r3
	beq _0800DB28
	ldr r0, [r6, #52]
	ldr r1, [r5, #12]
	ldrb r2, [r1, #0]
	add r1, r3, #0
	bl sub_080347BC
	mov r0, #3
	strb r0, [r6, #2]
	mov r0, #16
	strh r0, [r5, #0]
	str r7, [r6, #16]
	str r7, [r6, #20]
	str r7, [r6, #24]
	b _0800DB2C
_0800DB28:
	mov r0, #4
_0800DB2A:
	strb r0, [r6, #2]
_0800DB2C:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
