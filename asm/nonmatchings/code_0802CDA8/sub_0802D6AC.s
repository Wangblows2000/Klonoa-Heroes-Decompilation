	thumb_func_start sub_0802D6AC
sub_0802D6AC:
	push {lr}
	bl sub_0802CC30
	cmp r0, #0
	beq _0802D6BC
	bl sub_0804E574
	b _0802D6BE
_0802D6BC:
	mov r0, #0
_0802D6BE:
	pop {r1}
	bx r1
