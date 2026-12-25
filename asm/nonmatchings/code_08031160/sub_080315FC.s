	thumb_func_start sub_080315FC
sub_080315FC:
	push {r4, lr}
	mov r12, r1
	ldr r1, _0803163C
	add r0, #180
	ldr r3, [r0, #0]
	str r3, [r1, #0]
	mov r4, #204
	lsl r4, r4, #1
	add r4, r12
	ldr r1, [r4, #0]
	mov r2, #160
	lsl r2, r2, #4
	orr r1, r2
	ldr r2, _08031640
	and r1, r2
	str r1, [r4, #0]
	mov r2, #210
	lsl r2, r2, #1
	add r2, r12
	mov r1, #0
	strh r1, [r2, #0]
	ldrh r1, [r3, #2]
	mov r2, #211
	lsl r2, r2, #1
	add r2, r12
	strh r1, [r2, #0]
	add r3, #4
	str r3, [r0, #0]
	mov r0, #1
	pop {r4}
	pop {r1}
	bx r1
_0803163C:
	.4byte gUnk_0300003C
_08031640:
	.4byte 0xFFFFFBFF
