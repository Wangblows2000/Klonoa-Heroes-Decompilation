	thumb_func_start sub_0803C4B0
sub_0803C4B0:
	push {r4, r5, r6, lr}
	add r5, r0, #0
	ldr r2, _0803C4DC
	mov r3, #154
	lsl r3, r3, #1
	add r1, r2, r3
	ldr r4, [r1, #0]
	ldrb r3, [r5, #8]
	add r1, r3, #0
	cmp r1, #0
	bne _0803C4E0
	mov r6, #203
	lsl r6, r6, #1
	add r1, r2, r6
	ldrb r1, [r1, #0]
	cmp r1, #255
	beq _0803C4F8
	ldrb r0, [r5, #9]
	bl sub_0803A23C
	b _0803C4F8
	.align 2, 0
_0803C4DC:
	.4byte gUnk_03003670
_0803C4E0:
	mov r5, #203
	lsl r5, r5, #1
	add r5, r5, r2
	ldrb r6, [r5, #0]
	cmp r1, r6
	beq _0803C4F8
	strb r3, [r5, #0]
	add r0, r2, #0
	add r0, #200
	ldr r0, [r0, #0]
	bl sub_08039ABC
_0803C4F8:
	ldr r3, [r4, #56]
	ldr r1, [r3, #44]
	mov r2, #128
	and r1, r2
	cmp r1, #0
	beq _0803C514
	mov r1, #0
	str r1, [r4, #16]
	str r1, [r4, #24]
	ldr r1, [r3, #44]
	mov r2, #129
	neg r2, r2
	and r1, r2
	str r1, [r3, #44]
_0803C514:
	pop {r4, r5, r6}
	pop {r1}
	bx r1
