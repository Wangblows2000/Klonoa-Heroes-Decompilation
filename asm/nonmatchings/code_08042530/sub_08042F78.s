	thumb_func_start sub_08042F78
sub_08042F78:
	push {r4, r5, lr}
	add r5, r0, #0
	bl sub_08042DB0
	lsl r0, r0, #16
	lsr r4, r0, #16
	ldr r3, [r5, #68]
	cmp r3, #0
	beq _08042FA8
	asr r3, r3, #2
	mov r0, #255
	and r3, r0
	ldr r0, _08042FDC
	lsl r1, r3, #8
	mov r2, #16
	sub r2, r2, r3
	orr r1, r2
	lsl r1, r1, #16
	lsr r1, r1, #16
	bl sub_080550D8
	ldr r0, [r5, #68]
	sub r0, #1
	str r0, [r5, #68]
_08042FA8:
	cmp r4, #96
	bne _08042FD6
	mov r0, #0
	str r0, [r5, #68]
	mov r0, #1
	str r0, [r5, #72]
	ldr r0, _08042FDC
	mov r1, #16
	bl sub_080550D8
	mov r4, #49
_08042FBE:
	mov r0, #1
	bl sub_0804366C
	sub r4, #1
	cmp r4, #0
	bge _08042FBE
	ldrb r0, [r5, #2]
	add r0, #1
	strb r0, [r5, #2]
	mov r0, #135
	bl m4aSongNumStart
_08042FD6:
	pop {r4, r5}
	pop {r0}
	bx r0
_08042FDC:
	.4byte 0x4000052
