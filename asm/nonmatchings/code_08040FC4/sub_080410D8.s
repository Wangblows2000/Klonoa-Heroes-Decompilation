	thumb_func_start sub_080410D8
sub_080410D8:
	push {r4, r5, r6, lr}
	sub sp, #8
	add r5, r2, #0
	add r6, r3, #0
	ldr r4, [sp, #24]
	lsl r2, r0, #2
	add r2, r2, r0
	lsl r2, r2, #1
	add r0, r2, #0
	bl __divsi3
	add r1, r0, #0
	cmp r1, #9
	ble _080410F6
	mov r1, #9
_080410F6:
	lsl r1, r1, #1
	sub r4, #1
	lsl r0, r4, #2
	add r0, r0, r4
	lsl r0, r0, #2
	mov r2, #236
	lsl r2, r2, #2
	add r1, r1, r2
	add r0, r0, r1
	mov r1, #128
	lsl r1, r1, #7
	str r1, [sp, #0]
	mov r1, #1
	str r1, [sp, #4]
	mov r1, #7
	add r2, r5, #0
	add r3, r6, #0
	bl sub_08052A88
	add sp, #8
	pop {r4, r5, r6}
	pop {r1}
	bx r1
