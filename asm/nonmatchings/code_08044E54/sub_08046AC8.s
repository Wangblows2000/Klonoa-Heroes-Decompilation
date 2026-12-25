	thumb_func_start sub_08046AC8
sub_08046AC8:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r1, [r4, #56]
	ldrh r0, [r1, #42]
	add r0, #1
	strh r0, [r1, #42]
	add r0, r4, #0
	bl sub_08046984
	add r5, r0, #0
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	bne _08046B14
	cmp r5, #0
	beq _08046B02
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #25
	bl sub_08034568
	b _08046B14
_08046B02:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #24
	bl sub_08034568
_08046B14:
	add r0, r4, #0
	bl sub_080460BC
	cmp r0, #0
	beq _08046B22
	mov r0, #1
	str r0, [r4, #80]
_08046B22:
	ldr r1, [r4, #76]
	sub r0, r1, #1
	str r0, [r4, #76]
	cmp r1, #0
	bne _08046B50
	ldr r0, [r4, #80]
	cmp r0, #1
	bne _08046B3E
	lsl r1, r5, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_0804695C
	b _08046B50
_08046B3E:
	cmp r5, #0
	beq _08046B4A
	mov r0, #3
	strb r0, [r4, #2]
	strb r1, [r4, #3]
	b _08046B50
_08046B4A:
	mov r0, #2
	strb r0, [r4, #2]
	strb r5, [r4, #3]
_08046B50:
	pop {r4, r5}
	pop {r0}
	bx r0
