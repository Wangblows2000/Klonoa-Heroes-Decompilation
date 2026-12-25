	thumb_func_start sub_08052EB0
sub_08052EB0:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	add r4, r0, #0
	add r5, r1, #0
	ldr r3, _08052EF8
	ldr r0, _08052EFC
	ldr r2, [r0, #0]
	mov r10, r3
	mov r9, r0
	cmp r2, #0
	beq _08052EE0
	mov r1, #0
	cmp r1, r2
	bge _08052EE0
_08052ED2:
	ldr r0, [r3, #0]
	cmp r0, r4
	beq _08052F7C
	add r1, #1
	add r3, #8
	cmp r1, r2
	blt _08052ED2
_08052EE0:
	lsr r0, r5, #5
	ldr r1, _08052F00
	mov r8, r1
	ldr r1, [r1, #0]
	add r0, r0, r1
	mov r12, r0
	ldr r0, _08052F04
	cmp r12, r0
	bls _08052F08
	mov r0, #1
	neg r0, r0
	b _08052F84
_08052EF8:
	.4byte gUnk_03005280
_08052EFC:
	.4byte gUnk_03005A88
_08052F00:
	.4byte gUnk_03005270
_08052F04:
	.4byte 0x393
_08052F08:
	lsl r0, r1, #16
	lsr r7, r0, #16
	ldr r3, _08052F6C
	ldrh r6, [r3, #0]
	ldr r0, _08052F70
	cmp r6, r0
	bhi _08052F82
	ldr r2, _08052F74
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
	str r5, [r0, #0]
	ldrh r1, [r3, #0]
	lsl r0, r1, #1
	add r0, r0, r1
	lsl r0, r0, #2
	add r2, #8
	add r0, r0, r2
	ldr r2, _08052F78
	ldr r1, [r2, #0]
	str r1, [r0, #0]
	add r0, r6, #1
	strh r0, [r3, #0]
	add r1, r1, r5
	str r1, [r2, #0]
	mov r2, r9
	ldr r1, [r2, #0]
	lsl r0, r1, #3
	mov r2, r10
	add r3, r0, r2
	str r4, [r3, #0]
	strh r7, [r3, #4]
	add r1, #1
	mov r0, r9
	str r1, [r0, #0]
	mov r1, r12
	mov r2, r8
	str r1, [r2, #0]
	add r0, r7, #0
	b _08052F84
	.align 2, 0
_08052F6C:
	.4byte gUnk_03005274
_08052F70:
	.4byte 0x1FF
_08052F74:
	.4byte gUnk_0202FC40
_08052F78:
	.4byte gUnk_03005F14
_08052F7C:
	mov r1, #4
	ldrsh r0, [r3, r1]
	b _08052F84
_08052F82:
	mov r0, #0
_08052F84:
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
