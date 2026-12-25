	thumb_func_start sub_0803B0BC
sub_0803B0BC:
	push {lr}
	add r2, r0, #0
	ldr r0, [r2, #76]
	add r1, r0, #0
	sub r0, #1
	str r0, [r2, #76]
	cmp r1, #0
	bne _0803B0D2
	ldrb r0, [r2, #2]
	add r0, #1
	strb r0, [r2, #2]
_0803B0D2:
	pop {r0}
	bx r0
