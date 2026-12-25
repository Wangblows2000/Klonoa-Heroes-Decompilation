	thumb_func_start sub_0802079C
sub_0802079C:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r4, r0, #0
	add r5, r1, #0
	add r6, r2, #0
	mov r0, #0
	add r1, r4, #0
	add r2, r5, #0
	bl sub_08025FA8
	mov r0, #1
	add r1, r4, #0
	add r2, r5, #0
	bl sub_08025FA8
	lsl r1, r5, #16
	asr r1, r1, #16
	add r5, #160
	lsl r5, r5, #16
	asr r5, r5, #16
	lsl r3, r4, #16
	asr r3, r3, #16
	add r4, r4, r6
	lsl r4, r4, #16
	asr r4, r4, #16
	str r4, [sp, #0]
	mov r0, #1
	add r2, r5, #0
	bl sub_08025F14
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
