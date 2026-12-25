	thumb_func_start sub_080429FC
sub_080429FC:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r0, [r5, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r5, #68]
	cmp r1, #0
	bne _08042A48
	mov r0, #95
	bl sub_08065D44
	mov r4, #0
_08042A14:
	add r0, r4, #0
	mov r1, #250
	lsl r1, r1, #2
	bl sub_0803E1AC
	add r0, r4, #0
	mov r1, #224
	lsl r1, r1, #24
	bl sub_0803F800
	add r4, #1
	cmp r4, #2
	ble _08042A14
	mov r0, #59
	mov r1, #0
	bl sub_08042068
	mov r0, #60
	mov r1, #1
	bl sub_08042068
	mov r0, #64
	str r0, [r5, #68]
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
_08042A48:
	pop {r4, r5}
	pop {r0}
	bx r0
