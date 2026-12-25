	thumb_func_start sub_0802FC9C
sub_0802FC9C:
	push {lr}
	add r3, r0, #0
	lsl r1, r1, #16
	asr r1, r1, #16
	cmp r2, #7
	bgt _0802FCB0
	mov r0, #8
	sub r2, r0, r2
	lsl r1, r2
	b _0802FCB8
_0802FCB0:
	cmp r2, #8
	ble _0802FCB8
	sub r2, #8
	asr r1, r2
_0802FCB8:
	str r1, [r3, #0]
	pop {r0}
	bx r0
