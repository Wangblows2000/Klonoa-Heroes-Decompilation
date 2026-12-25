	thumb_func_start sub_08065F34
sub_08065F34:
	push {r4, r5, r6, r7, lr}
	ldrb r5, [r0, #8]
	ldr r4, [r0, #44]
	cmp r5, #0
	ble _08065F76
	mov r7, #128
_08065F40:
	ldrb r1, [r4, #0]
	add r0, r7, #0
	and r0, r1
	cmp r0, #0
	beq _08065F6E
	mov r6, #64
	add r0, r6, #0
	and r0, r1
	cmp r0, #0
	beq _08065F6E
	add r0, r4, #0
	bl sub_080660AC
	strb r7, [r4, #0]
	mov r0, #2
	strb r0, [r4, #15]
	strb r6, [r4, #19]
	mov r0, #22
	strb r0, [r4, #25]
	add r1, r4, #0
	add r1, #36
	mov r0, #1
	strb r0, [r1, #0]
_08065F6E:
	sub r5, #1
	add r4, #80
	cmp r5, #0
	bgt _08065F40
_08065F76:
	pop {r4, r5, r6, r7}
	pop {r0}
	bx r0
