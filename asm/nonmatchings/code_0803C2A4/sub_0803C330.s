	thumb_func_start sub_0803C330
sub_0803C330:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	sub sp, #4
	add r5, r0, #0
	ldr r3, _0803C3D8
	mov r2, #154
	lsl r2, r2, #1
	add r1, r3, r2
	ldr r1, [r1, #0]
	mov r8, r1
	ldr r1, [r1, #56]
	ldr r1, [r1, #44]
	mov r2, #64
	and r1, r2
	cmp r1, #0
	bne _0803C3C8
	add r1, r3, #0
	add r1, #192
	ldr r7, [r1, #0]
	ldr r1, [r7, #28]
	add r4, r7, r1
	mov r6, #0
	ldrh r1, [r7, #22]
	cmp r6, r1
	bge _0803C3C8
	mov r2, #203
	lsl r2, r2, #1
	add r2, r2, r3
	mov r9, r2
_0803C36E:
	ldrh r1, [r4, #0]
	cmp r1, #4
	bne _0803C3BE
	cmp r4, r5
	beq _0803C3BE
	ldrb r1, [r4, #10]
	ldrb r2, [r5, #10]
	cmp r1, r2
	bne _0803C3BE
	mov r0, #2
	ldrsh r1, [r4, r0]
	mov r0, #4
	ldrsh r2, [r4, r0]
	mov r0, #6
	ldrsh r3, [r4, r0]
	ldrb r0, [r4, #11]
	str r0, [sp, #0]
	mov r0, r8
	add r0, #4
	bl sub_080385E4
	ldrb r1, [r5, #11]
	ldrb r2, [r4, #11]
	cmp r1, r2
	beq _0803C3B2
	cmp r1, #0
	beq _0803C3B2
	mov r2, r9
	ldrb r1, [r2, #0]
	cmp r1, #255
	beq _0803C3B2
	ldrb r0, [r5, #11]
	bl sub_0803A23C
_0803C3B2:
	mov r2, r8
	ldr r1, [r2, #56]
	ldr r2, [r1, #44]
	mov r3, #64
	orr r2, r3
	str r2, [r1, #44]
_0803C3BE:
	add r6, #1
	add r4, #16
	ldrh r1, [r7, #22]
	cmp r6, r1
	blt _0803C36E
_0803C3C8:
	add sp, #4
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0803C3D8:
	.4byte gUnk_03003670
