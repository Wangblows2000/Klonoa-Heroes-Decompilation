	thumb_func_start sub_08011FB8
sub_08011FB8:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r5, r1, #0
	ldrh r1, [r5, #2]
	mov r0, #1
	and r0, r1
	cmp r0, #0
	beq _08011FDA
	mov r0, #0
	str r0, [r6, #16]
	str r0, [r6, #24]
	bl sub_08054DF8
	strb r0, [r5, #4]
	mov r0, #60
	strh r0, [r5, #0]
	b _08012000
_08011FDA:
	ldrh r0, [r5, #0]
	sub r0, #1
	strh r0, [r5, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bgt _08012000
	mov r0, #60
	strh r0, [r5, #0]
	mov r0, #2
	and r0, r1
	cmp r0, #0
	beq _08011FFA
	add r0, r6, #0
	bl sub_080242F4
	b _08011FFE
_08011FFA:
	bl sub_08054DF8
_08011FFE:
	strb r0, [r5, #4]
_08012000:
	ldr r4, _0801204C
	ldrb r0, [r5, #4]
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r1, #20
	bl __divsi3
	ldr r1, [r6, #16]
	add r1, r1, r0
	str r1, [r6, #16]
	ldrb r0, [r5, #4]
	lsl r0, r0, #1
	add r0, r0, r4
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r1, #20
	bl __divsi3
	ldr r1, [r6, #24]
	add r1, r1, r0
	str r1, [r6, #24]
	add r0, r6, #0
	add r0, #16
	mov r1, #192
	lsl r1, r1, #1
	mov r2, #0
	bl sub_08007840
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_0801204C:
	.4byte gUnk_0806A82C
