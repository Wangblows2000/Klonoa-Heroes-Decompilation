	thumb_func_start sub_0803D208
sub_0803D208:
	push {r4, lr}
	add r4, r0, #0
	add r0, r4, #4
	mov r1, #8
	bl sub_08051230
	cmp r0, #0
	beq _0803D222
	ldrb r0, [r4, #3]
	cmp r0, #5
	bhi _0803D222
	mov r0, #6
	strb r0, [r4, #3]
_0803D222:
	ldr r0, _0803D238
	ldrb r1, [r4, #3]
	lsl r1, r1, #2
	add r1, r1, r0
	ldr r1, [r1, #0]
	add r0, r4, #0
	bl _call_via_r1
	pop {r4}
	pop {r0}
	bx r0
_0803D238:
	.4byte gUnk_08251910
