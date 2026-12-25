	thumb_func_start sub_0805912C
sub_0805912C:
	push {r4, lr}
	lsl r0, r0, #16
	lsr r4, r0, #16
	ldr r1, _08059158
	ldr r2, _0805915C
	add r0, r1, r2
	add r2, r4, r0
	ldrb r3, [r2, #0]
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #0
	bgt _08059164
	ldr r2, _08059160
	add r0, r1, r2
	add r2, r4, r0
	ldrb r3, [r2, #0]
	mov r0, #0
	ldrsb r0, [r2, r0]
	cmp r0, #0
	bgt _08059164
	mov r0, #0
	b _08059174
_08059158:
	.4byte gUnk_030069D0
_0805915C:
	.4byte 0x39A
_08059160:
	.4byte 0x392
_08059164:
	sub r0, r3, #1
	strb r0, [r2, #0]
	ldr r0, _0805917C
	add r1, r1, r0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	mov r0, #1
_08059174:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_0805917C:
	.4byte 0x3A2
