	thumb_func_start sub_08054AE0
sub_08054AE0:
	push {lr}
	ldr r0, _08054B14
	ldrh r1, [r0, #8]
	mov r2, #0
	strh r2, [r0, #8]
	ldrh r1, [r0, #10]
	strh r2, [r0, #10]
	ldrh r1, [r0, #12]
	strh r2, [r0, #12]
	ldrh r1, [r0, #14]
	strh r2, [r0, #14]
	mov r1, #32
	strh r1, [r0, #16]
	strh r2, [r0, #18]
	mov r1, #4
	strh r1, [r0, #20]
	mov r1, #15
	add r0, #54
_08054B04:
	strh r2, [r0, #0]
	sub r0, #2
	sub r1, #1
	cmp r1, #0
	bge _08054B04
	pop {r0}
	bx r0
	.align 2, 0
_08054B14:
	.4byte gUnk_03005F60
