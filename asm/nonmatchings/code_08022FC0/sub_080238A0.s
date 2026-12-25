	thumb_func_start sub_080238A0
sub_080238A0:
	push {r4, r5, r6, lr}
	sub sp, #4
	add r6, r0, #0
	add r4, r1, #0
	add r5, r2, #0
	add r1, #16
	add r2, #8
	mov r0, #0
	bl sub_08025FA8
	mov r0, #1
	add r1, r4, #0
	add r2, r5, #0
	bl sub_08025FA8
	lsl r1, r5, #16
	asr r1, r1, #16
	add r2, r5, #0
	add r2, #144
	lsl r2, r2, #16
	asr r2, r2, #16
	lsl r3, r4, #16
	asr r3, r3, #16
	add r0, r4, #0
	add r0, #192
	lsl r0, r0, #16
	asr r0, r0, #16
	str r0, [sp, #0]
	mov r0, #1
	bl sub_08025F14
	cmp r4, #239
	bgt _080238EE
	ldr r1, [r6, #20]
	add r0, r6, #0
	add r2, r4, #0
	add r3, r5, #0
	bl sub_08023564
_080238EE:
	cmp r4, #24
	bne _080238FC
	add r0, r6, #0
	mov r1, #24
	add r2, r5, #0
	bl sub_080237B8
_080238FC:
	add sp, #4
	pop {r4, r5, r6}
	pop {r0}
	bx r0
