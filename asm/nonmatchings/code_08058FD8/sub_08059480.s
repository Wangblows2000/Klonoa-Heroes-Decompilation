	thumb_func_start sub_08059480
sub_08059480:
	push {r4, lr}
	add r4, r0, #0
	bl sub_08059884
	lsl r0, r0, #16
	lsr r2, r0, #16
	add r1, r2, #0
	ldr r0, _080594AC
	cmp r2, r0
	beq _080594F4
	ldrb r0, [r4, #1]
	cmp r0, #87
	bne _080594B4
	ldr r1, _080594B0
	lsl r0, r2, #4
	sub r0, r0, r2
	lsl r0, r0, #3
	add r0, r0, r1
	ldr r1, [r1, #0]
	add r1, r1, r0
	ldr r0, [r1, #64]
	b _08059508
_080594AC:
	.4byte 0xFFFF
_080594B0:
	.4byte gUnk_0825C884
_080594B4:
	cmp r0, #68
	bne _080594D4
	ldr r1, _080594CC
	lsl r0, r2, #4
	sub r0, r0, r2
	lsl r0, r0, #3
	ldr r2, _080594D0
	add r0, r0, r2
	ldr r1, [r1, #0]
	add r1, r1, r0
	ldr r0, [r1, #64]
	b _08059508
_080594CC:
	.4byte gUnk_0825C888
_080594D0:
	.4byte gUnk_0825C884
_080594D4:
	cmp r0, #65
	bne _080594F0
	ldr r0, _080594E8
	lsl r1, r2, #7
	ldr r2, _080594EC
	add r1, r1, r2
	ldr r0, [r0, #0]
	add r0, r0, r1
	ldr r0, [r0, #40]
	b _08059508
_080594E8:
	.4byte gUnk_0825C88C
_080594EC:
	.4byte gUnk_0825C884
_080594F0:
	cmp r0, #73
	beq _080594F8
_080594F4:
	mov r0, #0
	b _08059508
_080594F8:
	ldr r2, _08059510
	mov r0, #116
	mul r1, r0
	ldr r0, _08059514
	add r1, r1, r0
	ldr r0, [r2, #0]
	add r0, r0, r1
	ldr r0, [r0, #64]
_08059508:
	pop {r4}
	pop {r1}
	bx r1
	.align 2, 0
_08059510:
	.4byte gUnk_0825C890
_08059514:
	.4byte gUnk_0825C884
