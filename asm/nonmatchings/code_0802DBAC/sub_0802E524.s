	thumb_func_start sub_0802E524
sub_0802E524:
	push {r4, r5, r6, lr}
	mov r6, r8
	push {r6}
	add r4, r0, #0
	mov r8, r1
	lsl r4, r4, #16
	lsr r5, r4, #16
	bl sub_0802CC30
	bl sub_0804E57C
	add r6, r0, #0
	mov r0, #31
	and r5, r0
	lsr r4, r4, #21
	lsl r4, r4, #6
	add r5, r5, r4
	mov r0, #128
	lsl r0, r0, #9
	add r8, r0
	lsl r5, r5, #5
	add r6, r6, r5
	add r0, r6, #0
	mov r1, #32
	mov r2, r8
	bl sub_08052E50
	mov r0, #32
	add r8, r0
	mov r0, #128
	lsl r0, r0, #3
	add r6, r6, r0
	add r0, r6, #0
	mov r1, #32
	mov r2, r8
	bl sub_08052E50
	pop {r3}
	mov r8, r3
	pop {r4, r5, r6}
	pop {r0}
	bx r0
