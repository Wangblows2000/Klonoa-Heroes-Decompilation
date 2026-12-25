	thumb_func_start sub_0803BBD0
sub_0803BBD0:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, _0803BC04
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r1, [r0, #0]
	ldr r0, [r1, #56]
	mov r5, #0
	strh r5, [r0, #0]
	ldr r2, [r1, #56]
	ldr r0, [r2, #44]
	mov r1, #128
	lsl r1, r1, #19
	orr r0, r1
	str r0, [r2, #44]
	add r0, r4, #0
	bl sub_08040438
	str r5, [r4, #68]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
	pop {r4, r5}
	pop {r0}
	bx r0
_0803BC04:
	.4byte gUnk_03003670
