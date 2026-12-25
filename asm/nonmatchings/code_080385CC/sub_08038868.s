	thumb_func_start sub_08038868
sub_08038868:
	push {lr}
	add r2, r0, #0
	ldr r0, _08038898
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r1, [r0, #0]
	ldr r0, [r2, #28]
	str r0, [r1, #4]
	ldr r0, [r2, #32]
	str r0, [r1, #8]
	ldr r0, [r2, #36]
	str r0, [r1, #12]
	ldr r0, [r2, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r2, #68]
	cmp r1, #0
	bne _08038894
	ldrb r0, [r2, #2]
	add r0, #1
	strb r0, [r2, #2]
_08038894:
	pop {r0}
	bx r0
_08038898:
	.4byte gUnk_03003670
