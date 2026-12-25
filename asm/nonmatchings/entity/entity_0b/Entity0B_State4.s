	thumb_func_start Entity0B_State4
Entity0B_State4:
	push {r4, r5, lr}
	add r4, r0, #0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08016FB2
	mov r0, #1
	strb r0, [r4, #2]
	b _0801700C
_08016FB2:
	ldrh r1, [r1, #2]
	mov r5, #1
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08016FD4
	add r0, r4, #4
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	bl sub_080511E0
	cmp r0, #0
	beq _0801700C
	b _0801700A
_08016FD4:
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08016FE2
	mov r0, #32
	and r0, r1
	b _08017006
_08016FE2:
	mov r0, #4
	and r0, r1
	cmp r0, #0
	beq _0801700C
	mov r0, #32
	and r0, r1
	cmp r0, #0
	bne _08016FF8
	mov r0, #64
	and r0, r1
	b _08017006
_08016FF8:
	add r0, r4, #0
	add r0, #47
	mov r1, #0
	ldrsb r1, [r0, r1]
	add r0, r4, #0
	bl sub_080244A8
_08017006:
	cmp r0, #0
	bne _0801700C
_0801700A:
	strb r5, [r4, #2]
_0801700C:
	pop {r4, r5}
	pop {r0}
	bx r0
