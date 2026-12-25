	thumb_func_start sub_08059180
sub_08059180:
	push {r4, r5, r6, lr}
	lsl r0, r0, #16
	ldr r2, _080591E4
	mov r1, #164
	lsl r1, r1, #2
	add r3, r2, r1
	ldrh r1, [r3, #0]
	sub r1, #1
	strh r1, [r3, #0]
	lsr r4, r0, #16
	add r5, r2, #0
	cmp r4, r1
	bge _080591CA
	add r6, r3, #0
	ldr r2, _080591E8
	add r0, r4, r2
	add r2, r0, r5
	ldr r3, _080591EC
	add r0, r4, r3
	add r1, r0, r5
	lsl r0, r4, #1
	sub r3, #128
	add r0, r0, r3
	add r3, r0, r5
_080591B0:
	ldrh r0, [r3, #2]
	strh r0, [r3, #0]
	ldrb r0, [r1, #1]
	strb r0, [r1, #0]
	ldrb r0, [r2, #1]
	strb r0, [r2, #0]
	add r2, #1
	add r1, #1
	add r3, #2
	add r4, #1
	ldrh r0, [r6, #0]
	cmp r4, r0
	blt _080591B0
_080591CA:
	ldr r1, _080591EC
	add r0, r5, r1
	add r0, r4, r0
	mov r1, #0
	strb r1, [r0, #0]
	ldr r2, _080591E8
	add r0, r5, r2
	add r0, r4, r0
	strb r1, [r0, #0]
	mov r0, #1
	pop {r4, r5, r6}
	pop {r1}
	bx r1
_080591E4:
	.4byte gUnk_030069D0
_080591E8:
	.4byte 0x352
_080591EC:
	.4byte 0x312
