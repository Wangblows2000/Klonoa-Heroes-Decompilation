	thumb_func_start sub_080547DC
sub_080547DC:
	push {r4, r5, r6, lr}
	add r6, r0, #0
	add r4, r1, #0
	lsr r3, r3, #2
	mov r1, #0
	cmp r1, r3
	bcs _080547FC
	add r5, r2, #0
	lsl r0, r4, #2
	add r2, r0, r6
_080547F0:
	ldmia r2!, {r0}
	stmia r5!, {r0}
	add r4, #1
	add r1, #1
	cmp r1, r3
	bcc _080547F0
_080547FC:
	add r0, r4, #0
	pop {r4, r5, r6}
	pop {r1}
	bx r1
