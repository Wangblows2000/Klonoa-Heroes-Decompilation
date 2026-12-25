	thumb_func_start sub_080155D0
sub_080155D0:
	push {r4, r5, lr}
	add r5, r0, #0
	mov r0, #141
	lsl r0, r0, #3
	add r4, r5, r0
	add r0, r4, #0
	bl sub_0802EC94
	add r1, r0, #0
	mov r0, #1
	neg r0, r0
	cmp r1, r0
	beq _080155F6
	cmp r1, #1
	bne _08015604
	add r0, r4, #0
	bl sub_0802EBD4
	b _0801560A
_080155F6:
	ldr r1, _08015600
	add r0, r5, r1
	ldrb r0, [r0, #0]
	strb r0, [r5, #8]
	b _0801560A
_08015600:
	.4byte 0x45C
_08015604:
	add r0, r4, #0
	bl sub_0802F024
_0801560A:
	pop {r4, r5}
	pop {r0}
	bx r0
