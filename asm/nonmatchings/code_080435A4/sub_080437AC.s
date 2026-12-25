	thumb_func_start sub_080437AC
sub_080437AC:
	push {r4, r5, r6, r7, lr}
	ldr r7, [sp, #20]
	ldr r5, [sp, #24]
	mov r4, #31
	mov r6, #63
	and r3, r4
	and r7, r6
	and r2, r4
	and r5, r4
	lsl r2, r2, #11
	and r4, r0
	lsl r4, r4, #1
	mov r0, #192
	lsl r0, r0, #19
	add r4, r4, r0
	add r2, r2, r4
	and r6, r1
	lsl r6, r6, #6
	add r6, r2, r6
	lsl r5, r5, #11
	lsl r3, r3, #1
	add r5, r5, r3
	lsl r2, r7, #6
	add r5, r5, r2
	ldr r0, [sp, #28]
	lsl r7, r0, #1
	ldr r4, [sp, #32]
	cmp r4, #0
	ble _080437FA
_080437E6:
	add r0, r6, #0
	add r1, r7, #0
	add r2, r5, #0
	bl sub_08052E50
	add r6, #64
	add r5, #64
	sub r4, #1
	cmp r4, #0
	bne _080437E6
_080437FA:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
