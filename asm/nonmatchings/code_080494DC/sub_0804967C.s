	thumb_func_start sub_0804967C
sub_0804967C:
	push {r4, r5, r6, r7, lr}
	mov r7, r9
	mov r6, r8
	push {r6, r7}
	add r7, r0, #0
	ldr r0, _080496E4
	mov r9, r0
	ldr r1, [r7, #72]
	mov r8, r1
	mov r4, #255
	and r4, r1
	add r0, r4, #0
	add r0, #64
	lsl r0, r0, #1
	add r0, r9
	mov r1, #0
	ldrsh r0, [r0, r1]
	ldr r5, [r7, #68]
	mul r0, r5
	ldr r6, [r7, #80]
	add r1, r6, #0
	bl __divsi3
	str r0, [r7, #16]
	lsl r4, r4, #1
	add r4, r9
	mov r1, #0
	ldrsh r0, [r4, r1]
	mul r0, r5
	add r1, r6, #0
	bl __divsi3
	str r0, [r7, #24]
	add r5, #1
	str r5, [r7, #68]
	mov r0, #7
	neg r0, r0
	add r8, r0
	mov r1, r8
	str r1, [r7, #72]
	cmp r5, r6
	blt _080496D6
	ldrb r0, [r7, #3]
	add r0, #1
	strb r0, [r7, #3]
_080496D6:
	pop {r3, r4}
	mov r8, r3
	mov r9, r4
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
	.align 2, 0
_080496E4:
	.4byte gUnk_0806A82C
