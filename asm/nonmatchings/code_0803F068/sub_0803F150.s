	thumb_func_start sub_0803F150
sub_0803F150:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r0
	add r6, r2, #0
	add r4, r3, #0
	ldr r5, [sp, #24]
	ldr r7, [sp, #28]
	lsl r6, r6, #16
	lsr r6, r6, #16
	lsl r4, r4, #16
	lsr r4, r4, #16
	lsl r5, r5, #16
	lsr r5, r5, #16
	lsl r1, r1, #16
	asr r1, r1, #16
	bl sub_08058DE8
	ldr r2, _0803F194
	mov r0, #108
	mov r1, r8
	mul r1, r0
	add r0, r1, r2
	strh r4, [r0, #0]
	strh r5, [r0, #4]
	strh r6, [r0, #22]
	add r2, #60
	add r1, r1, r2
	str r7, [r1, #0]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_0803F194:
	.4byte gUnk_03003100
