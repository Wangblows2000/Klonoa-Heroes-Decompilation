	thumb_func_start sub_0803E170
sub_0803E170:
	push {r4, r5, lr}
	add r3, r0, #0
	ldrh r2, [r3, #4]
	add r2, r2, r1
	strh r2, [r3, #4]
	lsl r2, r2, #16
	asr r2, r2, #16
	ldrh r4, [r3, #6]
	mov r5, #6
	ldrsh r1, [r3, r5]
	cmp r2, r1
	ble _0803E18A
	strh r4, [r3, #4]
_0803E18A:
	pop {r4, r5}
	pop {r1}
	bx r1
