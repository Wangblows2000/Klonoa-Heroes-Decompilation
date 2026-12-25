	thumb_func_start sub_080568F0
sub_080568F0:
	push {r4, lr}
	add r2, r0, #0
	mov r4, #0
	mov r1, #0
	ldr r3, _080568FC
	b _0805690A
_080568FC:
	.4byte gUnk_03006FAC
_08056900:
	strh r4, [r2, #0]
	add r2, #2
	add r0, r1, #2
	lsl r0, r0, #16
	lsr r1, r0, #16
_0805690A:
	ldr r0, [r3, #0]
	ldr r0, [r0, #0]
	cmp r1, r0
	bcc _08056900
	pop {r4}
	pop {r0}
	bx r0
