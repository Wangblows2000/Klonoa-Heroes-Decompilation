	thumb_func_start sub_0803BB18
sub_0803BB18:
	push {r4, r5, lr}
	add r4, r0, #0
	ldr r3, _0803BB80
	mov r1, #154
	lsl r1, r1, #1
	add r0, r3, r1
	ldr r2, [r0, #0]
	ldr r1, [r2, #4]
	ldr r0, [r4, #4]
	sub r5, r1, r0
	ldr r1, [r2, #12]
	ldr r0, [r4, #12]
	sub r1, r1, r0
	cmp r5, #0
	bge _0803BB38
	neg r5, r5
_0803BB38:
	cmp r1, #0
	bge _0803BB3E
	neg r1, r1
_0803BB3E:
	add r1, r5, r1
	ldr r0, _0803BB84
	cmp r1, r0
	bgt _0803BB58
	ldr r0, _0803BB88
	ldrh r1, [r0, #10]
	mov r0, #3
	and r0, r1
	cmp r0, #0
	beq _0803BB58
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
_0803BB58:
	ldr r1, _0803BB8C
	add r0, r3, r1
	ldrb r0, [r0, #0]
	cmp r0, #0
	bne _0803BBC4
	ldr r0, [r4, #72]
	add r1, r0, #0
	sub r0, #1
	str r0, [r4, #72]
	cmp r1, #0
	bne _0803BB9A
	ldr r1, [r4, #76]
	cmp r1, #0
	bne _0803BB90
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
	str r1, [r4, #72]
	b _0803BBC4
	.align 2, 0
_0803BB80:
	.4byte gUnk_03003670
_0803BB84:
	.4byte 0x27FF
_0803BB88:
	.4byte gUnk_03005F60
_0803BB8C:
	.4byte 0x16B
_0803BB90:
	mov r0, #225
	lsl r0, r0, #4
	str r0, [r4, #72]
	sub r0, r1, #1
	str r0, [r4, #76]
_0803BB9A:
	ldr r0, [r4, #76]
	cmp r0, #0
	bne _0803BBC4
	ldr r1, [r4, #72]
	mov r0, #150
	lsl r0, r0, #3
	cmp r1, r0
	bgt _0803BBC4
	add r0, r1, #0
	mov r1, #60
	bl __modsi3
	cmp r0, #0
	bne _0803BBC4
	add r0, r4, #0
	add r0, #45
	mov r1, #1
	strb r1, [r0, #0]
	ldr r0, _0803BBCC
	bl sub_08065D44
_0803BBC4:
	pop {r4, r5}
	pop {r0}
	bx r0
	.align 2, 0
_0803BBCC:
	.4byte 0x26B
