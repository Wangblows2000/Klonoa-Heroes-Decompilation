	thumb_func_start sub_08064C90
sub_08064C90:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	ldr r2, _08064CFC
	ldr r1, _08064D00
	mov r9, r1
	ldrh r1, [r1, #0]
	strh r1, [r2, #0]
	mov r6, #0
	mov r2, r9
	strh r6, [r2, #0]
	ldr r3, _08064D04
	mov r8, r3
	ldr r5, [r3, #0]
	strh r6, [r5, #2]
	ldr r3, _08064D08
	ldr r4, _08064D0C
	ldrb r1, [r4, #0]
	mov r2, #8
	add r7, r2, #0
	lsl r7, r1
	add r1, r7, #0
	strh r1, [r3, #0]
	sub r3, #2
	ldrb r1, [r4, #0]
	lsl r2, r1
	ldrh r1, [r3, #0]
	orr r1, r2
	strh r1, [r3, #0]
	ldr r1, _08064D10
	strb r6, [r1, #0]
	ldr r2, _08064D14
	ldrh r1, [r0, #0]
	strh r1, [r2, #0]
	add r0, #2
	ldrh r1, [r0, #0]
	strh r1, [r5, #0]
	add r1, r5, #2
	mov r2, r8
	str r1, [r2, #0]
	ldrh r0, [r0, #2]
	strh r0, [r5, #2]
	str r5, [r2, #0]
	mov r0, #1
	mov r3, r9
	strh r0, [r3, #0]
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_08064CFC:
	.4byte gUnk_03002FA4
_08064D00:
	.4byte 0x4000208
_08064D04:
	.4byte gUnk_03002FA0
_08064D08:
	.4byte 0x4000202
_08064D0C:
	.4byte gUnk_03002F98
_08064D10:
	.4byte gUnk_03002F9C
_08064D14:
	.4byte gUnk_03002F9A
