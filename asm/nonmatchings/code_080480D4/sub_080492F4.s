	thumb_func_start sub_080492F4
sub_080492F4:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r5, [r4, #56]
	ldr r0, [r5, #32]
	cmp r0, #0
	bne _0804931C
	add r0, r4, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r4, #0
	mov r3, #0
	bl sub_0804E0D0
	cmp r0, #0
	beq _0804931C
	mov r0, #1
	str r0, [r5, #32]
_0804931C:
	ldr r0, [r4, #68]
	add r0, #1
	str r0, [r4, #68]
	ldr r0, [r4, #72]
	cmp r0, #0
	beq _0804932C
	ldr r1, [r4, #16]
	b _0804932E
_0804932C:
	ldr r1, [r4, #24]
_0804932E:
	ldr r0, [r4, #76]
	mul r0, r1
	cmp r0, #0
	ble _0804933C
	ldr r0, [r5, #32]
	cmp r0, #1
	bne _08049342
_0804933C:
	ldrb r0, [r4, #3]
	add r0, #1
	b _08049356
_08049342:
	add r0, r4, #4
	mov r1, #8
	bl sub_08051230
	cmp r0, #0
	beq _08049358
	add r0, r4, #0
	bl sub_0803ECE8
	mov r0, #3
_08049356:
	strb r0, [r4, #3]
_08049358:
	pop {r4, r5}
	pop {r0}
	bx r0
