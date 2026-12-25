	thumb_func_start sub_08050F90
sub_08050F90:
	push {r4, lr}
	ldr r4, [r1, #0]
	sub r4, r4, r2
	ldr r0, [r1, #8]
	sub r0, r0, r3
	lsl r4, r4, #16
	asr r4, r4, #16
	lsl r0, r0, #16
	asr r0, r0, #16
	add r4, r4, r0
	cmp r4, #31
	bgt _08050FAC
	mov r0, #1
	b _08050FAE
_08050FAC:
	mov r0, #0
_08050FAE:
	pop {r4}
	pop {r1}
	bx r1
