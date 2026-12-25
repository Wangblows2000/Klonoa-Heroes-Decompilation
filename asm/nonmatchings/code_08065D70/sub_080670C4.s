	thumb_func_start sub_080670C4
sub_080670C4:
	push {r4, lr}
	ldr r2, [r1, #64]
	ldr r0, _080670FC
	and r4, r0
	ldrb r0, [r2, #0]
	orr r4, r0
	ldrb r0, [r2, #1]
	lsl r3, r0, #8
	ldr r0, _08067100
	and r4, r0
	orr r4, r3
	ldrb r0, [r2, #2]
	lsl r3, r0, #16
	ldr r0, _08067104
	and r4, r0
	orr r4, r3
	ldrb r0, [r2, #3]
	lsl r3, r0, #24
	ldr r0, _08067108
	and r4, r0
	orr r4, r3
	str r4, [r1, #40]
	add r2, #4
	str r2, [r1, #64]
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080670FC:
	.4byte 0xFFFFFF00
_08067100:
	.4byte 0xFFFF00FF
_08067104:
	.4byte 0xFF00FFFF
_08067108:
	.4byte 0xFFFFFF
