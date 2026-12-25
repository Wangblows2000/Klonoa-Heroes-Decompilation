	thumb_func_start sub_08025650
sub_08025650:
	push {r4, r5, r6, r7, lr}
	sub sp, #8
	add r4, r0, #0
	add r5, r1, #0
	add r7, r2, #0
	ldrb r1, [r4, #0]
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #0
	beq _08025694
	mov r6, #0
_08025666:
	cmp r1, #32
	beq _08025686
	mov r0, #0
	ldrsb r0, [r4, r0]
	mov r1, #220
	lsl r1, r1, #2
	add r0, r0, r1
	lsl r0, r0, #16
	lsr r0, r0, #16
	str r6, [sp, #0]
	str r6, [sp, #4]
	mov r1, #2
	add r2, r5, #0
	add r3, r7, #0
	bl sub_08052A88
_08025686:
	add r4, #1
	add r5, #8
	ldrb r1, [r4, #0]
	mov r0, #0
	ldrsb r0, [r4, r0]
	cmp r0, #0
	bne _08025666
_08025694:
	add sp, #8
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
