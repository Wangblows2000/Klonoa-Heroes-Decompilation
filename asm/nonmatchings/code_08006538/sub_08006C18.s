	thumb_func_start sub_08006C18
sub_08006C18:
	push {r4, r5, r6, lr}
	add r3, r0, #0
	add r4, r1, #0
	add r5, r2, #0
	lsl r4, r4, #16
	lsr r4, r4, #16
	lsl r3, r3, #16
	asr r3, r3, #16
	mov r6, #128
	lsl r6, r6, #9
	add r0, r6, #0
	add r1, r3, #0
	bl __divsi3
	strh r0, [r5, #0]
	mov r0, #0
	strh r0, [r5, #2]
	strh r0, [r5, #4]
	lsl r4, r4, #16
	asr r4, r4, #16
	add r0, r6, #0
	add r1, r4, #0
	bl __divsi3
	strh r0, [r5, #6]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
