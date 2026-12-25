	thumb_func_start sub_08046310
sub_08046310:
	push {r4, lr}
	add r4, r0, #0
	bl sub_080462C4
	cmp r0, #0
	bne _0804633C
	ldr r0, [r4, #16]
	cmp r0, #0
	bne _0804633C
	ldr r2, [r4, #24]
	cmp r2, #0
	bne _0804633C
	ldr r0, [r4, #4]
	ldr r1, _08046398
	and r0, r1
	str r0, [r4, #4]
	ldr r0, [r4, #12]
	and r0, r1
	str r0, [r4, #12]
	mov r0, #2
	strb r0, [r4, #2]
	strb r2, [r4, #3]
_0804633C:
	add r0, r4, #0
	bl sub_080460BC
	cmp r0, #0
	beq _0804634E
	mov r1, #0
	mov r0, #4
	strb r0, [r4, #2]
	strb r1, [r4, #3]
_0804634E:
	ldr r0, [r4, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #5
	and r0, r1
	cmp r0, #0
	beq _08046390
	ldr r2, _0804639C
	add r0, r4, #0
	add r0, #44
	ldrb r0, [r0, #0]
	lsl r0, r0, #24
	asr r0, r0, #24
	lsl r0, r0, #3
	add r0, r0, r2
	mov r3, #161
	lsl r3, r3, #1
	add r1, r0, r3
	add r0, r2, #0
	add r0, #252
	ldrh r1, [r1, #0]
	ldrh r0, [r0, #0]
	and r0, r1
	cmp r0, #0
	beq _08046390
	add r0, r2, #0
	add r0, #242
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _08046390
	mov r0, #0
	bl sub_08038D44
_08046390:
	pop {r4}
	pop {r0}
	bx r0
	.align 2, 0
_08046398:
	.4byte 0xFFFFFF00
_0804639C:
	.4byte gUnk_03003670
