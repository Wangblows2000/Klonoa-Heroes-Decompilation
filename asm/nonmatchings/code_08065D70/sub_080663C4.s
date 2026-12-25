	thumb_func_start sub_080663C4
sub_080663C4:
	push {r4, lr}
	ldr r0, _080663F4
	ldr r2, [r0, #0]
	ldr r3, [r2, #0]
	ldr r0, _080663F8
	cmp r3, r0
	beq _080663EC
	ldr r0, _080663FC
	mov r4, #182
	lsl r4, r4, #8
	add r1, r4, #0
	strh r1, [r0, #0]
	add r0, #12
	strh r1, [r0, #0]
	ldrb r0, [r2, #4]
	mov r0, #0
	strb r0, [r2, #4]
	add r0, r3, #0
	sub r0, #10
	str r0, [r2, #0]
_080663EC:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_080663F4:
	.4byte gUnk_03007FF0
_080663F8:
	.4byte 0x68736D53
_080663FC:
	.4byte 0x40000C6
