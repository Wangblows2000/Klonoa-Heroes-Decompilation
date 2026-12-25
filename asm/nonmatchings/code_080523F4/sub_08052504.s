	thumb_func_start sub_08052504
sub_08052504:
	push {r4, r5, r6, r7, lr}
	add r7, r0, #0
	add r5, r1, #0
	add r4, r2, #0
	add r6, r3, #0
	ldr r0, _0805251C
	ldr r3, [r0, #0]
	ldr r0, [r3, #8]
	add r1, r3, r0
	mov r2, #0
	b _0805253E
	.align 2, 0
_0805251C:
	.4byte gUnk_082528DC
_08052520:
	ldrb r0, [r1, #0]
	cmp r7, r0
	bne _0805253A
	ldrb r0, [r1, #1]
	cmp r5, r0
	bne _0805253A
	ldrb r0, [r1, #2]
	cmp r4, r0
	bne _0805253A
	ldrb r0, [r1, #3]
	str r0, [r6, #0]
	ldr r0, [r1, #4]
	b _08052546
_0805253A:
	add r2, #1
	add r1, #16
_0805253E:
	ldr r0, [r3, #4]
	cmp r2, r0
	bcc _08052520
	mov r0, #0
_08052546:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
