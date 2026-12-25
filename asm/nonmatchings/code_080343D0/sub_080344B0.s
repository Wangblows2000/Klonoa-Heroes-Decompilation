	thumb_func_start sub_080344B0
sub_080344B0:
	push {lr}
	add r1, r0, #0
	ldr r2, _080344D8
	cmp r1, r2
	bcc _080344E2
	mov r3, #252
	lsl r3, r3, #3
	add r0, r2, r3
	cmp r1, r0
	bcs _080344E0
	sub r0, r1, r2
	mov r1, #28
	bl __udivsi3
	ldr r1, _080344DC
	add r0, r0, r1
	mov r1, #0
	strb r1, [r0, #0]
	mov r0, #0
	b _080344E2
_080344D8:
	.4byte gUnk_02035EC0
_080344DC:
	.4byte gUnk_03000078
_080344E0:
	add r0, r1, #0
_080344E2:
	pop {r1}
	bx r1
