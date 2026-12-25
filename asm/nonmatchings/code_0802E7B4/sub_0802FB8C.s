	thumb_func_start sub_0802FB8C
sub_0802FB8C:
	push {r4, r5, r6, lr}
	add r1, r0, #0
	ldr r0, _0802FBC4
	add r3, r1, #0
	add r3, #180
	ldr r2, [r3, #0]
	str r2, [r0, #0]
	mov r4, #2
	ldrsh r0, [r2, r4]
	cmp r0, #1
	bgt _0802FBEC
	lsl r0, r0, #1
	add r5, r1, #0
	add r5, #204
	add r1, r5, r0
	ldrh r4, [r1, #0]
	mov r6, #0
	ldrsh r0, [r1, r6]
	cmp r0, #0
	bne _0802FBC8
	ldrh r0, [r2, #4]
	strh r0, [r1, #0]
	mov r0, #6
	ldrsh r1, [r2, r0]
	lsl r1, r1, #2
	ldr r0, [r3, #0]
	add r0, r0, r1
	b _0802FBF0
_0802FBC4:
	.4byte gUnk_03000040
_0802FBC8:
	sub r0, r4, #1
	strh r0, [r1, #0]
	mov r1, #2
	ldrsh r0, [r2, r1]
	lsl r0, r0, #1
	add r0, r5, r0
	mov r4, #0
	ldrsh r0, [r0, r4]
	cmp r0, #0
	bne _0802FBE0
	ldr r0, [r3, #0]
	b _0802FBEE
_0802FBE0:
	mov r6, #6
	ldrsh r1, [r2, r6]
	lsl r1, r1, #2
	ldr r0, [r3, #0]
	add r0, r0, r1
	b _0802FBF0
_0802FBEC:
	add r0, r2, #0
_0802FBEE:
	add r0, #8
_0802FBF0:
	str r0, [r3, #0]
	mov r0, #1
	pop {r4, r5, r6}
	pop {r1}
	bx r1
