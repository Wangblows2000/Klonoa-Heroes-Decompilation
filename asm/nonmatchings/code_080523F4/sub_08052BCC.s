	thumb_func_start sub_08052BCC
sub_08052BCC:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	add r5, r0, #0
	add r7, r1, #0
	mov r8, r2
	add r2, r3, #0
	ldr r4, [sp, #24]
	ldr r6, _08052C28
	ldrh r0, [r6, #0]
	mov r12, r0
	mov r1, r12
	cmp r1, #126
	bhi _08052C1E
	mov r0, #3
	and r4, r0
	ldrh r3, [r6, #0]
	ldr r0, _08052C2C
	lsl r3, r3, #3
	add r3, r3, r0
	ldr r1, _08052C30
	and r1, r7
	lsl r1, r1, #16
	orr r1, r2
	mov r2, #255
	mov r0, r8
	and r2, r0
	mov r0, #128
	lsl r0, r0, #6
	orr r0, r2
	orr r0, r1
	str r0, [r3, #0]
	ldr r1, _08052C34
	add r0, r1, #0
	and r5, r0
	lsl r0, r4, #10
	orr r0, r5
	strh r0, [r3, #4]
	mov r0, r12
	add r0, #1
	strh r0, [r6, #0]
_08052C1E:
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08052C28:
	.4byte gUnk_03005A80
_08052C2C:
	.4byte gUnk_03005680
_08052C30:
	.4byte 0x1FF
_08052C34:
	.4byte 0x3FF
