	thumb_func_start sub_08027B50
sub_08027B50:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	mov r8, r1
	add r7, r2, #0
	add r6, r3, #0
	cmp r6, #0
	bne _08027B62
	mov r6, #1
_08027B62:
	ldr r5, _08027BA8
	lsl r4, r0, #1
	add r4, r4, r0
	lsl r4, r4, #2
	add r0, r4, r5
	ldr r0, [r0, #0]
	mul r0, r7
	add r1, r6, #0
	bl __divsi3
	mov r1, r8
	str r0, [r1, #0]
	add r0, r5, #4
	add r0, r4, r0
	ldr r0, [r0, #0]
	mul r0, r7
	add r1, r6, #0
	bl __divsi3
	mov r1, r8
	str r0, [r1, #4]
	add r5, #8
	add r4, r4, r5
	ldr r0, [r4, #0]
	mul r0, r7
	add r1, r6, #0
	bl __divsi3
	mov r1, r8
	str r0, [r1, #8]
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
_08027BA8:
	.4byte gUnk_080686C0
