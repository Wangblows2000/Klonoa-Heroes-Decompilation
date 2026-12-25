	thumb_func_start sub_0805A5AC
sub_0805A5AC:
	push {lr}
	sub sp, #8
	ldr r0, _0805A5E0
	ldr r0, [r0, #4]
	bl sub_080533CC
	cmp r0, #0
	ble _0805A5DA
	sub r0, #1
	bl sub_0805A574
	mov r0, #239
	lsl r0, r0, #1
	mov r1, #128
	lsl r1, r1, #24
	str r1, [sp, #0]
	mov r1, #0
	str r1, [sp, #4]
	mov r1, #5
	mov r2, #2
	mov r3, #74
	bl sub_08052A88
_0805A5DA:
	add sp, #8
	pop {r0}
	bx r0
_0805A5E0:
	.4byte gUnk_030069D0
