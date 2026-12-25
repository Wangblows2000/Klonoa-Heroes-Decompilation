	thumb_func_start Entity3B_State4
Entity3B_State4:
	push {r4, r5, lr}
	add r4, r0, #0
	ldrh r0, [r1, #0]
	sub r0, #1
	mov r2, #0
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _080160E8
	mov r0, #1
	strb r0, [r4, #2]
	b _0801614A
_080160E8:
	ldrh r1, [r1, #2]
	mov r0, #16
	and r0, r1
	cmp r0, #0
	beq _080160FE
	mov r0, #5
	strb r0, [r4, #2]
	str r2, [r4, #16]
	str r2, [r4, #20]
	str r2, [r4, #24]
	b _0801614A
_080160FE:
	mov r5, #1
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _0801611E
	add r0, r4, #4
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_080511E0
	cmp r0, #0
	beq _0801614A
	b _08016148
_0801611E:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _0801612C
	mov r0, #128
	lsl r0, r0, #1
	b _08016142
_0801612C:
	mov r0, #8
	and r0, r1
	cmp r0, #0
	beq _0801614A
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	bne _0801614A
	mov r0, #128
	lsl r0, r0, #2
_08016142:
	and r0, r1
	cmp r0, #0
	bne _0801614A
_08016148:
	strb r5, [r4, #2]
_0801614A:
	pop {r4, r5}
	pop {r0}
	bx r0
