	thumb_func_start sub_08036CDC
sub_08036CDC:
	push {r4, lr}
	add r4, r0, #0
	ldr r2, [r4, #56]
	ldr r1, [r2, #44]
	mov r3, #128
	lsl r3, r3, #15
	add r0, r1, #0
	and r0, r3
	cmp r0, #0
	beq _08036CFC
	ldr r0, _08036CF8
	and r1, r0
	str r1, [r2, #44]
	b _08036D2A
_08036CF8:
	.4byte 0xFF7FFFFF
_08036CFC:
	ldr r0, _08036D30
	and r1, r0
	str r1, [r2, #44]
	ldr r1, [r4, #48]
	mov r0, #128
	lsl r0, r0, #24
	and r1, r0
	cmp r1, #0
	bne _08036D2A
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
_08036D2A:
	pop {r4}
	pop {r0}
	bx r0
_08036D30:
	.4byte 0xFF7FFFFF
