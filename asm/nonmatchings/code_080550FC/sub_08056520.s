	thumb_func_start sub_08056520
sub_08056520:
	push {r4, r5, r6, r7, lr}
	add r7, r0, #0
	add r6, r1, #0
	mov r0, #0
_08056528:
	mov r1, #0
	add r5, r6, r0
	add r4, r0, #1
	add r2, r7, r0
	mov r3, #201
_08056532:
	ldrb r0, [r2, #0]
	add r0, r1, r0
	lsl r0, r0, #24
	lsr r1, r0, #24
	add r2, #16
	sub r3, #1
	cmp r3, #0
	bge _08056532
	strb r1, [r5, #0]
	add r0, r4, #0
	cmp r0, #15
	ble _08056528
	mov r0, #16
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
