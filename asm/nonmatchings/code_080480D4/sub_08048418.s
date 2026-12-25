	thumb_func_start sub_08048418
sub_08048418:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	mov r1, #7
	and r0, r1
	cmp r0, #0
	bne _0804843A
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r4, #0
	mov r3, #0
	bl sub_0804E0D0
_0804843A:
	ldr r0, [r4, #68]
	sub r0, #1
	str r0, [r4, #68]
	cmp r0, #0
	bgt _0804844E
	mov r0, #1
	str r0, [r4, #72]
	ldrb r0, [r4, #3]
	add r0, #1
	b _08048462
_0804844E:
	add r0, r4, #4
	mov r1, #8
	bl sub_08051230
	cmp r0, #0
	beq _08048464
	add r0, r4, #0
	bl sub_0803ECE8
	mov r0, #3
_08048462:
	strb r0, [r4, #3]
_08048464:
	pop {r4}
	pop {r0}
	bx r0
