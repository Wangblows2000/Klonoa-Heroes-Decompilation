	thumb_func_start sub_08052E50
sub_08052E50:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r6, r1, #0
	add r7, r2, #0
	ldr r3, _08052E9C
	ldrh r5, [r3, #0]
	ldr r0, _08052EA0
	cmp r5, r0
	bhi _08052EA8
	ldr r2, _08052EA4
	ldrh r1, [r3, #0]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r0, r0, r2
	str r4, [r0, #0]
	ldrh r1, [r3, #0]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r1, r2, #4
	add r0, r0, r1
	str r6, [r0, #0]
	ldrh r1, [r3, #0]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r2, #8
	add r0, r0, r2
	mov r2, #192
	lsl r2, r2, #19
	add r1, r7, r2
	str r1, [r0, #0]
	add r0, r5, #1
	strh r0, [r3, #0]
	ldrh r0, [r3, #0]
	b _08052EAA
	.align 2, 0
_08052E9C:
	.4byte gUnk_03005274
_08052EA0:
	.4byte 0x1FF
_08052EA4:
	.4byte gUnk_0202FC40
_08052EA8:
	mov r0, #0
_08052EAA:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
