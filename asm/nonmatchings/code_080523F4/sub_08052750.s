	thumb_func_start sub_08052750
sub_08052750:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r7, r0, #0
	mov r8, r1
	add r4, r2, #0
	mov r12, r3
	ldr r5, [sp, #28]
	ldr r0, [sp, #32]
	add r6, r0, #0
	add r6, #64
	ldr r0, _080527C4
	cmp r6, r0
	bhi _080527B8
	ldr r0, _080527C8
	mov r9, r0
	ldr r3, [r0, #0]
	lsl r2, r3, #1
	add r2, r2, r3
	lsl r2, r2, #2
	ldr r0, _080527CC
	add r2, r2, r0
	ldr r1, _080527D0
	lsl r0, r6, #2
	add r0, r0, r1
	ldr r1, [r0, #0]
	str r1, [r2, #0]
	str r2, [r0, #0]
	ldr r0, _080527D4
	and r0, r4
	lsl r0, r0, #16
	orr r5, r0
	mov r0, #255
	mov r1, r12
	and r0, r1
	orr r5, r0
	str r5, [r2, #4]
	mov r4, r8
	lsl r0, r4, #12
	ldr r4, _080527D8
	add r1, r4, #0
	and r7, r1
	orr r0, r7
	mov r4, #128
	lsl r4, r4, #4
	add r1, r4, #0
	orr r0, r1
	strh r0, [r2, #8]
	add r3, #1
	mov r0, r9
	str r3, [r0, #0]
_080527B8:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_080527C4:
	.4byte 0x11F
_080527C8:
	.4byte gUnk_03005A84
_080527CC:
	.4byte gUnk_03004C70
_080527D0:
	.4byte gUnk_03005A90
_080527D4:
	.4byte 0x1FF
_080527D8:
	.4byte 0x3FF
