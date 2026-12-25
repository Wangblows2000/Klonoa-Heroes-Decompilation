	thumb_func_start sub_08048D40
sub_08048D40:
	push {r4, r5, lr}
	add r5, r0, #0
	ldr r0, [r5, #68]
	mov r1, #15
	and r0, r1
	cmp r0, #0
	bne _08048D62
	add r0, r5, #0
	add r0, #45
	mov r1, #0
	ldrsb r1, [r0, r1]
	mov r2, #128
	lsl r2, r2, #16
	add r0, r5, #0
	mov r3, #0
	bl sub_0804E0D0
_08048D62:
	ldr r0, [r5, #68]
	sub r0, #1
	str r0, [r5, #68]
	cmp r0, #0
	bgt _08048D72
	ldrb r0, [r5, #3]
	add r0, #1
	strb r0, [r5, #3]
_08048D72:
	ldr r1, [r5, #80]
	add r4, r5, #4
	add r0, r5, #0
	add r2, r4, #0
	bl sub_08048190
	add r0, r4, #0
	mov r1, #8
	bl sub_08051230
	cmp r0, #0
	beq _08048D94
	add r0, r5, #0
	bl sub_0803ECE8
	mov r0, #6
	strb r0, [r5, #3]
_08048D94:
	pop {r4, r5}
	pop {r0}
	bx r0
