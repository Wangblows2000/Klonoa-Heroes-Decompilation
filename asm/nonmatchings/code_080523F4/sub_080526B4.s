	thumb_func_start sub_080526B4
sub_080526B4:
	push {r4, lr}
	add r4, r0, #0
	cmp r4, #0
	bne _080526C0
	mov r0, #0
	b _080526E6
_080526C0:
	ldr r0, _080526DC
	sub r0, r4, r0
	mov r1, #72
	bl __udivsi3
	add r1, r0, #0
	cmp r1, #71
	bhi _080526E4
	ldr r0, _080526E0
	add r0, r1, r0
	mov r1, #0
	strb r1, [r0, #0]
	mov r0, #0
	b _080526E6
_080526DC:
	.4byte gUnk_03003830
_080526E0:
	.4byte gUnk_030001D0
_080526E4:
	add r0, r4, #0
_080526E6:
	pop {r4}
	pop {r1}
	bx r1
