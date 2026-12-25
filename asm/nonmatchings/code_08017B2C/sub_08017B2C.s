	thumb_func_start sub_08017B2C
sub_08017B2C:
	push {r4, r5, r6, lr}
	sub sp, #12
	add r4, r0, #0
	add r2, r1, #0
	ldr r0, [r4, #56]
	mov r3, #2
	ldrsh r1, [r0, r3]
	mov r3, #0
	ldrsh r0, [r0, r3]
	sub r1, r1, r0
	cmp r1, #0
	ble _08017B48
_08017B44:
	mov r0, #1
	b _08017B9A
_08017B48:
	mov r0, #0
	str r0, [sp, #8]
	lsl r0, r2, #16
	lsr r0, r0, #16
	mov r1, #128
	lsl r1, r1, #15
	orr r0, r1
	str r0, [sp, #4]
	add r6, r4, #4
	add r5, sp, #8
_08017B5C:
	str r5, [sp, #0]
	add r0, r4, #0
	add r1, r6, #0
	add r2, sp, #4
	mov r3, #3
	bl sub_08050D8C
	add r2, r0, #0
	cmp r2, #0
	beq _08017B98
	ldr r0, [r2, #48]
	mov r1, #128
	lsl r1, r1, #16
	and r0, r1
	cmp r0, #0
	beq _08017B94
	ldr r1, [r2, #56]
	mov r3, #0
	ldrsh r0, [r1, r3]
	cmp r0, #0
	ble _08017B94
	mov r3, #2
	ldrsh r0, [r1, r3]
	mov r3, #0
	ldrsh r1, [r1, r3]
	sub r0, r0, r1
	cmp r0, #0
	bgt _08017B44
_08017B94:
	cmp r2, #0
	bne _08017B5C
_08017B98:
	mov r0, #0
_08017B9A:
	add sp, #12
	pop {r4, r5, r6}
	pop {r1}
	bx r1
