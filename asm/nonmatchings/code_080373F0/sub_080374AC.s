	thumb_func_start sub_080374AC
sub_080374AC:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #8
	add r6, r1, #0
	ldr r4, [r0, #56]
	lsl r1, r6, #1
	add r1, r1, r6
	lsl r1, r1, #2
	ldr r2, _080374E4
	add r5, r1, r2
	mov r1, #8
	ldrsb r1, [r5, r1]
	bl sub_0803FB8C
	mov r1, #0
	ldrsb r1, [r5, r1]
	mov r0, #4
	ldrsb r0, [r5, r0]
	cmp r1, r0
	beq _080374E8
	add r0, r1, #0
	add r1, r6, #0
	mov r2, #0
	mov r3, #0
	b _080374F2
_080374E4:
	.4byte gUnk_03003090
_080374E8:
	mov r0, #0
	ldrsb r0, [r5, r0]
	add r1, r6, #0
	mov r2, #0
	mov r3, #1
_080374F2:
	bl sub_0803FE5C
	mov r10, r0
	mov r1, #1
	ldrsb r1, [r5, r1]
	mov r0, #5
	ldrsb r0, [r5, r0]
	cmp r1, r0
	beq _0803750E
	add r0, r1, #0
	add r1, r6, #0
	mov r2, #1
	mov r3, #0
	b _08037518
_0803750E:
	mov r0, #1
	ldrsb r0, [r5, r0]
	add r1, r6, #0
	mov r2, #1
	mov r3, #1
_08037518:
	bl sub_0803FE5C
	mov r9, r0
	mov r1, #2
	ldrsb r1, [r5, r1]
	mov r0, #6
	ldrsb r0, [r5, r0]
	cmp r1, r0
	beq _08037534
	add r0, r1, #0
	add r1, r6, #0
	mov r2, #2
	mov r3, #0
	b _0803753E
_08037534:
	mov r0, #2
	ldrsb r0, [r5, r0]
	add r1, r6, #0
	mov r2, #2
	mov r3, #1
_0803753E:
	bl sub_0803FE5C
	mov r8, r0
	mov r1, #3
	ldrsb r1, [r5, r1]
	mov r0, #7
	ldrsb r0, [r5, r0]
	cmp r1, r0
	beq _0803755A
	add r0, r1, #0
	add r1, r6, #0
	mov r2, #3
	mov r3, #0
	b _08037564
_0803755A:
	mov r0, #3
	ldrsb r0, [r5, r0]
	add r1, r6, #0
	mov r2, #3
	mov r3, #1
_08037564:
	bl sub_0803FE5C
	add r6, r0, #0
	add r7, r4, #0
	add r7, #37
	ldrb r0, [r7, #0]
	add r4, #39
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, r8
	str r2, [sp, #0]
	str r6, [sp, #4]
	mov r2, r10
	mov r3, r9
	bl sub_0803EF04
	ldrb r0, [r7, #0]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, r8
	str r2, [sp, #0]
	str r6, [sp, #4]
	mov r2, r10
	mov r3, r9
	bl sub_0803EF2C
	ldrb r0, [r7, #0]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, #10
	ldrsb r2, [r5, r2]
	bl sub_0803ED80
	add sp, #8
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
