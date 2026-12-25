	thumb_func_start sub_08017FD4
sub_08017FD4:
	push {lr}
	sub sp, #8
	cmp r1, #7
	bhi _08018016
	ldr r2, _0801801C
	mov r1, #11
	ldrsb r1, [r0, r1]
	lsl r1, r1, #1
	add r0, r1, r2
	ldrb r0, [r0, #0]
	add r2, #1
	add r1, r1, r2
	ldrb r1, [r1, #0]
	bl sub_0802DFF0
	mov r1, #194
	lsl r1, r1, #6
	mov r2, #13
	mov r3, #0
	bl sub_0802DFAC
	mov r0, #194
	lsl r0, r0, #1
	mov r1, #192
	lsl r1, r1, #24
	str r1, [sp, #0]
	mov r1, #3
	str r1, [sp, #4]
	mov r1, #13
	mov r2, #168
	mov r3, #16
	bl sub_08052A88
_08018016:
	add sp, #8
	pop {r0}
	bx r0
_0801801C:
	.4byte gUnk_08250A2C
