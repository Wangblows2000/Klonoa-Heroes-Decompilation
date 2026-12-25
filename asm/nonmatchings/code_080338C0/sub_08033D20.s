	thumb_func_start sub_08033D20
sub_08033D20:
	push {lr}
	add r1, r0, #0
	mov r0, #196
	lsl r0, r0, #2
	add r2, r1, r0
	ldrh r0, [r2, #0]
	cmp r0, #1
	beq _08033D4C
	cmp r0, #1
	bgt _08033D3A
	cmp r0, #0
	beq _08033D7C
	b _08033D82
_08033D3A:
	cmp r0, #3
	beq _08033D44
	cmp r0, #4
	beq _08033D64
	b _08033D82
_08033D44:
	add r0, r1, #0
	bl sub_080339D8
	b _08033D82
_08033D4C:
	ldr r3, _08033D60
	add r2, r1, r3
	ldrh r0, [r2, #0]
	cmp r0, #0
	bne _08033D82
	add r3, #10
	add r0, r1, r3
	ldrh r0, [r0, #0]
	strh r0, [r2, #0]
	b _08033D82
_08033D60:
	.4byte 0x312
_08033D64:
	mov r0, #203
	lsl r0, r0, #2
	add r1, r1, r0
	ldrh r0, [r1, #0]
	sub r0, #1
	strh r0, [r1, #0]
	lsl r0, r0, #16
	cmp r0, #0
	bne _08033D82
	mov r0, #9
	strh r0, [r2, #0]
	b _08033D82
_08033D7C:
	add r0, r1, #0
	bl sub_08033C3C
_08033D82:
	pop {r0}
	bx r0
