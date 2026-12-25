	thumb_func_start sub_0802455C
sub_0802455C:
	push {r4, r5, r6, r7, lr}
	mov r7, r8
	push {r7}
	sub sp, #12
	add r5, r0, #0
	mov r8, r1
	add r4, r3, #0
	mov r0, #0
	str r0, [sp, #8]
	mov r6, #0
	lsl r2, r2, #16
	lsr r2, r2, #16
	mov r0, #128
	lsl r0, r0, #14
	orr r2, r0
	str r2, [sp, #4]
	add r7, sp, #8
_0802457E:
	str r7, [sp, #0]
	add r0, r5, #0
	add r1, r5, #4
	add r2, sp, #4
	mov r3, r8
	bl sub_08050D8C
	cmp r0, #0
	beq _080245A4
	cmp r4, #0
	beq _0802459C
	bl _call_via_r4
	cmp r0, #0
	bne _080245A0
_0802459C:
	mov r0, #1
	b _080245A6
_080245A0:
	mov r6, #1
	b _0802457E
_080245A4:
	add r0, r6, #0
_080245A6:
	add sp, #12
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
