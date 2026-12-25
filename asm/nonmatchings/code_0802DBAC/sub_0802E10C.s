	thumb_func_start sub_0802E10C
sub_0802E10C:
	push {r4, r5, r6, r7, lr}
	add r0, r1, #0
	add r1, r2, #0
	add r7, r3, #0
	bl sub_0802E0D4
	add r6, r0, #0
	cmp r6, #0
	bne _0802E124
	mov r0, #1
	neg r0, r0
	b _0802E16E
_0802E124:
	mov r0, #7
	and r0, r7
	lsl r5, r0, #11
	ldr r0, [sp, #20]
	cmp r0, #0
	beq _0802E13C
	add r0, r6, #0
	add r1, r5, #0
	mov r2, #1
	bl sub_0804E5EC
	b _0802E15E
_0802E13C:
	mov r0, #128
	lsl r0, r0, #9
	add r5, r5, r0
	add r0, r6, #0
	bl sub_0804E57C
	add r4, r0, #0
	add r0, r6, #0
	bl sub_0804E56C
	add r1, r0, #0
	add r0, r4, #0
	add r2, r5, #0
	bl sub_08052E50
	ldr r0, _0802E174
	add r5, r5, r0
_0802E15E:
	add r0, r6, #0
	add r1, r7, #0
	mov r2, #1
	mov r3, #1
	bl sub_0804E97C
	lsr r5, r5, #5
	add r0, r5, #0
_0802E16E:
	pop {r4, r5, r6, r7}
	pop {r1}
	bx r1
_0802E174:
	.4byte 0xFFFF0000
