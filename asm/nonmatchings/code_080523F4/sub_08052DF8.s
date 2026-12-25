	thumb_func_start sub_08052DF8
sub_08052DF8:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	add r6, r1, #0
	add r7, r2, #0
	ldr r3, _08052E3C
	ldrh r5, [r3, #0]
	ldr r0, _08052E40
	cmp r5, r0
	bhi _08052E48
	ldr r2, _08052E44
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
	str r7, [r0, #0]
	add r0, r5, #1
	strh r0, [r3, #0]
	ldrh r0, [r3, #0]
	b _08052E4A
_08052E3C:
	.4byte gUnk_03005274
_08052E40:
	.4byte 0x1FF
_08052E44:
	.4byte gUnk_0202FC40
_08052E48:
	mov r0, #0
_08052E4A:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
