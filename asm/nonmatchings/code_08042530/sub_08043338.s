	thumb_func_start sub_08043338
sub_08043338:
	push {r4, lr}
	add r4, r0, #0
	ldr r1, [r4, #56]
	ldr r0, [r1, #40]
	cmp r0, #0
	beq _08043348
	sub r0, #1
	str r0, [r1, #40]
_08043348:
	ldr r3, _08043378
	ldrh r1, [r3, #10]
	mov r0, #128
	lsl r0, r0, #2
	and r0, r1
	lsl r0, r0, #16
	lsr r2, r0, #16
	cmp r2, #0
	beq _08043398
	ldr r2, _0804337C
	mov r0, #172
	lsl r0, r0, #1
	add r3, r2, r0
	ldr r0, [r3, #0]
	cmp r0, #1
	beq _08043380
	mov r1, #1
	str r1, [r3, #0]
	mov r3, #176
	lsl r3, r3, #1
	add r0, r2, r3
	str r1, [r0, #0]
	b _080433DC
	.align 2, 0
_08043378:
	.4byte gUnk_03005F60
_0804337C:
	.4byte gUnk_03003670
_08043380:
	mov r0, #176
	lsl r0, r0, #1
	add r1, r2, r0
	ldr r0, [r1, #0]
	add r0, #1
	str r0, [r1, #0]
	cmp r0, #3
	ble _080433DC
	mov r0, #0
	str r0, [r3, #0]
	str r0, [r1, #0]
	b _080433DC
_08043398:
	ldrh r1, [r3, #10]
	mov r0, #128
	lsl r0, r0, #1
	and r0, r1
	cmp r0, #0
	beq _080433DC
	ldr r1, _080433C4
	mov r0, #172
	lsl r0, r0, #1
	add r3, r1, r0
	ldr r0, [r3, #0]
	cmp r0, #2
	beq _080433C8
	mov r0, #2
	str r0, [r3, #0]
	mov r3, #176
	lsl r3, r3, #1
	add r1, r1, r3
	mov r0, #1
	str r0, [r1, #0]
	b _080433DC
	.align 2, 0
_080433C4:
	.4byte gUnk_03003670
_080433C8:
	mov r0, #176
	lsl r0, r0, #1
	add r1, r1, r0
	ldr r0, [r1, #0]
	add r0, #1
	str r0, [r1, #0]
	cmp r0, #3
	ble _080433DC
	str r2, [r3, #0]
	str r2, [r1, #0]
_080433DC:
	ldr r0, _080433F8
	ldrb r1, [r4, #2]
	lsl r1, r1, #2
	add r1, r1, r0
	ldr r1, [r1, #0]
	add r0, r4, #0
	bl _call_via_r1
	add r0, r4, #0
	bl sub_08043248
	pop {r4}
	pop {r0}
	bx r0
_080433F8:
	.4byte gUnk_08251B50
