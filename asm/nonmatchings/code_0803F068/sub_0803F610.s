	thumb_func_start sub_0803F610
sub_0803F610:
	push {r4, r5, lr}
	add r3, r0, #0
	ldr r4, [r3, #56]
	ldr r2, [r4, #44]
	mov r5, #128
	lsl r5, r5, #11
	add r0, r2, #0
	and r0, r5
	cmp r0, #0
	beq _0803F630
	ldr r0, _0803F62C
	and r2, r0
	str r2, [r4, #44]
	b _0803F656
_0803F62C:
	.4byte 0xFFF7FFFF
_0803F630:
	ldr r0, _0803F65C
	and r2, r0
	str r2, [r4, #44]
	ldr r2, [r3, #48]
	mov r0, #128
	lsl r0, r0, #24
	and r2, r0
	cmp r2, #0
	bne _0803F656
	strb r1, [r3, #2]
	strb r2, [r3, #3]
	ldr r0, [r4, #44]
	orr r0, r5
	mov r1, #16
	orr r0, r1
	str r0, [r4, #44]
	add r0, r3, #0
	bl sub_0803ECE8
_0803F656:
	pop {r4, r5}
	pop {r0}
	bx r0
_0803F65C:
	.4byte 0xFFF7FFFF
