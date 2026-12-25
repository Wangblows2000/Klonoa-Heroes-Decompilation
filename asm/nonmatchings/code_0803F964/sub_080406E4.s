	thumb_func_start sub_080406E4
sub_080406E4:
	push {r4, r5, r6, r7, lr}
	mov r7, r10
	mov r6, r9
	mov r5, r8
	push {r5, r6, r7}
	sub sp, #12
	add r5, r0, #0
	add r6, r1, #0
	ldr r4, [r5, #56]
	bl sub_08058DAC
	str r0, [sp, #8]
	add r0, r6, #0
	bl sub_08058DA0
	add r0, r6, #0
	bl sub_08058E1C
	add r1, r0, #0
	lsl r1, r1, #16
	lsr r1, r1, #16
	add r0, r5, #0
	bl sub_0803FB8C
	add r0, r6, #0
	bl sub_08058DA0
	bl sub_08059CA0
	mov r10, r0
	bl sub_08059D00
	mov r9, r0
	bl sub_08059D60
	mov r8, r0
	bl sub_08059DC8
	add r5, r0, #0
	add r7, r4, #0
	add r7, #37
	ldrb r0, [r7, #0]
	add r4, #39
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, r8
	str r2, [sp, #0]
	str r5, [sp, #4]
	mov r2, r10
	mov r3, r9
	bl sub_0803EF04
	ldrb r0, [r7, #0]
	mov r1, #0
	ldrsb r1, [r4, r1]
	mov r2, r8
	str r2, [sp, #0]
	str r5, [sp, #4]
	mov r2, r10
	mov r3, r9
	bl sub_0803EF2C
	add r0, r6, #0
	bl sub_08058DA0
	mov r0, #0
	ldrsb r0, [r4, r0]
	bl sub_08059AAC
	add r2, r0, #0
	ldrb r0, [r7, #0]
	mov r1, #0
	ldrsb r1, [r4, r1]
	bl sub_0803ED80
	ldr r0, [sp, #8]
	bl sub_08058DA0
	add sp, #12
	pop {r3, r4, r5}
	mov r8, r3
	mov r9, r4
	mov r10, r5
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
