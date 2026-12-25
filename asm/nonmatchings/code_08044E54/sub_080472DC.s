	thumb_func_start sub_080472DC
sub_080472DC:
	push {r4, r5, r6, lr}
	add r4, r0, #0
	ldr r5, [r4, #56]
	ldrh r0, [r5, #42]
	add r0, #1
	strh r0, [r5, #42]
	add r0, r4, #0
	bl sub_08046984
	add r6, r0, #0
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	bne _08047328
	cmp r6, #0
	beq _08047316
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #7
	bl sub_08034568
	b _08047328
_08047316:
	ldr r0, [r4, #52]
	add r1, r4, #0
	add r1, #47
	ldrb r1, [r1, #0]
	lsl r1, r1, #24
	asr r1, r1, #24
	mov r2, #6
	bl sub_08034568
_08047328:
	mov r1, #42
	ldrsh r0, [r5, r1]
	cmp r0, #15
	bgt _0804736E
	add r0, r4, #0
	bl sub_0804614C
	cmp r0, #1
	bne _0804735C
	ldr r0, [r5, #4]
	str r0, [r4, #80]
	ldr r0, _08047358
	str r0, [r5, #4]
	lsl r1, r6, #16
	lsr r1, r1, #16
	add r0, r4, #0
	bl sub_0804695C
	ldr r0, [r4, #80]
	str r0, [r5, #4]
	mov r0, #0
	str r0, [r4, #80]
	b _0804736E
	.align 2, 0
_08047358:
	.4byte gUnk_08251DE4
_0804735C:
	mov r1, #42
	ldrsh r0, [r5, r1]
	cmp r0, #15
	bne _0804736E
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
	mov r0, #40
	str r0, [r4, #68]
_0804736E:
	pop {r4, r5, r6}
	pop {r0}
	bx r0
