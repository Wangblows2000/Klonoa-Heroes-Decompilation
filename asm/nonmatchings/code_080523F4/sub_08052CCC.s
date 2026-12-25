	thumb_func_start sub_08052CCC
sub_08052CCC:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r7, r0, #0
	mov r10, r1
	ldr r0, _08052CEC
	ldrh r0, [r0, #0]
	str r0, [sp, #0]
	cmp r0, #0
	bne _08052CF0
	mov r0, #0
	b _08052D86
	.align 2, 0
_08052CEC:
	.4byte gUnk_03005F18
_08052CF0:
	cmp r7, #0
	bne _08052CF6
	mov r7, #1
_08052CF6:
	mov r1, r10
	cmp r1, #0
	bne _08052D00
	mov r0, #1
	mov r10, r0
_08052D00:
	mov r4, #255
	ldr r1, [sp, #0]
	lsl r1, r1, #2
	mov r8, r1
	ldr r0, [sp, #0]
	lsl r5, r0, #5
	ldr r1, _08052D98
	add r5, r5, r1
	ldr r6, _08052D9C
	and r4, r2
	add r0, r4, #0
	add r0, #64
	lsl r0, r0, #1
	add r0, r0, r6
	mov r1, #0
	ldrsh r2, [r0, r1]
	lsl r2, r2, #4
	mov r9, r2
	mov r0, r9
	add r1, r7, #0
	bl __divsi3
	strh r0, [r5, #6]
	mov r5, r8
	add r5, #1
	lsl r5, r5, #3
	ldr r2, _08052D98
	add r5, r5, r2
	lsl r4, r4, #1
	add r4, r4, r6
	mov r0, #0
	ldrsh r6, [r4, r0]
	lsl r6, r6, #4
	add r0, r6, #0
	add r1, r7, #0
	bl __divsi3
	strh r0, [r5, #6]
	mov r4, r8
	add r4, #2
	lsl r4, r4, #3
	ldr r1, _08052D98
	add r4, r4, r1
	add r0, r6, #0
	mov r1, r10
	bl __divsi3
	neg r0, r0
	strh r0, [r4, #6]
	mov r2, #3
	add r8, r2
	mov r0, r8
	lsl r0, r0, #3
	mov r8, r0
	ldr r1, _08052D98
	add r8, r1
	mov r0, r9
	mov r1, r10
	bl __divsi3
	mov r2, r8
	strh r0, [r2, #6]
	ldr r1, _08052DA0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	ldr r0, [sp, #0]
_08052D86:
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_08052D98:
	.4byte gUnk_03005680
_08052D9C:
	.4byte gUnk_0806A82C
_08052DA0:
	.4byte gUnk_03005F18
