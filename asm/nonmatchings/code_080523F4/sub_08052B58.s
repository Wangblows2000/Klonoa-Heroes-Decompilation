	thumb_func_start sub_08052B58
sub_08052B58:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r4, r0, #0
	mov r8, r1
	add r6, r2, #0
	mov r12, r3
	ldr r1, [sp, #24]
	ldr r3, [sp, #28]
	ldr r5, _08052BBC
	ldrh r7, [r5, #0]
	cmp r7, #126
	bhi _08052BB2
	mov r0, #3
	and r3, r0
	ldrh r2, [r5, #0]
	ldr r0, _08052BC0
	lsl r2, r2, #3
	add r2, r2, r0
	ldr r0, _08052BC4
	and r0, r6
	lsl r0, r0, #16
	orr r1, r0
	ldr r0, [sp, #32]
	lsl r0, r0, #25
	orr r1, r0
	ldr r0, [sp, #36]
	lsl r0, r0, #8
	orr r1, r0
	mov r0, #255
	mov r6, r12
	and r0, r6
	orr r1, r0
	str r1, [r2, #0]
	mov r1, r8
	lsl r0, r1, #12
	ldr r6, _08052BC8
	add r1, r6, #0
	and r4, r1
	orr r0, r4
	lsl r1, r3, #10
	orr r0, r1
	strh r0, [r2, #4]
	add r0, r7, #1
	strh r0, [r5, #0]
_08052BB2:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08052BBC:
	.4byte gUnk_03005A80
_08052BC0:
	.4byte gUnk_03005680
_08052BC4:
	.4byte 0x1FF
_08052BC8:
	.4byte 0x3FF
