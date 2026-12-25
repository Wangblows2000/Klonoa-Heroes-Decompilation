	thumb_func_start sub_08042F24
sub_08042F24:
	push {r4, r5, lr}
	add r5, r0, #0
	bl sub_08042DB0
	lsl r0, r0, #16
	lsr r0, r0, #16
	ldr r1, [r5, #68]
	add r1, #1
	str r1, [r5, #68]
	cmp r0, #160
	bne _08042F6C
	mov r4, #128
	lsl r4, r4, #19
	add r0, r4, #0
	bl sub_080550FC
	add r1, r0, #0
	lsl r1, r1, #16
	lsr r1, r1, #16
	mov r2, #128
	lsl r2, r2, #3
	add r0, r2, #0
	orr r1, r0
	add r0, r4, #0
	bl sub_080550D8
	mov r0, #64
	str r0, [r5, #68]
	ldr r0, _08042F74
	mov r1, #128
	lsl r1, r1, #5
	bl sub_080550D8
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
_08042F6C:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_08042F74:
	.4byte 0x4000052
