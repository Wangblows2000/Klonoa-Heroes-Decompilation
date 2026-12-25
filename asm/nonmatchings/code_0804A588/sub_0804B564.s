	thumb_func_start sub_0804B564
sub_0804B564:
	push {r4, r5, r6, r7, lr}
	ldr r6, [sp, #20]
	ldr r5, [sp, #28]
	mov r4, #31
	and r1, r4
	and r2, r4
	and r3, r4
	and r5, r4
	lsl r5, r5, #11
	and r4, r0
	lsl r4, r4, #1
	mov r0, #192
	lsl r0, r0, #19
	add r4, r4, r0
	add r4, r5, r4
	lsl r1, r1, #6
	add r7, r4, r1
	lsl r2, r2, #1
	add r5, r5, r2
	lsl r3, r3, #6
	add r5, r5, r3
	lsl r6, r6, #1
	ldr r0, [sp, #24]
	cmp r0, #0
	ble _0804B5AC
	add r4, r0, #0
_0804B598:
	add r0, r7, #0
	add r1, r6, #0
	add r2, r5, #0
	bl sub_08052E50
	add r7, #64
	add r5, #64
	sub r4, #1
	cmp r4, #0
	bne _0804B598
_0804B5AC:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
