	thumb_func_start sub_08053D08
sub_08053D08:
	push {r4, r5, lr}
	ldr r0, _08053D44
	mov r1, #172
	lsl r1, r1, #1
	add r5, r0, r1
	ldr r4, [r5, #0]
	add r0, r4, #0
	bl sub_080533DC
	cmp r0, #0
	bne _08053D48
	add r4, #1
	cmp r4, #2
	ble _08053D26
	mov r4, #0
_08053D26:
	add r0, r4, #0
	bl sub_080533DC
	cmp r0, #0
	bne _08053D38
	add r4, #1
	cmp r4, #2
	ble _08053D38
	mov r4, #0
_08053D38:
	str r4, [r5, #0]
	add r0, r4, #0
	bl sub_08058DA0
	b _08053D4E
	.align 2, 0
_08053D44:
	.4byte gUnk_03003670
_08053D48:
	ldr r0, [r5, #0]
	bl sub_08058DA0
_08053D4E:
	pop {r4, r5}
	pop {r0}
	bx r0
