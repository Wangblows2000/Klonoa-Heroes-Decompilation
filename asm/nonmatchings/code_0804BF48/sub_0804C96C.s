	thumb_func_start sub_0804C96C
sub_0804C96C:
	push {r4, r5, lr}
	add r4, r0, #0
	bl sub_0804C934
	add r5, r0, #0
	ldr r0, [r4, #52]
	bl sub_08034824
	cmp r0, #0
	beq _0804C9A4
	add r0, r4, #0
	bl sub_0804C378
	add r1, r0, #0
	cmp r1, #0
	beq _0804C992
	mov r1, #0
	mov r0, #4
	b _0804C998
_0804C992:
	cmp r5, #0
	beq _0804C99E
	mov r0, #3
_0804C998:
	strb r0, [r4, #2]
	strb r1, [r4, #3]
	b _0804C9A4
_0804C99E:
	mov r0, #2
	strb r0, [r4, #2]
	strb r5, [r4, #3]
_0804C9A4:
	pop {r4, r5}
	pop {r0}
	bx r0
