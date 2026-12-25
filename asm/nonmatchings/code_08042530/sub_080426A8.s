	thumb_func_start sub_080426A8
sub_080426A8:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r0, [r5, #68]
	add r1, r0, #0
	sub r0, #1
	str r0, [r5, #68]
	cmp r1, #0
	bne _0804270A
	mov r0, #95
	bl sub_08065D44
	mov r4, #0
_080426C0:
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
	ble _080426C0
	bl sub_08041DBC
	ldr r0, _08042710
	mov r1, #176
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov r1, #0
	mov r2, #2
	bl sub_08042090
	mov r0, #65
	mov r1, #0
	bl sub_08042068
	mov r0, #66
	mov r1, #1
	bl sub_08042068
	mov r0, #64
	str r0, [r5, #68]
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
_0804270A:
	pop {r4, r5}
	pop {r0}
	bx r0
_08042710:
	.4byte gUnk_03003670
