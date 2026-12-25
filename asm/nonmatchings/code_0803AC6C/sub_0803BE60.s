	thumb_func_start sub_0803BE60
sub_0803BE60:
	push {r4, r5, r6, r7, lr}
	sub sp, #16
	add r6, r1, #0
	cmp r0, #0
	bne _0803BE80
	str r0, [sp, #0]
	mov r0, #32
	mov r1, #0
	mov r2, #32
	mov r3, #0
	bl sub_08045EF8
	mov r0, #0
	b _0803BFC6
_0803BE7C:
	add r4, r2, #0
	b _0803BEDE
_0803BE80:
	add r3, r0, #0
	ldr r0, _0803BF00
	mov r12, r0
	ldr r2, _0803BF04
	mov r4, #0
	add r0, r2, #0
	add r0, #255
_0803BE8E:
	strb r4, [r0, #0]
	sub r0, #1
	cmp r0, r2
	bge _0803BE8E
	ldr r0, [r3, #28]
	add r2, r3, r0
	mov r5, r12
	add r5, #207
	mov r0, #0
	ldrsb r0, [r5, r0]
	lsl r0, r0, #4
	add r4, r2, r0
	mov r1, #0
	ldrh r3, [r3, #22]
	cmp r1, r3
	bge _0803BEDE
	add r7, r5, #0
	mov r5, #1
	and r5, r6
_0803BEB4:
	ldrh r0, [r2, #0]
	cmp r0, #1
	bne _0803BED6
	mov r0, #0
	ldrsb r0, [r7, r0]
	cmp r0, #1
	bne _0803BEC8
	cmp r1, #1
	bne _0803BEC8
	add r4, r2, #0
_0803BEC8:
	cmp r5, #0
	beq _0803BED6
	ldrb r0, [r2, #13]
	cmp r0, #1
	beq _0803BE7C
	cmp r0, #3
	beq _0803BE7C
_0803BED6:
	add r1, #1
	add r2, #16
	cmp r1, r3
	blt _0803BEB4
_0803BEDE:
	ldrb r3, [r4, #11]
	ldrb r1, [r4, #12]
	mov r2, #203
	lsl r2, r2, #1
	add r2, r12
	mov r0, #0
	strb r1, [r2, #0]
	str r0, [sp, #4]
	str r0, [sp, #8]
	str r0, [sp, #12]
	cmp r3, #8
	bhi _0803BF30
	lsl r0, r3, #2
	ldr r1, _0803BF08
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
_0803BF00:
	.4byte gUnk_03003670
_0803BF04:
	.4byte gUnk_030000D0
_0803BF08:
	.4byte _0803BF0C
_0803BF0C:
	.4byte _0803BF30
	.4byte _0803BF30
	.4byte _0803BF36
	.4byte _0803BF3A
	.4byte _0803BF40
	.4byte _0803BF44
	.4byte _0803BF4E
	.4byte _0803BF56
	.4byte _0803BF60
_0803BF30:
	mov r0, #32
	neg r0, r0
	b _0803BF48
_0803BF36:
	mov r0, #32
	b _0803BF50
_0803BF3A:
	mov r0, #32
	neg r0, r0
	b _0803BF5A
_0803BF40:
	mov r0, #32
	b _0803BF62
_0803BF44:
	mov r0, #64
	neg r0, r0
_0803BF48:
	str r0, [sp, #12]
	mov r5, #4
	b _0803BF66
_0803BF4E:
	mov r0, #64
_0803BF50:
	str r0, [sp, #12]
	mov r5, #0
	b _0803BF66
_0803BF56:
	mov r0, #64
	neg r0, r0
_0803BF5A:
	str r0, [sp, #4]
	mov r5, #2
	b _0803BF66
_0803BF60:
	mov r0, #64
_0803BF62:
	str r0, [sp, #4]
	mov r5, #6
_0803BF66:
	mov r1, #2
	ldrsh r0, [r4, r1]
	ldr r1, [sp, #4]
	add r0, r0, r1
	mov r2, #4
	ldrsh r1, [r4, r2]
	ldr r2, [sp, #8]
	add r1, r1, r2
	mov r3, #6
	ldrsh r2, [r4, r3]
	ldr r3, [sp, #12]
	add r2, r2, r3
	str r5, [sp, #0]
	mov r3, #0
	bl sub_08045EF8
	mov r1, #2
	ldrsh r0, [r4, r1]
	ldr r1, [sp, #4]
	add r0, r0, r1
	mov r2, #4
	ldrsh r1, [r4, r2]
	ldr r2, [sp, #8]
	add r1, r1, r2
	mov r3, #6
	ldrsh r2, [r4, r3]
	ldr r3, [sp, #12]
	add r2, r2, r3
	str r5, [sp, #0]
	mov r3, #0
	bl sub_0804C1A0
	mov r1, #2
	ldrsh r0, [r4, r1]
	ldr r1, [sp, #4]
	add r0, r0, r1
	mov r2, #4
	ldrsh r1, [r4, r2]
	ldr r2, [sp, #8]
	add r1, r1, r2
	mov r3, #6
	ldrsh r2, [r4, r3]
	ldr r3, [sp, #12]
	add r2, r2, r3
	str r5, [sp, #0]
	mov r3, #0
	bl sub_080360E8
_0803BFC6:
	add sp, #16
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
