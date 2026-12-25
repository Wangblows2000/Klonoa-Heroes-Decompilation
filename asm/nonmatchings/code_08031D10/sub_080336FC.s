	thumb_func_start sub_080336FC
sub_080336FC:
	push {r4, lr}
	mov r0, #0
	bl sub_080533DC
	cmp r0, #0
	beq _08033712
	mov r0, #0
	bl sub_080533CC
	add r4, r0, #0
	b _08033714
_08033712:
	mov r4, #0
_08033714:
	mov r0, #1
	bl sub_080533DC
	cmp r0, #0
	beq _0803372A
	mov r0, #1
	bl sub_080533CC
	cmp r0, r4
	ble _0803372A
	add r4, r0, #0
_0803372A:
	mov r0, #2
	bl sub_080533DC
	cmp r0, #0
	beq _08033740
	mov r0, #2
	bl sub_080533CC
	cmp r0, r4
	ble _08033740
	add r4, r0, #0
_08033740:
	add r0, r4, #0
	pop {r4}
	pop {r1}
	bx r1
