	thumb_func_start sub_080491E4
sub_080491E4:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r4, [r5, #56]
	ldr r0, [r4, #32]
	cmp r0, #0
	bne _0804920C
	add r0, r5, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r5, #0
	mov r3, #0
	bl sub_0804E0D0
	cmp r0, #0
	beq _0804920C
	mov r0, #1
	str r0, [r4, #32]
_0804920C:
	ldr r0, [r5, #68]
	sub r0, #1
	str r0, [r5, #68]
	cmp r0, #0
	ble _0804921C
	ldr r0, [r4, #32]
	cmp r0, #1
	bne _08049222
_0804921C:
	ldrb r0, [r5, #3]
	add r0, #1
	strb r0, [r5, #3]
_08049222:
	ldr r1, [r5, #80]
	add r4, r5, #4
	add r0, r5, #0
	add r2, r4, #0
	bl sub_08048190
	add r0, r4, #0
	mov r1, #8
	bl sub_08051230
	cmp r0, #0
	beq _08049244
	add r0, r5, #0
	bl sub_0803ECE8
	mov r0, #3
	strb r0, [r5, #3]
_08049244:
	pop {r4, r5}
	pop {r0}
	bx r0
