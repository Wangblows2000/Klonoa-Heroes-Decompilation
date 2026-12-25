	thumb_func_start sub_08047994
sub_08047994:
	push {r4, lr}
	add r4, r0, #0
	ldr r2, [r4, #56]
	ldr r1, [r2, #44]
	mov r3, #128
	lsl r3, r3, #15
	add r0, r1, #0
	and r0, r3
	cmp r0, #0
	beq _080479B4
	ldr r0, _080479B0
	and r1, r0
	str r1, [r2, #44]
	b _080479E2
_080479B0:
	.4byte 0xFF7FFFFF
_080479B4:
	ldr r0, _080479E8
	and r1, r0
	str r1, [r2, #44]
	ldr r1, [r4, #48]
	mov r0, #128
	lsl r0, r0, #24
	and r1, r0
	cmp r1, #0
	bne _080479E2
	mov r0, #6
	strb r0, [r4, #2]
	strb r1, [r4, #3]
	ldr r0, [r2, #44]
	orr r0, r3
	mov r1, #16
	orr r0, r1
	str r0, [r2, #44]
	mov r0, #32
	bl sub_0804EE18
	add r0, r4, #0
	bl sub_0803ECE8
_080479E2:
	pop {r4}
	pop {r0}
	bx r0
_080479E8:
	.4byte 0xFF7FFFFF
