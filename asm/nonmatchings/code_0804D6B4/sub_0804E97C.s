	thumb_func_start sub_0804E97C
sub_0804E97C:
	push {r4, lr}
	add r4, r0, #0
	add r3, r1, #0
	add r0, r2, #0
	ldrb r2, [r4, #7]
	cmp r2, #0
	bne _0804E98E
	mov r0, #0
	b _0804E9A4
_0804E98E:
	cmp r2, #16
	bls _0804E994
	mov r2, #16
_0804E994:
	mov r1, #1
	and r1, r0
	mov r0, #15
	and r0, r3
	ldr r3, [r4, #8]
	add r3, r4, r3
	bl sub_08054FD4
_0804E9A4:
	pop {r4}
	pop {r1}
	bx r1
