	thumb_func_start sub_08042EAC
sub_08042EAC:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r0, [r4, #68]
	add r5, r0, #0
	sub r0, #1
	str r0, [r4, #68]
	cmp r5, #0
	bne _08042ED4
	ldr r0, _08042EDC
	ldr r1, _08042EE0
	bl sub_080550D8
	ldr r0, _08042EE4
	mov r1, #16
	bl sub_080550D8
	str r5, [r4, #68]
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_08042ED4:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08042EDC:
	.4byte 0x4000050
_08042EE0:
	.4byte 0x3F44
_08042EE4:
	.4byte 0x4000052
