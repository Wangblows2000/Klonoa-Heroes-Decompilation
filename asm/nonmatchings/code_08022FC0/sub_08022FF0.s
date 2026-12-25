	thumb_func_start sub_08022FF0
sub_08022FF0:
	push {r4, lr}
	mov r0, #0
	mov r1, #0
	bl sub_0802301C
	lsl r0, r0, #16
	asr r4, r0, #16
	mov r0, #1
	bl sub_080533A0
	cmp r4, r0
	bne _0802300C
	mov r0, #0
	b _08023016
_0802300C:
	mov r0, #1
	add r1, r4, #0
	bl sub_08053390
	mov r0, #1
_08023016:
	pop {r4}
	pop {r1}
	bx r1
