	thumb_func_start sub_080475D4
sub_080475D4:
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
	bne _08047620
	cmp r5, #0
	beq _0804760E
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #7
	bl sub_08034568
	b _08047620
_0804760E:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #6
	bl sub_08034568
_08047620:
	add r0, r4, #0
	bl sub_080460BC
	cmp r0, #0
	beq _0804762E
	mov r0, #1
	str r0, [r4, #80]
_0804762E:
	ldr r1, [r4, #68]
	sub r0, r1, #1
	str r0, [r4, #68]
	cmp r1, #0
	bne _0804765C
	ldr r0, [r4, #80]
	cmp r0, #1
	bne _0804764A
	lsl r1, r5, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_0804695C
	b _0804765C
_0804764A:
	cmp r5, #0
	beq _08047656
	mov r0, #3
	strb r0, [r4, #2]
	strb r1, [r4, #3]
	b _0804765C
_08047656:
	mov r0, #2
	strb r0, [r4, #2]
	strb r5, [r4, #3]
_0804765C:
	pop {r4, r5}
	pop {r0}
	bx r0
