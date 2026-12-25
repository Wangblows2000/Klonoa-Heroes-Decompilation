	thumb_func_start sub_080494DC
sub_080494DC:
	push {r4, lr}
	add r4, r0, #0
	mov r2, #0
	ldr r0, [r4, #76]
	mov r1, #7
	and r1, r0
	add r0, #1
	str r0, [r4, #76]
	cmp r1, #0
	bne _08049506
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r4, #0
	mov r3, #0
	bl sub_0804E0D0
	add r2, r0, #0
_08049506:
	ldr r0, [r4, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r1, #0
	beq _08049522
	cmp r2, #0
	bne _08049522
	add r0, r4, #4
	mov r1, #8
	bl sub_08051230
	cmp r0, #0
	beq _08049528
_08049522:
	ldrb r0, [r4, #3]
	add r0, #1
	strb r0, [r4, #3]
_08049528:
	pop {r4}
	pop {r0}
	bx r0
