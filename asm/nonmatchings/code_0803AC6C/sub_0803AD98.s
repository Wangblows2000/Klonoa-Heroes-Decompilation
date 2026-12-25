	thumb_func_start sub_0803AD98
sub_0803AD98:
	push {r4, lr}
	add r4, r0, #0
	ldr r0, _0803ADB8
	mov r1, #154
	lsl r1, r1, #1
	add r0, r0, r1
	ldr r2, [r0, #0]
	ldr r0, [r4, #80]
	cmp r0, #4
	bhi _0803AE38
	lsl r0, r0, #2
	ldr r1, _0803ADBC
	add r0, r0, r1
	ldr r0, [r0, #0]
	mov pc, r0
	.align 2, 0
_0803ADB8:
	.4byte gUnk_03003670
_0803ADBC:
	.4byte _0803ADC0
_0803ADC0:
	.4byte _0803ADD4
	.4byte _0803ADD4
	.4byte _0803AE04
	.4byte _0803AE04
	.4byte _0803ADD4
_0803ADD4:
	ldr r0, [r2, #56]
	ldr r0, [r0, #44]
	mov r1, #128
	lsl r1, r1, #1
	and r0, r1
	cmp r0, #0
	bne _0803AE38
	add r0, r4, #0
	bl sub_0803ABC0
	cmp r0, #0
	beq _0803AE38
	ldr r0, _0803AE00
	ldrh r1, [r0, #10]
	mov r0, #3
	and r0, r1
	cmp r0, #0
	beq _0803AE38
	ldrb r0, [r4, #2]
	add r0, #1
	strb r0, [r4, #2]
	b _0803AE38
_0803AE00:
	.4byte gUnk_03005F60
_0803AE04:
	ldr r0, [r4, #8]
	ldr r1, [r4, #20]
	add r0, r0, r1
	str r0, [r4, #8]
	ldr r2, [r4, #32]
	add r0, r1, r2
	str r0, [r4, #20]
	cmp r2, #0
	beq _0803AE32
	mul r0, r2
	cmp r0, #0
	blt _0803AE32
	cmp r2, #0
	bge _0803AE2A
	mov r0, #48
	neg r0, r0
	str r0, [r4, #20]
	mov r0, #1
	b _0803AE30
_0803AE2A:
	mov r0, #48
	str r0, [r4, #20]
	sub r0, #49
_0803AE30:
	str r0, [r4, #32]
_0803AE32:
	add r0, r4, #0
	bl sub_0803ABC0
_0803AE38:
	pop {r4}
	pop {r0}
	bx r0
