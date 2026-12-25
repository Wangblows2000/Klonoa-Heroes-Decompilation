	thumb_func_start sub_0804E2C8
sub_0804E2C8:
	push {r4, lr}
	ldr r2, _0804E304
	ldr r3, [r2, #8]
	add r3, r3, r2
	lsl r2, r0, #1
	add r2, r2, r0
	lsl r2, r2, #4
	add r3, r3, r2
	ldrb r4, [r3, #9]
	mov r2, #15
	add r0, r2, #0
	and r0, r4
	strb r0, [r1, #0]
	ldrb r0, [r3, #10]
	lsr r0, r0, #4
	strb r0, [r1, #1]
	ldrb r4, [r3, #10]
	add r0, r2, #0
	and r0, r4
	strb r0, [r1, #2]
	ldrb r0, [r3, #11]
	lsr r0, r0, #4
	strb r0, [r1, #3]
	ldrb r0, [r3, #11]
	and r2, r0
	strb r2, [r1, #4]
	mov r0, #1
	pop {r4}
	pop {r1}
	bx r1
_0804E304:
	.4byte gUnk_0825A2B0
