	thumb_func_start sub_0806625C
sub_0806625C:
	push {r4, r5, lr}
	add r3, r0, #0
	ldr r0, _080662E8
	ldr r5, [r0, #0]
	ldr r1, [r5, #0]
	ldr r0, _080662EC
	cmp r1, r0
	bne _080662E2
	add r0, r1, #1
	str r0, [r5, #0]
	mov r4, #255
	and r4, r3
	cmp r4, #0
	beq _0806627E
	mov r0, #127
	and r4, r0
	strb r4, [r5, #5]
_0806627E:
	mov r4, #240
	lsl r4, r4, #4
	and r4, r3
	cmp r4, #0
	beq _0806629E
	lsr r0, r4, #8
	strb r0, [r5, #6]
	mov r4, #12
	add r0, r5, #0
	add r0, #80
	mov r1, #0
_08066294:
	strb r1, [r0, #0]
	sub r4, #1
	add r0, #64
	cmp r4, #0
	bne _08066294
_0806629E:
	mov r4, #240
	lsl r4, r4, #8
	and r4, r3
	cmp r4, #0
	beq _080662AC
	lsr r0, r4, #12
	strb r0, [r5, #7]
_080662AC:
	mov r4, #176
	lsl r4, r4, #16
	and r4, r3
	cmp r4, #0
	beq _080662CA
	mov r0, #192
	lsl r0, r0, #14
	and r0, r4
	lsr r4, r0, #14
	ldr r2, _080662F0
	ldrb r1, [r2, #0]
	mov r0, #63
	and r0, r1
	orr r0, r4
	strb r0, [r2, #0]
_080662CA:
	mov r4, #240
	lsl r4, r4, #12
	and r4, r3
	cmp r4, #0
	beq _080662DE
	bl sub_08066348
	add r0, r4, #0
	bl sub_080661B8
_080662DE:
	ldr r0, _080662EC
	str r0, [r5, #0]
_080662E2:
	pop {r4, r5}
	pop {r0}
	bx r0
_080662E8:
	.4byte gUnk_03007FF0
_080662EC:
	.4byte 0x68736D53
_080662F0:
	.4byte 0x4000089
