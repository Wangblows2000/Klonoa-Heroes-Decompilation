	thumb_func_start sub_08030CC0
sub_08030CC0:
	push {lr}
	mov r12, r1
	ldr r1, _08030D00
	add r3, r0, #0
	add r3, #180
	ldr r0, [r3, #0]
	str r0, [r1, #0]
	ldrh r1, [r0, #2]
	mov r2, #184
	lsl r2, r2, #2
	add r2, r12
	strh r1, [r2, #0]
	ldrh r0, [r0, #2]
	cmp r0, #16
	bls _08030CE2
	mov r0, #16
	strh r0, [r2, #0]
_08030CE2:
	mov r2, #204
	lsl r2, r2, #1
	add r2, r12
	ldr r0, [r2, #0]
	mov r1, #128
	lsl r1, r1, #1
	orr r0, r1
	str r0, [r2, #0]
	ldr r0, [r3, #0]
	add r0, #4
	str r0, [r3, #0]
	mov r0, #1
	pop {r1}
	bx r1
	.align 2, 0
_08030D00:
	.4byte gUnk_0300003C
