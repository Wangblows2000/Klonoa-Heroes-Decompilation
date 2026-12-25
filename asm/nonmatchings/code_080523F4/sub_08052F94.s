	thumb_func_start sub_08052F94
sub_08052F94:
	push {r4, r5, r6, r7, lr}
	mov r3, #0
	ldr r5, _08052FD4
	ldrh r0, [r5, #0]
	cmp r3, r0
	bcs _08052FCE
	ldr r2, _08052FD8
	ldr r1, _08052FDC
	mov r4, #0
	add r7, r1, #0
	add r7, #8
	mov r6, #132
	lsl r6, r6, #24
_08052FAE:
	ldr r0, [r1, #0]
	str r0, [r2, #0]
	add r0, r4, r7
	ldr r0, [r0, #0]
	str r0, [r2, #4]
	ldr r0, [r1, #4]
	lsr r0, r0, #2
	orr r0, r6
	str r0, [r2, #8]
	ldr r0, [r2, #8]
	add r1, #12
	add r4, #12
	add r3, #1
	ldrh r0, [r5, #0]
	cmp r3, r0
	bcc _08052FAE
_08052FCE:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08052FD4:
	.4byte gUnk_03005274
_08052FD8:
	.4byte 0x40000D4
_08052FDC:
	.4byte gUnk_0202FC40
