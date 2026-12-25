	thumb_func_start sub_0804EDD0
sub_0804EDD0:
	push {r4, r5, r6, r7, lr}
	add r4, r0, #0
	ldr r0, _0804EDE8
	mov r2, #132
	lsl r2, r2, #1
	add r0, r0, r2
	mov r2, #0
	str r2, [r0, #0]
	mov r6, #0
	ldr r5, _0804EDEC
	lsl r7, r1, #16
	b _0804EDF6
_0804EDE8:
	.4byte gUnk_03003670
_0804EDEC:
	.4byte gUnk_082526D0
_0804EDF0:
	lsr r4, r4, #1
	add r5, #4
	add r6, #1
_0804EDF6:
	cmp r6, #31
	bgt _0804EE10
	mov r0, #1
	and r0, r4
	cmp r0, #0
	beq _0804EE0C
	ldr r0, [r5, #0]
	lsr r1, r7, #16
	bl sub_08065F0C
	b _0804EDF0
_0804EE0C:
	cmp r4, #0
	bne _0804EDF0
_0804EE10:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
