	thumb_func_start sub_08060C00
sub_08060C00:
	push {r4, r5, r6, lr}
	mov r5, #0
	mov r4, #0
	ldr r0, _08060C40
	mov r1, #128
	lsl r1, r1, #1
	add r2, r0, r1
	ldr r1, [r2, #0]
	add r6, r0, #0
	cmp r5, r1
	bge _08060C32
	add r1, r2, #0
	add r3, r6, #0
	mov r0, #130
	lsl r0, r0, #1
	add r2, r6, r0
_08060C20:
	ldrh r0, [r3, #0]
	strh r0, [r2, #0]
	add r2, #2
	add r5, #1
	add r3, #2
	add r4, #1
	ldr r0, [r1, #0]
	cmp r4, r0
	blt _08060C20
_08060C32:
	mov r1, #194
	lsl r1, r1, #1
	add r0, r6, r1
	str r5, [r0, #0]
	pop {r4, r5, r6}
	pop {r0}
	bx r0
_08060C40:
	.4byte gUnk_03006E10
