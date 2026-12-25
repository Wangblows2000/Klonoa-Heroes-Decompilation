	thumb_func_start sub_08047694
sub_08047694:
	push {r4, lr}
	add r4, r0, #0
	ldr r1, [r4, #56]
	ldrh r0, [r1, #42]
	add r0, #1
	strh r0, [r1, #42]
	add r0, r4, #0
	bl sub_08046984
	add r2, r0, #0
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	bne _080476E0
	cmp r2, #0
	beq _080476CE
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #7
	bl sub_08034568
	b _080476E0
_080476CE:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #6
	bl sub_08034568
_080476E0:
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _080476F2
	mov r0, #2
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_080476F2:
	pop {r4}
	pop {r0}
	bx r0
