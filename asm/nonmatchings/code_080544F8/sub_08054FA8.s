	thumb_func_start sub_08054FA8
sub_08054FA8:
	push {r4, lr}
	lsl r0, r0, #4
	lsl r1, r1, #8
	add r0, r0, r1
	lsl r0, r0, #3
	ldr r1, _08054FD0
	add r1, r0, r1
	mov r4, #1
	mov r3, #15
_08054FBA:
	ldrh r0, [r2, #0]
	strh r0, [r1, #4]
	strb r4, [r1, #0]
	sub r3, #1
	add r1, #8
	add r2, #2
	cmp r3, #0
	bge _08054FBA
	pop {r4}
	pop {r0}
	bx r0
_08054FD0:
	.4byte gUnk_03001A88
