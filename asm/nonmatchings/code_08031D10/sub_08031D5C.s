	thumb_func_start sub_08031D5C
sub_08031D5C:
	push {r4, lr}
	add r4, r0, #0
	mov r1, #0
	mov r2, #228
	bl memset
	add r0, r4, #0
	bl sub_0802D18C
	add r0, r4, #0
	add r0, #64
	bl sub_0802D18C
	mov r0, #128
	lsl r0, r0, #1
	str r0, [r4, #64]
	str r0, [r4, #68]
	add r0, r4, #0
	add r0, #128
	bl sub_0802D1B0
	add r0, r4, #0
	add r0, #176
	mov r2, #0
	str r2, [r0, #0]
	add r1, r4, #0
	add r1, #180
	add r0, #8
	str r2, [r0, #0]
	str r2, [r1, #0]
	add r1, #12
	ldr r0, _08031DC8
	strh r0, [r1, #0]
	sub r1, #2
	mov r0, #1
	neg r0, r0
	strh r0, [r1, #0]
	sub r1, #2
	strh r0, [r1, #0]
	add r0, r4, #0
	add r0, #194
	strh r2, [r0, #0]
	add r0, #2
	str r2, [r0, #0]
	add r0, #4
	str r2, [r0, #0]
	add r1, #24
	mov r0, #1
	neg r0, r0
	strh r0, [r1, #0]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08031DC8:
	.4byte 0xFFFF
