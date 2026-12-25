	thumb_func_start sub_08034A28
sub_08034A28:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r4, r0, #0
	ldrb r0, [r4, #23]
	cmp r0, #0
	bne _08034A38
	strb r1, [r4, #23]
_08034A38:
	mov r7, #0
	ldr r0, [r4, #8]
	ldr r1, [r0, #4]
	add r5, r0, r1
	mov r6, #0
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r6, r0
	bge _08034A88
	mov r0, #15
	mov r8, r0
_08034A50:
	ldrb r1, [r5, #8]
	mov r0, #15
	and r0, r1
	cmp r0, #1
	bne _08034A78
	lsr r0, r1, #4
	mov r1, r8
	and r0, r1
	ldrb r1, [r4, #22]
	add r0, r0, r1
	ldr r1, [r4, #0]
	ldr r2, [r1, #8]
	add r1, r1, r2
	lsl r0, r0, #5
	add r1, r1, r0
	ldrb r0, [r4, #23]
	add r2, r7, #0
	bl sub_08054EE4
	add r7, #1
_08034A78:
	add r6, #1
	add r5, #16
	ldr r0, [r4, #8]
	ldrb r0, [r0, #3]
	lsl r0, r0, #24
	asr r0, r0, #24
	cmp r6, r0
	blt _08034A50
_08034A88:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
