	thumb_func_start sub_0802DE20
sub_0802DE20:
	push {r4, r5, lr}
	sub sp, #8
	add r5, r1, #0
	add r4, r2, #0
	add r1, r4, #0
	bl sub_0802DDF0
	cmp r0, #0
	bne _0802DE36
	mov r0, #0
	b _0802DE58
_0802DE36:
	add r0, r4, #0
	bl sub_0804E578
	mov r2, #148
	cmp r0, #8
	bne _0802DE44
	mov r2, #74
_0802DE44:
	mov r1, #165
	lsl r1, r1, #7
	mov r0, #0
	str r0, [sp, #0]
	str r5, [sp, #4]
	add r0, r4, #0
	mov r3, #29
	bl sub_0802DF48
	add r0, r4, #0
_0802DE58:
	add sp, #8
	pop {r4, r5}
	pop {r1}
	bx r1
