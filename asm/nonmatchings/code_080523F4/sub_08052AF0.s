	thumb_func_start sub_08052AF0
sub_08052AF0:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	mov r12, r1
	add r5, r2, #0
	add r7, r3, #0
	ldr r1, [sp, #20]
	ldr r3, _08052B48
	ldrh r6, [r3, #0]
	cmp r6, #126
	bhi _08052B42
	ldrh r2, [r3, #0]
	ldr r0, _08052B4C
	lsl r2, r2, #3
	add r2, r2, r0
	ldr r0, _08052B50
	and r0, r5
	lsl r0, r0, #16
	orr r1, r0
	ldr r0, [sp, #24]
	lsl r0, r0, #25
	orr r1, r0
	ldr r0, [sp, #28]
	lsl r0, r0, #8
	orr r1, r0
	mov r0, #255
	and r0, r7
	orr r1, r0
	str r1, [r2, #0]
	mov r1, r12
	lsl r0, r1, #12
	ldr r5, _08052B54
	add r1, r5, #0
	and r4, r1
	orr r0, r4
	mov r4, #128
	lsl r4, r4, #4
	add r1, r4, #0
	orr r0, r1
	strh r0, [r2, #4]
	add r0, r6, #1
	strh r0, [r3, #0]
_08052B42:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08052B48:
	.4byte gUnk_03005A80
_08052B4C:
	.4byte gUnk_03005680
_08052B50:
	.4byte 0x1FF
_08052B54:
	.4byte 0x3FF
