	thumb_func_start sub_08047484
sub_08047484:
	push {r4, r5, lr}
	add r4, r0, #0
	bl sub_08046984
	add r5, r0, #0
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	bne _080474C6
	cmp r5, #0
	beq _080474B4
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #3
	bl sub_08034568
	b _080474C6
_080474B4:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #2
	bl sub_08034568
_080474C6:
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _080474E4
	cmp r5, #0
	beq _080474DE
	mov r1, #0
	mov r0, #3
	strb r0, [r4, #2]
	strb r1, [r4, #3]
	b _080474E4
_080474DE:
	mov r0, #2
	strb r0, [r4, #2]
	strb r5, [r4, #3]
_080474E4:
	pop {r4, r5}
	pop {r0}
	bx r0
