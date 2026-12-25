	thumb_func_start sub_0803C5E4
sub_0803C5E4:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #4
	add r5, r0, #0
	ldr r3, _0803C638
	mov r1, #154
	lsl r1, r1, #1
	add r0, r3, r1
	ldr r0, [r0, #0]
	mov r8, r0
	ldr r2, [r0, #56]
	ldr r0, [r0, #8]
	cmp r0, #0
	bgt _0803C6AC
	ldr r1, [r2, #44]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	bne _0803C6AC
	mov r0, #64
	and r1, r0
	cmp r1, #0
	bne _0803C6AC
	add r0, r3, #0
	add r0, #192
	ldr r7, [r0, #0]
	ldr r0, [r7, #28]
	add r4, r7, r0
	ldrb r0, [r5, #8]
	cmp r0, #0
	bne _0803C63C
	add r0, r2, #0
	add r0, #39
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	add r0, #1
	b _0803C63E
_0803C638:
	.4byte gUnk_03003670
_0803C63C:
	mov r0, #0
_0803C63E:
	mov r9, r0
	mov r6, #0
	ldrh r1, [r7, #22]
	cmp r6, r1
	bge _0803C6AC
	ldr r0, _0803C6C0
	mov r10, r0
_0803C64C:
	ldrh r0, [r4, #0]
	cmp r0, #14
	bne _0803C6A2
	cmp r4, r5
	beq _0803C6A2
	ldrb r0, [r4, #9]
	ldrb r1, [r5, #9]
	cmp r0, r1
	bne _0803C6A2
	ldrb r0, [r4, #8]
	cmp r0, r9
	bne _0803C6A2
	mov r0, #2
	ldrsh r1, [r4, r0]
	mov r0, #4
	ldrsh r2, [r4, r0]
	mov r0, #6
	ldrsh r3, [r4, r0]
	ldrb r0, [r4, #10]
	str r0, [sp, #0]
	mov r0, r8
	add r0, #4
	bl sub_080385E4
	ldrb r0, [r5, #10]
	ldrb r1, [r4, #10]
	cmp r0, r1
	beq _0803C696
	cmp r0, #0
	beq _0803C696
	mov r1, r10
	ldrb r0, [r1, #0]
	cmp r0, #255
	beq _0803C696
	ldrb r0, [r5, #10]
	bl sub_0803A23C
_0803C696:
	mov r1, r8
	ldr r0, [r1, #56]
	ldr r1, [r0, #44]
	mov r2, #64
	orr r1, r2
	str r1, [r0, #44]
_0803C6A2:
	add r6, #1
	add r4, #16
	ldrh r0, [r7, #22]
	cmp r6, r0
	blt _0803C64C
_0803C6AC:
	mov r0, #0
	add sp, #4
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
	.align 2, 0
_0803C6C0:
	.4byte gUnk_03003806
