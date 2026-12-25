	thumb_func_start sub_08042E1C
sub_08042E1C:
	push {r4, r5, lr}
	add r5, r0, #0
	mov r4, #128
	lsl r4, r4, #19
	add r0, r4, #0
	bl sub_080550FC
	add r1, r0, #0
	lsl r1, r1, #16
	lsr r1, r1, #16
	mov r2, #128
	lsl r2, r2, #2
	add r0, r2, #0
	orr r1, r0
	add r0, r4, #0
	bl sub_080550D8
	ldr r0, _08042E60
	ldr r1, _08042E64
	bl sub_080550D8
	mov r0, #64
	str r0, [r5, #68]
	ldr r0, _08042E68
	mov r1, #128
	lsl r1, r1, #5
	bl sub_080550D8
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
	pop {r4, r5}
	pop {r0}
	bx r0
_08042E60:
	.4byte 0x4000050
_08042E64:
	.4byte 0x3F7F
_08042E68:
	.4byte 0x4000052
