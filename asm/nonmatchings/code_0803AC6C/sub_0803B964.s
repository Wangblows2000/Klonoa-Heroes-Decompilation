	thumb_func_start sub_0803B964
sub_0803B964:
	push {r4, r5, r6, lr}
	sub sp, #28
	add r4, r0, #0
	add r5, r1, #0
	add r6, r2, #0
	mov r0, #44
	bl sub_080343D0
	add r1, r0, #0
	mov r0, sp
	bl sub_08034CF0
	cmp r4, #7
	bgt _0803B98C
	mov r0, sp
	add r1, r4, #0
	mov r2, #0
	bl sub_080347BC
	b _0803B998
_0803B98C:
	sub r4, #8
	mov r0, sp
	add r1, r4, #0
	mov r2, #1
	bl sub_080347BC
_0803B998:
	mov r0, sp
	add r1, r5, #0
	add r2, r6, #0
	add r3, r4, #0
	bl sub_08035548
	add sp, #28
	pop {r4, r5, r6}
	pop {r0}
	bx r0
