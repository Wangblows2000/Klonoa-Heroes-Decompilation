	thumb_func_start sub_0804E9AC
sub_0804E9AC:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	add r6, r2, #0
	ldr r4, [sp, #16]
	add r2, r3, #0
	cmp r2, #0
	bne _0804E9BE
	mov r0, #0
	b _0804E9DA
_0804E9BE:
	cmp r2, #16
	bls _0804E9C4
	mov r2, #16
_0804E9C4:
	mov r0, #1
	and r4, r0
	mov r0, #15
	and r0, r1
	ldr r3, [r5, #8]
	add r3, r5, r3
	lsl r1, r6, #5
	add r3, r3, r1
	add r1, r4, #0
	bl sub_08054FD4
_0804E9DA:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
