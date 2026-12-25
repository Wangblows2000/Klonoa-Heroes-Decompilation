	thumb_func_start sub_0802FC6C
sub_0802FC6C:
	push {r4, lr}
	add r4, r0, #0
	lsl r1, r1, #16
	asr r1, r1, #16
	lsl r2, r2, #16
	asr r2, r2, #16
	cmp r3, #7
	bgt _0802FC86
	mov r0, #8
	sub r3, r0, r3
	lsl r1, r3
	lsl r2, r3
	b _0802FC90
_0802FC86:
	cmp r3, #8
	ble _0802FC90
	sub r3, #8
	asr r1, r3
	asr r2, r3
_0802FC90:
	str r1, [r4, #0]
	str r2, [r4, #4]
	pop {r4}
	pop {r0}
	bx r0
