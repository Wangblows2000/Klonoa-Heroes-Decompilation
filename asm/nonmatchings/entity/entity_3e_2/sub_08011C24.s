	thumb_func_start sub_08011C24
sub_08011C24:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	add r4, r0, #0
	add r6, r1, #0
	ldr r0, _08011C74
	mov r8, r0
	ldrb r0, [r6, #4]
	add r0, #64
	mov r1, #255
	and r0, r1
	lsl r0, r0, #1
	add r0, r8
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mov r5, #157
	mul r0, r5
	mov r1, #100
	bl __divsi3
	str r0, [r4, #16]
	mov r0, #0
	str r0, [r4, #20]
	ldrb r0, [r6, #4]
	lsl r0, r0, #1
	add r0, r8
	ldrh r0, [r0, #0]
	lsl r0, r0, #16
	asr r0, r0, #20
	mul r0, r5
	mov r1, #100
	bl __divsi3
	str r0, [r4, #24]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08011C74:
	.4byte gUnk_0806A82C
