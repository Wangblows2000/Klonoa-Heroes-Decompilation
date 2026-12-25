	thumb_func_start sub_0804F79C
sub_0804F79C:
	push {lr}
	add r3, r0, #0
	add r1, r3, #0
	add r1, #220
	mov r2, #0
	mov r0, #88
	strh r0, [r1, #0]
	add r1, #2
	mov r0, #80
	strh r0, [r1, #0]
	add r0, r3, #0
	add r0, #232
	strh r2, [r0, #0]
	add r0, #2
	strh r2, [r0, #0]
	add r1, #6
	mov r0, #176
	strh r0, [r1, #0]
	add r1, #2
	mov r0, #160
	strh r0, [r1, #0]
	mov r1, #2
	add r0, r3, #0
	add r0, #84
_0804F7CC:
	str r2, [r0, #0]
	sub r0, #36
	sub r1, #1
	cmp r1, #0
	bge _0804F7CC
	pop {r0}
	bx r0
