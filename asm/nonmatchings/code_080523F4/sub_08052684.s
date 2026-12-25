	thumb_func_start sub_08052684
sub_08052684:
	push {r4, r5, lr}
	mov r2, #0
	ldr r4, _0805269C
	mov r5, #1
	ldr r3, _080526A0
_0805268E:
	add r1, r2, r4
	ldrb r0, [r1, #0]
	cmp r0, #0
	bne _080526A4
	strb r5, [r1, #0]
	add r0, r3, #0
	b _080526AE
_0805269C:
	.4byte gUnk_030001D0
_080526A0:
	.4byte gUnk_03003830
_080526A4:
	add r3, #72
	add r2, #1
	cmp r2, #71
	bls _0805268E
	mov r0, #0
_080526AE:
	pop {r4, r5}
	pop {r1}
	bx r1
